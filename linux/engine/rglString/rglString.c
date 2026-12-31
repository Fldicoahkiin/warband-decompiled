// rglString::rglString()  Linux 0xdeb9a0

/* rglString::rglString() */

void __thiscall rglString::rglString(rglString *this)

{
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(undefined4 *)this = 0;
  *(rglString **)(this + 8) = this + 0x18;
  return;
}

