// rglInventory_slot_widget::~rglInventory_slot_widget()  Linux 0xed07d0

/* rglInventory_slot_widget::~rglInventory_slot_widget() */

void __thiscall rglInventory_slot_widget::~rglInventory_slot_widget(rglInventory_slot_widget *this)

{
  *(undefined ***)this = &PTR__rglInventory_slot_widget_01431218;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}

