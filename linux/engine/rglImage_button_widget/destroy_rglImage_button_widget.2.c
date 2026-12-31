// rglImage_button_widget::~rglImage_button_widget()  Linux 0xed0980

/* rglImage_button_widget::~rglImage_button_widget() */

void __thiscall rglImage_button_widget::~rglImage_button_widget(rglImage_button_widget *this)

{
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

