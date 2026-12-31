// rglSlider_widget::~rglSlider_widget()  Linux 0xed1b60

/* rglSlider_widget::~rglSlider_widget() */

void __thiscall rglSlider_widget::~rglSlider_widget(rglSlider_widget *this)

{
  *(undefined ***)this = &PTR__rglSlider_widget_0142fbe8;
  if (*(int *)(this + 0x31c) == 1) {
    DAT_020b01f8 = 0;
    *(undefined4 *)(this + 0x31c) = 0;
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
  }
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

