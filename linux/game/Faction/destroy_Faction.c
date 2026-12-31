// Faction::~Faction()  Linux 0xee2070

/* Faction::~Faction() */

void __thiscall Faction::~Faction(Faction *this)

{
  rglString *prVar1;
  rglString *this_00;
  rglString *prVar2;
  
  if (this != (Faction *)0xfffffffffffffc40) {
    prVar1 = (rglString *)(this + 0xd40);
    while ((rglString *)(this + 0x3c0) != prVar1) {
      prVar1 = prVar1 + -0x98;
      rglString::~rglString(prVar1);
    }
  }
  if (*(void **)(this + 0x368) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x368));
  }
  prVar1 = *(rglString **)(this + 0x350);
  this_00 = *(rglString **)(this + 0x348);
  if (prVar1 != this_00) {
    do {
      prVar2 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar2;
    } while (prVar1 != prVar2);
    prVar1 = *(rglString **)(this + 0x348);
  }
  if (prVar1 != (rglString *)0x0) {
    ::operator_delete(prVar1);
  }
  rglString::~rglString((rglString *)(this + 0xa0));
  rglString::~rglString((rglString *)this);
  return;
}

