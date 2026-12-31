// rglProgressbar_widget::~rglProgressbar_widget()  Linux 0xed0950

/* rglProgressbar_widget::~rglProgressbar_widget() */

void __thiscall rglProgressbar_widget::~rglProgressbar_widget(rglProgressbar_widget *this)

{
  *(undefined ***)this = &PTR__rglProgressbar_widget_0142fff0;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

