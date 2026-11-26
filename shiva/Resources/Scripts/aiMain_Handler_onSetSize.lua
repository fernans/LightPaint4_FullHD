--------------------------------------------------------------------------------
--  Handler.......... : onSetSize
--  Author........... : 
--  Description...... : 
--------------------------------------------------------------------------------

--------------------------------------------------------------------------------
function aiMain.onSetSize ( sizex, sizey )
--------------------------------------------------------------------------------
	
    -- ajustar el tamaño del HUD
    -- para que la imagen de camara ocupe todo el visor
    
    local escalaX = 2048/sizex
    local escalaY = 2048/sizey
    hud.setComponentSize ( hud.getComponent ( application.getCurrentUser ( ), "imagen.imagen" ), escalaX*100, escalaY*100 )
    
--------------------------------------------------------------------------------
end
--------------------------------------------------------------------------------
