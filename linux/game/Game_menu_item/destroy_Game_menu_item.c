// Game_menu_item::~Game_menu_item()  Linux 0xee5950

/* Game_menu_item::~Game_menu_item() */

void __thiscall Game_menu_item::~Game_menu_item(Game_menu_item *this)

{
  if (*(void **)(this + 0x270) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x270));
  }
  rglString::~rglString((rglString *)(this + 0x280));
  if (*(void **)(this + 0x1c8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c8));
  }
  rglString::~rglString((rglString *)(this + 0x1d8));
  rglString::~rglString((rglString *)(this + 0x130));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}

