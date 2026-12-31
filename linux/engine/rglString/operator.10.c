// rglString::operator+(rglString const&) const  Linux 0xdebf20

/* rglString::TEMPNAMEPLACEHOLDERVALUE(rglString const&) const */

rglString * __thiscall rglString::operator+(rglString *this,rglString *param_1)

{
  rglString *in_RDX;
  
  *(rglString **)(this + 8) = this + 0x18;
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(undefined4 *)this = 0;
  operator=(this,param_1);
  append(this,in_RDX);
  return this;
}

