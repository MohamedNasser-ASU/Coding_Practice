library IEEE;
use IEEE.std_logic.1164.ALL;
use IEEE.numeric_std.all;

entity andGate is

    port (
        a : in std_logic;
        b : in std_logic;
        c : out std_logic;  
    );

end andGate;

architecture behavior of andGate is

begin

    c <= a and b;

end behavior;
