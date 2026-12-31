// rglFill_slider_widget::~rglFill_slider_widget()  Linux 0x1055a70

/* rglFill_slider_widget::~rglFill_slider_widget() */

void __thiscall rglFill_slider_widget::~rglFill_slider_widget(rglFill_slider_widget *this)

{
  *(undefined ***)this = &PTR__rglSlider_widget_0142fbe8;
  if (*(int *)(this + 0x31c) == 1) {
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    *(undefined4 *)(this + 0x31c) = 0;
    DAT_020b01f8 = 0;
    rglWidget_base::~rglWidget_base((rglWidget_base *)this);
    return;
  }
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  return;
}

