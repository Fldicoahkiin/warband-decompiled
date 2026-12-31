// std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>>::~vector()  Linux 0xe8d240

/* std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile> >::~vector() */

void __thiscall
std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::~vector
          (vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  rglString *prVar3;
  rglString *prVar4;
  
  prVar4 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar4 != this_00) {
    do {
      prVar3 = *(rglString **)(this_00 + 0xe0);
      prVar2 = *(rglString **)(this_00 + 0xd8);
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
        prVar3 = *(rglString **)(this_00 + 0xd8);
      }
      if (prVar3 != (rglString *)0x0) {
        ::operator_delete(prVar3);
      }
      prVar3 = *(rglString **)(this_00 + 200);
      prVar2 = *(rglString **)(this_00 + 0xc0);
      if (prVar3 != *(rglString **)(this_00 + 0xc0)) {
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
        prVar3 = *(rglString **)(this_00 + 0xc0);
      }
      if (prVar3 != (rglString *)0x0) {
        ::operator_delete(prVar3);
      }
      prVar3 = this_00 + 0x118;
      rglString::~rglString(this_00);
      this_00 = prVar3;
    } while (prVar4 != prVar3);
    prVar4 = *(rglString **)this;
  }
  if (prVar4 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar4);
  return;
}

