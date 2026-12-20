#include <iostream>
using namespace std;

class BST
{

    private:
        
        struct BinNode{
            int data;
            BinNode* left;
            BinNode* right;
        };
        
        BinNode* root;

        void inorderAux(BinNode* current) const;
        void preorderAux(BinNode* current) const;
        void postorderAux(BinNode* current) const;
        void graphAux(BinNode* current, int indent) const;
        int countAux(BinNode* current) const;
        int countLeavesAux(BinNode* current) const;
        void search2(int value, bool& found, BinNode*& current, BinNode*& parent);
        void clear(BinNode* current);

    public:

        BST(){
            root = nullptr;
        }

        ~BST(){
            clear(root);
        }

        void insert(int key)
        {
            
            BinNode* current = root;
            BinNode* parent = nullptr;

            while ( current != nullptr )
            {
                parent = current;
                if ( key > current->data )
                    current = current->right;
                else if (key < current->data)
                    current = current->left;
                else {
                    cout << " already here";
                    return;
                }
            }

            BinNode* nn = new BinNode{ key, nullptr, nullptr};
            
            if ( parent == nullptr)
                root = nn;
            else if ( key > parent->data )
                    parent->right = nn;
            else
                parent->left = nn;

        }

        void search(int key)
        {
            BinNode* current = root;

            while ( current != nullptr )
            {
                if ( key > current->data )
                    current = current->right;
                else if (key < current->data)
                    current = current->left;
                else {
                    cout << "found!";
                    return;
                }
            }
            cout << " not found!";
            return;
        }

        void remove(int key)
        {
            if (isEmpty()) return;
            bool found;
            BinNode* current;
            BinNode* parent;
            search2(key, found, current, parent);

            if (!found){
                cout<< "not found" << endl; return;
            }

            if ( current->left != nullptr && current->right != nullptr){
                // 2 children

                parent = current;
                BinNode* successor = current->right;

                while ( successor->left != nullptr ){
                    parent = successor;
                    successor = successor->left;
                }

                current->data = successor->data;
                current = successor;
            }
            
            BinNode* child = current->left;
            if ( child == nullptr)
                child = current->right;
            
            if ( parent == nullptr)
                root = child;
            else if ( parent->left == current)
                parent->left = child;
            else
                parent->right = child;
        
            delete current;
        }

        bool isEmpty() { return (root == nullptr); }
         
        void inorder()
        {
            inorderAux(root);
            cout << endl;
        }

        void preorder()
        {
             preorderAux(root);
            cout << endl;
        }

        void postorder()
        {
            postorderAux(root);
            cout << endl;
        }


        int max()
        {
            BinNode* current = root;
            int max = current->data;
            
            while (current->right != nullptr){
                    current = current->right;
            }
            return max;
        }

        int min()
        {
            BinNode* current = root;
            int min = current->data;
            
            while (current->left != nullptr){
                current = current->left;
            }

            return min;
        }

};

void BST::inorderAux(BinNode* current) const{
    if ( current == nullptr) return;

    inorderAux(current->left);
    cout << current->data << " ";
    inorderAux(current->right);

}
void BST::preorderAux(BinNode* current) const{
    if ( current == nullptr) return;

    cout << current->data << " ";
    preorderAux(current->left);
    preorderAux(current->right);
}
void BST::postorderAux(BinNode* current) const{
    if ( current == nullptr) return;

    postorderAux(current->left);
    postorderAux(current->right);
    cout << current->data << " ";
}

void BST::graphAux(BinNode* current, int indent) const{
    if ( current == nullptr) return;

    graphAux(current->right, indent + 4);
    for ( int i = 0; i < indent; i++)
        cout <<" ";
    cout << current->data << endl;
    graphAux(current->left, indent + 4);
}

void BST::clear(BinNode* current){
    if (current == nullptr) return;

    clear(current->left);
    clear(current->right);
    delete current;
}

void BST::search2(int value, bool &found, BinNode *&current, BinNode *&parent){
    
            current = root;
            parent = nullptr;
            found = false;

            while ( current != nullptr )
            {
                if ( value == current->data ){
                    found = true;
                    return;
                }

                parent = current;
                
                if ( value > current->data )
                    current = current->right;
                else
                    current = current->left;
            }
}

int BST::countAux(BinNode* current) const{
    if (current == nullptr) return 0;

    return 1 + countAux(current->left) + countAux(current->right);
}

int BST::countLeavesAux(BinNode* current) const{
    if (current == nullptr) return 0;

    if (current->left == nullptr && current->right == nullptr)
        return 1;

    return countLeavesAux(current->left)
         + countLeavesAux(current->right);
}
