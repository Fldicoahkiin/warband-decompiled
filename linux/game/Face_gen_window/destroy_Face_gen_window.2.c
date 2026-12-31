// Face_gen_window::~Face_gen_window()  Linux 0xecfab0

/* Face_gen_window::~Face_gen_window() */

void __thiscall Face_gen_window::~Face_gen_window(Face_gen_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

