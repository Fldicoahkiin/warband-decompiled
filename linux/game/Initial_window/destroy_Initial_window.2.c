// Initial_window::~Initial_window()  Linux 0xed1700

/* Initial_window::~Initial_window() */

void __thiscall Initial_window::~Initial_window(Initial_window *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__Initial_window_014316e0;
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

