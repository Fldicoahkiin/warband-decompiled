// rglString::char_p() const  Linux 0xdebb00

/* rglString::char_p() const */

rglString * __thiscall rglString::char_p(rglString *this)

{
  rglString *prVar1;
  
  prVar1 = this + 8;
  if (*(rglString **)(this + 8) != (rglString *)0x0) {
    prVar1 = *(rglString **)(this + 8);
  }
  return prVar1;
}

