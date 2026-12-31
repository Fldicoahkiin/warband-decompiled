// Group_window::~Group_window()  Linux 0xed1da0

/* Group_window::~Group_window() */

void __thiscall Group_window::~Group_window(Group_window *this)

{
  rglString *this_00;
  
  this_00 = (rglString *)(this + 0x698);
  *(undefined ***)this = &PTR__Group_window_01431830;
  while ((rglString *)(this + 0x308) != this_00) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  rglString::~rglString((rglString *)(this + 0x270));
  rglString::~rglString((rglString *)(this + 0x1d0));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

