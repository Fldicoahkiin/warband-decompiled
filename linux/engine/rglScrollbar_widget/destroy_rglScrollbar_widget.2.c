// rglScrollbar_widget::~rglScrollbar_widget()  Linux 0xdda120

/* rglScrollbar_widget::~rglScrollbar_widget() */

void __thiscall rglScrollbar_widget::~rglScrollbar_widget(rglScrollbar_widget *this)

{
  *(undefined ***)this = &PTR__rglScrollbar_widget_01417748;
  if (*(int *)(this + 0x6b4) == 1) {
    DAT_020b01f8 = 0;
    *(undefined4 *)(this + 0x6b4) = 0;
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
  }
  rglString::~rglString((rglString *)(this + 0x610));
  rglString::~rglString((rglString *)(this + 0x578));
  rglString::~rglString((rglString *)(this + 0x4e0));
  rglString::~rglString((rglString *)(this + 0x448));
  rglString::~rglString((rglString *)(this + 0x3b0));
  rglString::~rglString((rglString *)(this + 0x318));
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

