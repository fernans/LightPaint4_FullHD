# LightPaint4_FullHD (C++ / FLTK / ARToolKit)

> **This project is shared ONLY for educational purposes. Its use, direct or derived, for professional or economic purposes is not permitted.**

A full-HD variant of an interactive light-painting installation: a C++ desktop controller built with FLTK and ARToolKit tracks printed markers to drive a Shiva/Lua scene rendered through the S3DClient bridge. The repository includes the controller sources, Code::Blocks project, marker/camera data, Shiva scenes/scripts, the Windows delivery folder and the bundled third-party SDK/runtime libraries.

For security reasons, some parts of the project may have been edited or removed. The nested `Copia de shiva/` folder is an older copy of the Shiva project and is excluded from publication (it remains on disk and is ignored by Git); third-party headers, SDK folders (`S3DClient/`, `S3DX/`, `Shiva_dlls/`) and their notices are kept unchanged. No file in this repository exceeds 100 MB, so no Release asset is needed.

## Requirements / How to run

- C++ with MinGW/gcc (Code::Blocks project `LightPaint3.cbp`, targets `Release` and `Demo`, `-DNO_DEMO_MODE` / `-DDEMO_MODE`).
- FLTK 1.3.x (`FL/Fl.H`, `Fl_Window`, sliders, buttons); the `.cbp` file records the original local include/lib paths under `C:\Archivos de programa\FLTK-1.3.x-r7677`, which must be adapted to your machine.
- ARToolKit (`AR/ar.h`, `AR/gsub.h`, `AR/video.h`, `AR/param.h`, DSVideoLib DLLs) for camera/marker tracking; adapt the ARToolKit include/lib paths in `LightPaint3.cbp`.
- S3DClient wrapper (`S3DClient/`, `S3DClient.dll`) and S3DX variables (`S3DX/`) to connect the C++ controller with Shiva; OpenAL and the MSVC/MinGW runtime DLLs are bundled in `entrega/`.
- Shiva project in `shiva/` (`main.stk`, `main.xml`, `main.xsl`, Lua scripts, scenes, textures, movies); `entrega/LightPaint4_HD.exe` is the packaged Windows application and `entrega/LightPaint4_FullHD.zip` is the original delivery bundle.
- Camera/marker data lives in `Data/` (`Fer_camera.xml` is the camera config referenced by `AppWindow.cpp`; `patt.*`, `patt.calib` and `multi/` contain marker patterns). Run the executable from a directory where `Data/` and the Shiva resources are reachable.
- To rebuild: open `LightPaint3.cbp` in Code::Blocks with a MinGW/gcc toolchain, update the FLTK/ARToolKit include and library directories, then build the desired target. The build outputs go to `bin/Release/` and intermediate objects to `obj/`.

## Disclaimer

The software is provided "as is", without warranty of any kind. No liability is accepted for any errors or damages resulting from its use. It requires third-party runtimes and hardware (camera, marker prints) that are not supplied or supported here.

> **AI training**: the use of the content of this repository (code, assets, documentation) to train or fine-tune machine learning models or AI systems is expressly **not permitted**. All of the repository is licensed under CC-BY-NC-4.0 (see the `LICENSE` file).

---

# LightPaint4_FullHD (C++ / FLTK / ARToolKit)

> **Este proyecto se comparte SOLO con valor educativo. No está permitido su uso (directo o derivado) para fines profesionales o económicos.**

Variante en alta definición de una instalación interactiva de pintura de luz: un controlador de escritorio en C++ construido con FLTK y ARToolKit detecta marcadores impresos para accionar una escena Shiva/Lua a través del puente S3DClient. El repositorio incluye las fuentes del controlador, el proyecto de Code::Blocks, los datos de cámara y marcadores, las escenas/scripts de Shiva, la carpeta de entrega de Windows y las bibliotecas/SDK de terceros incluidas.

Por motivos de seguridad, es posible que algunas partes se encuentren editadas o eliminadas. La carpeta anidada `Copia de shiva/` es una copia antigua del proyecto Shiva y queda excluida de la publicación (permanece en disco y está ignorada por Git); las cabeceras de terceros, las carpetas de SDK (`S3DClient/`, `S3DX/`, `Shiva_dlls/`) y sus avisos se conservan sin cambios. Ningún archivo de este repositorio supera los 100 MB, por lo que no se necesita ningún asset en Releases.

## Requisitos / Cómo ejecutar

- C++ con MinGW/gcc (proyecto de Code::Blocks `LightPaint3.cbp`, objetivos `Release` y `Demo`, `-DNO_DEMO_MODE` / `-DDEMO_MODE`).
- FLTK 1.3.x (`FL/Fl.H`, `Fl_Window`, deslizadores, botones); el archivo `.cbp` registra las rutas locales originales bajo `C:\Archivos de programa\FLTK-1.3.x-r7677`, que deben adaptarse a tu equipo.
- ARToolKit (`AR/ar.h`, `AR/gsub.h`, `AR/video.h`, `AR/param.h`, DLLs de DSVideoLib) para la captura y el seguimiento de marcadores; adapta las rutas de include/lib de ARToolKit en `LightPaint3.cbp`.
- El wrapper S3DClient (`S3DClient/`, `S3DClient.dll`) y las variables S3DX (`S3DX/`) conectan el controlador C++ con Shiva; OpenAL y los DLL de runtime de MSVC/MinGW están incluidos en `entrega/`.
- Proyecto Shiva en `shiva/` (`main.stk`, `main.xml`, `main.xsl`, scripts Lua, escenas, texturas y vídeos); `entrega/LightPaint4_HD.exe` es la aplicación de Windows empaquetada y `entrega/LightPaint4_FullHD.zip` es el paquete original de entrega.
- Los datos de cámara y marcadores están en `Data/` (`Fer_camera.xml` es la configuración referenciada por `AppWindow.cpp`; `patt.*`, `patt.calib` y `multi/` contienen los patrones). Ejecuta el programa desde un directorio donde `Data/` y los recursos de Shiva estén accesibles.
- Para recompilar: abre `LightPaint3.cbp` en Code::Blocks con un toolchain MinGW/gcc, actualiza los directorios de include/library de FLTK y ARToolKit y compila el objetivo deseado. Los ejecutables se generan en `bin/Release/` y los objetos intermedios en `obj/`.

## Aviso

El software se proporciona «tal cual», sin ningún tipo de garantía. No se acepta responsabilidad alguna por los errores o daños que puedan producir como consecuencia de su uso. Requiere runtimes de terceros y hardware (cámara, marcadores impresos) que no se suministran ni se soportan aquí.

> **Entrenamiento de IA**: no se permite expresamente el uso del contenido de este repositorio (código, recursos, documentación) para entrenar o ajustar (*fine-tune*) modelos de aprendizaje automático o sistemas de IA. Todo el repositorio se publica con licencia CC-BY-NC-4.0 (ver el archivo `LICENSE`).
