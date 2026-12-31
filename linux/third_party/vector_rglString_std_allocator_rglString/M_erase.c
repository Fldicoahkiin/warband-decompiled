// std::vector<rglString, std::allocator<rglString>>::_M_erase(__gnu_cxx::__normal_iterator<rglString*, std::vector<rglString, std::allocator<rglString>>>)  Linux 0xde3980

/* std::vector<rglString, std::allocator<rglString>
   >::_M_erase(__gnu_cxx::__normal_iterator<rglString*, std::vector<rglString,
   std::allocator<rglString> > >) */

long __thiscall
std::vector<rglString,std::allocator<rglString>>::_M_erase
          (vector<rglString,std::allocator<rglString>> *this,long param_2)

{
  long lVar1;
  rglString *prVar2;
  rglString *prVar3;
  
  prVar2 = (rglString *)(param_2 + 0x98);
  prVar3 = *(rglString **)(this + 8);
  if ((prVar3 != prVar2) &&
     (lVar1 = ((long)prVar3 - (long)prVar2 >> 3) * -0x79435e50d79435e5, 0 < lVar1)) {
    do {
      prVar3 = prVar2 + 0x98;
      rglString::operator=(prVar2 + -0x98,prVar2);
      prVar2 = prVar3;
    } while (prVar3 != (rglString *)(param_2 + (lVar1 + 1) * 0x98));
    prVar3 = *(rglString **)(this + 8);
  }
  *(rglString **)(this + 8) = prVar3 + -0x98;
  rglString::~rglString(prVar3 + -0x98);
  return param_2;
}

