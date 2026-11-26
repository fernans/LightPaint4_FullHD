--------------------------------------------------------------------------------
--  Handler.......... : onInit
--  Author........... : 
--  Description...... : 
--------------------------------------------------------------------------------

--------------------------------------------------------------------------------
function aiMain.onInit (  )
--------------------------------------------------------------------------------
	-- cargar scena
	--application.setCurrentUserScene ( "main" )
    
    -- mostrar imagen como HUD pixelMap
    hud.setCursorVisible ( application.getCurrentUser ( ), false )
    hud.newTemplateInstance ( application.getCurrentUser ( ), "Imagen", "imagen" )
    
    user.postEvent ( application.getCurrentUser ( ), 1, "aiMain", "onReady" )
    
    -- conectar "fondo" con PixelMap "pmFondo"
    --local fondo = application.getCurrentUserSceneTaggedObject ( "fondo" )
    --shape.overrideMeshMaterialEffectMap0 ( fondo, "pmFondo", shape.kMapTypePixelMap )
    
    -- crear HUDs
    --hud.newTemplateInstance ( application.getCurrentUser ( ), "adornos", "__" )
--------------------------------------------------------------------------------
end
--------------------------------------------------------------------------------
