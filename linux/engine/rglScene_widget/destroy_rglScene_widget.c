// rglScene_widget::~rglScene_widget()  Linux 0xed0a80

/* rglScene_widget::~rglScene_widget() */

void __thiscall rglScene_widget::~rglScene_widget(rglScene_widget *this)

{
  *(undefined ***)this = &PTR__rglScene_widget_0142edb0;
  rglRender_context::~rglRender_context((rglRender_context *)(this + 800));
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  return;
}

