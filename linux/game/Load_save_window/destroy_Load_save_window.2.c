// Load_save_window::~Load_save_window()  Linux 0xed1d20

/* Load_save_window::~Load_save_window() */

void __thiscall Load_save_window::~Load_save_window(Load_save_window *this)

{
  rglString *prVar1;
  
  *(undefined ***)this = &PTR__Load_save_window_01431c20;
  rglString::~rglString((rglString *)(this + 0xd18));
  prVar1 = (rglString *)(this + 0xc90);
  while ((rglString *)(this + 0x150) != prVar1) {
    rglString::~rglString(prVar1 + -0xa8);
    rglString::~rglString(prVar1 + -0x140);
    prVar1 = prVar1 + -0x140;
  }
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

