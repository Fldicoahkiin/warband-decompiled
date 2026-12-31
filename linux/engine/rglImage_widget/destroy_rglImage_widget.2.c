// rglImage_widget::~rglImage_widget()  Linux 0x1055a50

/* rglImage_widget::~rglImage_widget() */

void __thiscall rglImage_widget::~rglImage_widget(rglImage_widget *this)

{
  *(undefined ***)this = &PTR__rglImage_widget_0143c360;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

