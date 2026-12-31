// Party::~Party()  Linux 0xe76c20

/* Party::~Party() */

void __thiscall Party::~Party(Party *this)

{
  rglString *this_00;
  
  this_00 = (rglString *)(this + 0x5df0);
  *(undefined ***)this = &PTR__Party_0141d6d0;
  while ((rglString *)(this + 0x5470) != this_00) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  if (*(void **)(this + 0x5410) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x5410));
  }
  if (*(void **)(this + 0x53d8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x53d8));
  }
  if (*(void **)(this + 0x290) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x290));
  }
  if (*(void **)(this + 0x260) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x260));
  }
  rglString::~rglString((rglString *)(this + 0x170));
  rglString::~rglString((rglString *)(this + 0xb0));
  rglString::~rglString((rglString *)(this + 0x10));
  ::operator_delete(this);
  return;
}

