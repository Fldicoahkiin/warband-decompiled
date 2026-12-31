// Menu_window::~Menu_window()  Linux 0xed1760

/* Menu_window::~Menu_window() */

void __thiscall Menu_window::~Menu_window(Menu_window *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__Menu_window_01431d00;
  pvVar1 = *(void **)(this + 0x158);
  cur_presentation_container = 0;
  *(void **)(this + 0x160) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    ::operator_delete(pvVar1);
  }
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

