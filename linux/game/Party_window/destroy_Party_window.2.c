// Party_window::~Party_window()  Linux 0xed1410

/* Party_window::~Party_window() */

void __thiscall Party_window::~Party_window(Party_window *this)

{
  *(undefined ***)this = &PTR__Party_window_014318a0;
  if (*(void **)(this + 0x158) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x158));
  }
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

