// Quests_window::~Quests_window()  Linux 0xecf900

/* Quests_window::~Quests_window() */

void __thiscall Quests_window::~Quests_window(Quests_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

