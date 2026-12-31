// std::vector<rglString, std::allocator<rglString>>::~vector()  Linux 0xf08520

/* std::vector<rglString, std::allocator<rglString> >::~vector() */

void __thiscall
std::vector<rglString,std::allocator<rglString>>::~vector
          (vector<rglString,std::allocator<rglString>> *this)

{
  rglString *this_00;
  rglString *prVar1;
  rglString *prVar2;
  
  prVar2 = *(rglString **)(this + 8);
  this_00 = *(rglString **)this;
  if (prVar2 != this_00) {
    do {
      prVar1 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar1;
    } while (prVar2 != prVar1);
    prVar2 = *(rglString **)this;
  }
  if (prVar2 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar2);
  return;
}

