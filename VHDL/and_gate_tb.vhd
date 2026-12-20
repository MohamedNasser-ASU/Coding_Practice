library IEEE;
use IEEE.std_logic_1164.all;

entity andGateTb is
end andGateTb;

architecture behavior of andGateTb is

    signal a, b, c : std_logic := '0';

begin

    uut: entity work.andGate
        port map ( a => a, b => b, c => c);

    proc: process
    begin
        a <= '0'; b <= '0'; wait for 100 ns;
        a <= '0'; b <= '1'; wait for 100 ns;
        a <= '1'; b <= '0'; wait for 100 ns;
        a <= '1'; b <= '1'; wait for 100 ns;
        wait;
    end process;
    
end behavior;
