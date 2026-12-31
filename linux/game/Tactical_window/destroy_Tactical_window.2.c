// Tactical_window::~Tactical_window()  Linux 0xed1830

/* Tactical_window::~Tactical_window() */

void __thiscall Tactical_window::~Tactical_window(Tactical_window *this)

{
  *(undefined ***)this = &PTR__Tactical_window_014319f0;
  rglString::~rglString((rglString *)(this + 0x540));
  if (*(void **)(this + 0x158) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x158));
  }
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

