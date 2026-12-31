// std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>>::_M_erase(__gnu_cxx::__normal_iterator<Multiplayer_profile*, std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>>>)  Linux 0xf27650

/* std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>
   >::_M_erase(__gnu_cxx::__normal_iterator<Multiplayer_profile*, std::vector<Multiplayer_profile,
   std::allocator<Multiplayer_profile> > >) */

long __thiscall
std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::_M_erase
          (vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *this,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  rglString *prVar4;
  rglString *prVar5;
  rglString *prVar6;
  rglString *prVar7;
  
  prVar6 = (rglString *)(param_2 + 0x118);
  prVar7 = *(rglString **)(this + 8);
  if ((prVar7 != prVar6) &&
     (lVar2 = ((long)prVar7 - (long)prVar6 >> 3) * -0x5075075075075075, 0 < lVar2)) {
    do {
      rglString::operator=(prVar6 + -0x118,prVar6);
      *(undefined4 *)(prVar6 + -0x80) = *(undefined4 *)(prVar6 + 0x98);
      *(undefined4 *)(prVar6 + -0x7c) = *(undefined4 *)(prVar6 + 0x9c);
      lVar3 = 0;
      do {
        *(undefined8 *)(prVar6 + lVar3 + -0x78) = *(undefined8 *)(prVar6 + lVar3 + 0xa0);
        lVar3 = lVar3 + 8;
      } while (lVar3 != 0x20);
      uVar1 = *(undefined8 *)(prVar6 + 0xc0);
      prVar7 = *(rglString **)(prVar6 + -0x58);
      prVar5 = *(rglString **)(prVar6 + -0x50);
      *(undefined8 *)(prVar6 + 0xc0) = 0;
      *(undefined8 *)(prVar6 + -0x58) = uVar1;
      uVar1 = *(undefined8 *)(prVar6 + 200);
      *(undefined8 *)(prVar6 + 200) = 0;
      *(undefined8 *)(prVar6 + -0x50) = uVar1;
      uVar1 = *(undefined8 *)(prVar6 + 0xd0);
      *(undefined8 *)(prVar6 + 0xd0) = 0;
      *(undefined8 *)(prVar6 + -0x48) = uVar1;
      for (prVar4 = prVar7; prVar4 != prVar5; prVar4 = prVar4 + 0x348) {
        if (*(void **)(prVar4 + 0x328) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar4 + 0x328));
        }
        rglString::~rglString(prVar4 + 0x278);
        rglString::~rglString(prVar4 + 0x1e0);
        rglString::~rglString(prVar4 + 0x148);
        rglString::~rglString(prVar4 + 0xb0);
        rglString::~rglString(prVar4);
      }
      if (prVar7 != (rglString *)0x0) {
        ::operator_delete(prVar7);
      }
      uVar1 = *(undefined8 *)(prVar6 + 0xd8);
      prVar7 = *(rglString **)(prVar6 + -0x40);
      prVar5 = *(rglString **)(prVar6 + -0x38);
      *(undefined8 *)(prVar6 + 0xd8) = 0;
      *(undefined8 *)(prVar6 + -0x40) = uVar1;
      uVar1 = *(undefined8 *)(prVar6 + 0xe0);
      *(undefined8 *)(prVar6 + 0xe0) = 0;
      *(undefined8 *)(prVar6 + -0x38) = uVar1;
      uVar1 = *(undefined8 *)(prVar6 + 0xe8);
      *(undefined8 *)(prVar6 + 0xe8) = 0;
      *(undefined8 *)(prVar6 + -0x30) = uVar1;
      for (prVar4 = prVar7; prVar4 != prVar5; prVar4 = prVar4 + 0x348) {
        if (*(void **)(prVar4 + 0x328) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar4 + 0x328));
        }
        rglString::~rglString(prVar4 + 0x278);
        rglString::~rglString(prVar4 + 0x1e0);
        rglString::~rglString(prVar4 + 0x148);
        rglString::~rglString(prVar4 + 0xb0);
        rglString::~rglString(prVar4);
      }
      if (prVar7 != (rglString *)0x0) {
        ::operator_delete(prVar7);
      }
      prVar7 = prVar6 + 0x118;
      *(undefined4 *)(prVar6 + -0x28) = *(undefined4 *)(prVar6 + 0xf0);
      *(undefined4 *)(prVar6 + -0x24) = *(undefined4 *)(prVar6 + 0xf4);
      *(undefined4 *)(prVar6 + -0x20) = *(undefined4 *)(prVar6 + 0xf8);
      *(undefined4 *)(prVar6 + -0x1c) = *(undefined4 *)(prVar6 + 0xfc);
      *(undefined4 *)(prVar6 + -0x18) = *(undefined4 *)(prVar6 + 0x100);
      *(undefined4 *)(prVar6 + -0x14) = *(undefined4 *)(prVar6 + 0x104);
      *(undefined4 *)(prVar6 + -0x10) = *(undefined4 *)(prVar6 + 0x108);
      *(undefined4 *)(prVar6 + -0xc) = *(undefined4 *)(prVar6 + 0x10c);
      *(undefined4 *)(prVar6 + -8) = *(undefined4 *)(prVar6 + 0x110);
      prVar6 = prVar7;
    } while (prVar7 != (rglString *)((lVar2 + 1) * 0x118 + param_2));
    prVar7 = *(rglString **)(this + 8);
  }
  prVar6 = *(rglString **)(prVar7 + -0x38);
  prVar5 = *(rglString **)(prVar7 + -0x40);
  *(rglString **)(this + 8) = prVar7 + -0x118;
  if (prVar6 != prVar5) {
    do {
      if (*(void **)(prVar5 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar5 + 0x328));
      }
      rglString::~rglString(prVar5 + 0x278);
      rglString::~rglString(prVar5 + 0x1e0);
      rglString::~rglString(prVar5 + 0x148);
      rglString::~rglString(prVar5 + 0xb0);
      prVar4 = prVar5 + 0x348;
      rglString::~rglString(prVar5);
      prVar5 = prVar4;
    } while (prVar6 != prVar4);
    prVar6 = *(rglString **)(prVar7 + -0x40);
  }
  if (prVar6 != (rglString *)0x0) {
    ::operator_delete(prVar6);
  }
  prVar6 = *(rglString **)(prVar7 + -0x50);
  prVar5 = *(rglString **)(prVar7 + -0x58);
  if (prVar6 != *(rglString **)(prVar7 + -0x58)) {
    do {
      if (*(void **)(prVar5 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar5 + 0x328));
      }
      rglString::~rglString(prVar5 + 0x278);
      rglString::~rglString(prVar5 + 0x1e0);
      rglString::~rglString(prVar5 + 0x148);
      rglString::~rglString(prVar5 + 0xb0);
      prVar4 = prVar5 + 0x348;
      rglString::~rglString(prVar5);
      prVar5 = prVar4;
    } while (prVar6 != prVar4);
    prVar6 = *(rglString **)(prVar7 + -0x58);
  }
  if (prVar6 != (rglString *)0x0) {
    ::operator_delete(prVar6);
  }
  rglString::~rglString(prVar7 + -0x118);
  return param_2;
}

