// rglString::operator+(int const&) const  Linux 0xdec040

/* rglString::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

rglString * __thiscall rglString::operator+(rglString *this,int *param_1)

{
  int *in_RDX;
  
  *(rglString **)(this + 8) = this + 0x18;
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(undefined4 *)this = 0;
  operator=(this,(rglString *)param_1);
  append(this,in_RDX);
  return this;
}

