// Quest::~Quest()  Linux 0xee0c10

/* Quest::~Quest() */

void __thiscall Quest::~Quest(Quest *this)

{
  rglString *this_00;
  
  if (*(void **)(this + 0xd88) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xd88));
  }
  this_00 = (rglString *)(this + 0xd60);
  while ((rglString *)(this + 0x3e0) != this_00) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  rglString::~rglString((rglString *)(this + 0x300));
  rglString::~rglString((rglString *)(this + 0x260));
  rglString::~rglString((rglString *)(this + 0x1c8));
  rglString::~rglString((rglString *)(this + 0x130));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}

