--------------------------------------------------------------------------------
--  Handler.......... : onKeyboardKeyDown
--  Author........... : 
--  Description...... : 
--------------------------------------------------------------------------------

--------------------------------------------------------------------------------
function aiMain.onKeyboardKeyDown ( kKeyCode )
--------------------------------------------------------------------------------
	
	--
	-- Write your code here, using 'this' as current AI instance.
	-- This handler is called when a keyboard key is pressed.
	--
    
    if (kKeyCode == input.kKeyC) then
        this.sendEvent ( "onSwapShowCam" )
    elseif (kKeyCode == input.kKeySpace) then
        this.sendEvent ( "onClear" )
    elseif (kKeyCode == input.kKeyEscape) then
        this.sendEvent ( "onExit" )
    end
--------------------------------------------------------------------------------
end
--------------------------------------------------------------------------------
