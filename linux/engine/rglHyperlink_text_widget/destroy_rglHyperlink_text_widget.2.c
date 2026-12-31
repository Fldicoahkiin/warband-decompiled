// rglHyperlink_text_widget::~rglHyperlink_text_widget()  Linux 0xed2030

/* rglHyperlink_text_widget::~rglHyperlink_text_widget() */

void __thiscall rglHyperlink_text_widget::~rglHyperlink_text_widget(rglHyperlink_text_widget *this)

{
  *(undefined ***)this = &PTR__rglHyperlink_text_widget_0142efa0;
  if (*(void **)(this + 0x378) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x378));
  }
  if (*(void **)(this + 0x360) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x360));
  }
  if (*(void **)(this + 0x348) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x348));
  }
  if (*(void **)(this + 0x330) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x330));
  }
  if (*(void **)(this + 0x318) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x318));
  }
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

