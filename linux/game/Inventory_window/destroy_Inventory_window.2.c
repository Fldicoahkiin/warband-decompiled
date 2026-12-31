// Inventory_window::~Inventory_window()  Linux 0xecf8d0

/* Inventory_window::~Inventory_window() */

void __thiscall Inventory_window::~Inventory_window(Inventory_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

