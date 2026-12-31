// std::vector<rglString, std::allocator<rglString>>::reserve(unsigned long)  Linux 0xf08ad0

/* std::vector<rglString, std::allocator<rglString> >::reserve(unsigned long) */

void __thiscall
std::vector<rglString,std::allocator<rglString>>::reserve
          (vector<rglString,std::allocator<rglString>> *this,ulong param_1)

{
  long lVar1;
  rglString *prVar2;
  rglString *prVar3;
  rglString *prVar4;
  rglString *prVar5;
  
  if (0x1af286bca1af286 < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  prVar3 = *(rglString **)this;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)prVar3 >> 3) * -0x79435e50d79435e5)) {
    return;
  }
  prVar4 = *(rglString **)(this + 8);
  lVar1 = (long)prVar4 - (long)prVar3;
  if (param_1 == 0) {
    prVar2 = (rglString *)0x0;
    prVar5 = prVar2;
  }
  else {
    prVar2 = ::operator_new(param_1 * 0x98);
    prVar5 = prVar2;
  }
  for (; prVar4 != prVar3; prVar3 = prVar3 + 0x98) {
    if (prVar2 != (rglString *)0x0) {
                    /* try { // try from 00f08b73 to 00f08b77 has its CatchHandler @ 00f08bfc */
      rglString::rglString(prVar2,prVar3);
    }
    prVar2 = prVar2 + 0x98;
  }
  prVar3 = *(rglString **)(this + 8);
  prVar4 = *(rglString **)this;
  if (prVar3 != prVar4) {
    do {
      prVar2 = prVar4 + 0x98;
      rglString::~rglString(prVar4);
      prVar4 = prVar2;
    } while (prVar3 != prVar2);
    prVar3 = *(rglString **)this;
  }
  if (prVar3 != (rglString *)0x0) {
    ::operator_delete(prVar3);
  }
  *(rglString **)this = prVar5;
  *(rglString **)(this + 8) = prVar5 + lVar1;
  *(rglString **)(this + 0x10) = prVar5 + param_1 * 0x98;
  return;
}

