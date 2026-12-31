// Multiplayer_profile::~Multiplayer_profile()  Linux 0xe8d090

/* Multiplayer_profile::~Multiplayer_profile() */

void __thiscall Multiplayer_profile::~Multiplayer_profile(Multiplayer_profile *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *prVar3;
  
  prVar3 = *(rglString **)(this + 0xe0);
  prVar2 = *(rglString **)(this + 0xd8);
  if (prVar3 != prVar2) {
    do {
      if (*(void **)(prVar2 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar2 + 0x328));
      }
      rglString::~rglString(prVar2 + 0x278);
      rglString::~rglString(prVar2 + 0x1e0);
      rglString::~rglString(prVar2 + 0x148);
      rglString::~rglString(prVar2 + 0xb0);
      prVar1 = prVar2 + 0x348;
      rglString::~rglString(prVar2);
      prVar2 = prVar1;
    } while (prVar3 != prVar1);
    prVar3 = *(rglString **)(this + 0xd8);
  }
  if (prVar3 != (rglString *)0x0) {
    ::operator_delete(prVar3);
  }
  prVar3 = *(rglString **)(this + 200);
  prVar2 = *(rglString **)(this + 0xc0);
  if (prVar3 != *(rglString **)(this + 0xc0)) {
    do {
      if (*(void **)(prVar2 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar2 + 0x328));
      }
      rglString::~rglString(prVar2 + 0x278);
      rglString::~rglString(prVar2 + 0x1e0);
      rglString::~rglString(prVar2 + 0x148);
      rglString::~rglString(prVar2 + 0xb0);
      prVar1 = prVar2 + 0x348;
      rglString::~rglString(prVar2);
      prVar2 = prVar1;
    } while (prVar3 != prVar1);
    prVar3 = *(rglString **)(this + 0xc0);
  }
  if (prVar3 != (rglString *)0x0) {
    ::operator_delete(prVar3);
  }
  rglString::~rglString((rglString *)this);
  return;
}

