// Notes_window::~Notes_window()  Linux 0xed19b0

/* Notes_window::~Notes_window() */

void __thiscall Notes_window::~Notes_window(Notes_window *this)

{
  *(undefined ***)this = &PTR__Notes_window_01431ec8;
  if (*(void **)(this + 0x210) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x210));
  }
  if (*(void **)(this + 0x1f8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1f8));
  }
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

