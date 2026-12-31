// Selection_window::~Selection_window()  Linux 0xed1ae0

/* Selection_window::~Selection_window() */

void __thiscall Selection_window::~Selection_window(Selection_window *this)

{
  rglString *this_00;
  
  this_00 = (rglString *)(this + 0x5d0);
  *(undefined ***)this = &PTR__Selection_window_014317c0;
  while ((rglString *)(this + 0x240) != this_00) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  rglString::~rglString((rglString *)(this + 0x1a8));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

