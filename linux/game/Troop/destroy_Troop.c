// Troop::~Troop()  Linux 0xee6e40

/* Troop::~Troop() */

void __thiscall Troop::~Troop(Troop *this)

{
  rglString *this_00;
  
  if (*(void **)(this + 0x1058) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1058));
  }
  this_00 = (rglString *)(this + 0x1000);
  while ((rglString *)(this + 0x680) != this_00) {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  }
  rglString::~rglString((rglString *)(this + 0x1d0));
  rglString::~rglString((rglString *)(this + 0x138));
  rglString::~rglString((rglString *)(this + 0xa0));
  rglString::~rglString((rglString *)(this + 8));
  return;
}

