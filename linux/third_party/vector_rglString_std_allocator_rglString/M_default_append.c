// std::vector<rglString, std::allocator<rglString>>::_M_default_append(unsigned long)  Linux 0xf4e700

/* std::vector<rglString, std::allocator<rglString> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<rglString,std::allocator<rglString>>::_M_default_append
          (vector<rglString,std::allocator<rglString>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  rglString *prVar3;
  rglString *prVar4;
  ulong uVar5;
  rglString *this_00;
  rglString *prVar6;
  rglString *prVar7;
  
  if (param_1 == 0) {
    return;
  }
  prVar4 = *(rglString **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)prVar4 >> 3) * -0x79435e50d79435e5)) {
    do {
      if (prVar4 != (rglString *)0x0) {
                    /* try { // try from 00f4e850 to 00f4e854 has its CatchHandler @ 00f4e8a6 */
        rglString::rglString(prVar4);
      }
      prVar4 = prVar4 + 0x98;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    *(rglString **)(this + 8) = prVar4;
    return;
  }
  prVar7 = *(rglString **)this;
  lVar1 = (long)prVar4 - (long)prVar7 >> 3;
  uVar2 = lVar1 * -0x79435e50d79435e5;
  if (lVar1 * 0x79435e50d79435e5 + 0x1af286bca1af286U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar5 = uVar2;
  if (uVar2 <= param_1) {
    uVar5 = param_1;
  }
  uVar5 = uVar5 + uVar2;
  if ((uVar5 < 0x1af286bca1af287) && (uVar2 <= uVar5)) {
    uVar2 = 0;
    prVar3 = (rglString *)0x0;
    if (uVar5 == 0) goto LAB_00f4e7aa;
    uVar2 = uVar5 * 0x98;
  }
  else {
    uVar2 = 0xffffffffffffff90;
    uVar5 = 0x1af286bca1af286;
  }
  prVar3 = ::operator_new(uVar2);
  prVar4 = *(rglString **)(this + 8);
  prVar7 = *(rglString **)this;
  uVar2 = uVar5;
LAB_00f4e7aa:
                    /* try { // try from 00f4e7ad to 00f4e7b1 has its CatchHandler @ 00f4e8a8 */
  prVar4 = __uninitialized_copy<false>::__uninit_copy<rglString*,rglString*>(prVar7,prVar4,prVar3);
  do {
    if (prVar4 != (rglString *)0x0) {
                    /* try { // try from 00f4e7c8 to 00f4e7cc has its CatchHandler @ 00f4e927 */
      rglString::rglString(prVar4);
    }
    prVar4 = prVar4 + 0x98;
    param_1 = param_1 - 1;
  } while (param_1 != 0);
  prVar7 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar7 != this_00) {
    do {
      prVar6 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar6;
    } while (prVar7 != prVar6);
    prVar7 = *(rglString **)this;
  }
  if (prVar7 != (rglString *)0x0) {
    ::operator_delete(prVar7);
  }
  *(rglString **)this = prVar3;
  *(rglString **)(this + 8) = prVar4;
  *(rglString **)(this + 0x10) = prVar3 + uVar2 * 0x98;
  return;
}

