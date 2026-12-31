// rglGame_button_widget::~rglGame_button_widget()  Linux 0xed09b0

/* rglGame_button_widget::~rglGame_button_widget() */

void __thiscall rglGame_button_widget::~rglGame_button_widget(rglGame_button_widget *this)

{
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

