// Map_event::~Map_event()  Linux 0xe76690

/* Map_event::~Map_event() */

void __thiscall Map_event::~Map_event(Map_event *this)

{
  *(undefined ***)this = &PTR__Map_event_0141d6a0;
  rglString::~rglString((rglString *)(this + 0x18));
  ::operator_delete(this);
  return;
}

