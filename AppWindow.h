#ifndef __APPWINDOW_H__
#define __APPWINDOW_H__

#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Int_Input.H>
#include <FL/Fl_Button.H>
#include <FL/Fl_Check_Button.H>
#include <FL/Fl_Value_Slider.H>
#include <FL/Fl_Box.H>

#include <AR/ar.h>
#include "S3DClient/S3DClient_Wrapper.h"
#include "S3DX/S3DXAIVariable.h"

#include <iostream>

#define TRACE(a) printf(a);printf("\n");

class AppWindow : public Fl_Window {
/*
  Fl_Int_Input intinput;
  Fl_Button copy_button;
  Fl_Slider slider;
  Fl_Button down_button;
  Fl_Button up_button;
  //*/

/*
  inline void copy_callback_i() {
    slider.value(atoi(intinput.value()));
  }
  static void copy_callback(Fl_Widget*, void* v) {
    ((AppWindow*)v)->copy_callback_i();
  }

  inline void down_callback_i() {
    slider.value(slider.value()-1);
    char temp[10];
    itoa((int)slider.value(),temp,10);
    intinput.value(temp);
  }
  static void down_callback(Fl_Widget*, void* v) {
    ((AppWindow*)v)->down_callback_i();
  }

  inline void up_callback_i() {
    slider.value(slider.value()+1);
    char temp[10];
    itoa((int)slider.value(),temp,10);
    intinput.value(temp);
  }
  static void up_callback(Fl_Widget*, void* v) {
    ((AppWindow*)v)->up_callback_i();
  }

  inline void slider_callback_i(Fl_Slider* slider) {
    char temp[10];
    itoa((int)slider->value(),temp,10);
    intinput.value(temp);
  }
  static void slider_callback(Fl_Widget* w, void* v) {
    ((AppWindow*)v)->slider_callback_i((Fl_Slider*)w);
  }

//*/
  /////////////////////////////////////// FL_TK
  Fl_Value_Slider slLevel;
  Fl_Value_Slider slMultiplier;
  Fl_Value_Slider slDecay;
  Fl_Value_Slider slContrast;
  Fl_Value_Slider slBright;
  Fl_Button exit_button;
  Fl_Button clear_button;
  Fl_Button fullscreen_button;
  Fl_Check_Button showCamera_checkbutton;
  Fl_Box lbLevel, lbDecay, lbMultiplier, lbBright, lbContrast;

  static void slLevel_callback(Fl_Widget* slider, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->level=(int)((Fl_Slider*)slider)->value();
  }

  static void slDecay_callback(Fl_Widget* slider, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->decay=(float)((Fl_Slider*)slider)->value();
  }

  static void clear_callbak(Fl_Widget*, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->clearBuf();
  }

  static void fullscreen_callback(Fl_Widget*, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      S3DClient_SetFullscreen(true);
  }

  static void exit_callback(Fl_Widget*, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->hide();
  }

  static void showcam_callback(Fl_Widget* check, void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->showcam=(((Fl_Check_Button*)check)->value()==0)?false:true;
  }

  static void slBright_callback(Fl_Widget* slider, void *v) {
        AppWindow* THIS=((AppWindow*)v);
        THIS->bright=(int)((Fl_Slider*)slider)->value();
  }

  static void slContrast_callback(Fl_Widget* slider, void *v) {
        AppWindow* THIS=((AppWindow*)v);
        float t=(float)((Fl_Slider*)slider)->value();
        if (t==0) THIS->contrast=1;
        else if (t>0) THIS->contrast=(t+1.0f);
        else THIS->contrast=(1.0f/(1.0f-t));
  }

  static void slMultiplier_callback(Fl_Widget* slider, void *v) {
        AppWindow* THIS=((AppWindow*)v);
        THIS->multiplier=(float)((Fl_Slider*)slider)->value();
  }

  static void callback(void* v) {
      AppWindow* THIS=((AppWindow*)v);
      THIS->UpdateAR();
      THIS->PaintShiva();
      Fl::repeat_timeout(1/30, callback, v);
    }

 void InitFLTK();

  ////////////////////////////////////////// SHIVA
  void InitShiva();
  void EndShiva();
  void PaintShiva();

  int xsize, ysize;

  int level;
  float multiplier;
  float decay;
  float decayAcum;
  float contrast;
  int bright;
  bool showcam;

  void InitAR();
  void UpdateAR();
  void EndAR();

  bool demoMode;
  void pintarDemo(unsigned int h);
  unsigned char *demoImg;
  unsigned int demoH,demoW;
  unsigned int demoX, demoY;
  unsigned int demoContador;
  unsigned int demoTiempo;

  ARUint8 *buffer;
  void clearBuf();

public:

  AppWindow(const char*);
  ~AppWindow();

  static void shivaSwapShowCam( unsigned char _iArgumentCount, const void *_pArguments, void *_pUserData );
  static void shivaClear( unsigned char _iArgumentCount, const void *_pArguments, void *_pUserData );
  static void shivaExit( unsigned char _iArgumentCount, const void *_pArguments, void *_pUserData );
  static void shivaReady( unsigned char _iArgumentCount, const void *_pArguments, void *_pUserData );

};

#endif
