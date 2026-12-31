// void std::vector<rglString, std::allocator<rglString>>::_M_emplace_back_aux<rglString const&>(rglString const&)  Linux 0xde3a10

/* void std::vector<rglString, std::allocator<rglString> >::_M_emplace_back_aux<rglString
   const&>(rglString const&) */

void __thiscall
std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
          (vector<rglString,std::allocator<rglString>> *this,rglString *param_1)

{
  rglString *prVar1;
  long lVar2;
  rglString *prVar3;
  rglString *prVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  rglString *prVar8;
  rglString *prVar9;
  
  prVar8 = *(rglString **)(this + 8);
  prVar3 = *(rglString **)this;
  lVar5 = (long)prVar8 - (long)prVar3;
  lVar2 = lVar5 >> 3;
  if (lVar2 * -0x79435e50d79435e5 == 0) {
    uVar6 = 0x98;
    uVar7 = 1;
  }
  else {
    uVar7 = lVar2 * 0xd79435e50d79436;
    if (uVar7 < (ulong)(lVar2 * -0x79435e50d79435e5)) {
      uVar6 = 0xffffffffffffff90;
      uVar7 = 0x1af286bca1af286;
    }
    else if (uVar7 < 0x1af286bca1af287) {
      if (uVar7 == 0) {
        uVar7 = 0;
        prVar1 = (rglString *)0x0;
        goto LAB_00de3a84;
      }
      uVar6 = lVar2 << 4;
    }
    else {
      uVar6 = 0xffffffffffffff90;
      uVar7 = 0x1af286bca1af286;
    }
  }
  prVar1 = ::operator_new(uVar6);
  prVar8 = *(rglString **)(this + 8);
  prVar3 = *(rglString **)this;
  lVar5 = (long)prVar8 - (long)prVar3;
LAB_00de3a84:
  if (prVar1 + lVar5 != (rglString *)0x0) {
                    /* try { // try from 00de3a8c to 00de3a90 has its CatchHandler @ 00de3b59 */
    rglString::rglString(prVar1 + lVar5,param_1);
    prVar8 = *(rglString **)(this + 8);
    prVar3 = *(rglString **)this;
  }
  if (prVar3 == prVar8) {
    prVar4 = prVar1 + 0x98;
  }
  else {
    prVar9 = prVar1;
    do {
      prVar4 = prVar9;
      if (prVar4 != (rglString *)0x0) {
                    /* try { // try from 00de3abb to 00de3abf has its CatchHandler @ 00de3b76 */
        rglString::rglString(prVar4,prVar3);
      }
      prVar3 = prVar3 + 0x98;
      prVar9 = prVar4 + 0x98;
    } while (prVar3 != prVar8);
    prVar3 = *(rglString **)(this + 8);
    prVar8 = *(rglString **)this;
    prVar4 = prVar4 + 0x130;
    if (prVar3 != prVar8) {
      do {
        prVar9 = prVar8 + 0x98;
        rglString::~rglString(prVar8);
        prVar8 = prVar9;
      } while (prVar3 != prVar9);
      prVar3 = *(rglString **)this;
    }
  }
  if (prVar3 != (rglString *)0x0) {
    ::operator_delete(prVar3);
  }
  *(rglString **)this = prVar1;
  *(rglString **)(this + 8) = prVar4;
  *(rglString **)(this + 0x10) = prVar1 + uVar7 * 0x98;
  return;
}

