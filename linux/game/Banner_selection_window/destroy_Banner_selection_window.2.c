// Banner_selection_window::~Banner_selection_window()  Linux 0xed1520

/* Banner_selection_window::~Banner_selection_window() */

void __thiscall Banner_selection_window::~Banner_selection_window(Banner_selection_window *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR__Banner_selection_window_014321d8;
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

