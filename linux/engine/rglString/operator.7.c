// rglString::operator!=(char const*) const  Linux 0xdebc70

/* rglString::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

uint __thiscall rglString::operator!=(rglString *this,char *param_1)

{
  uint uVar1;
  
  uVar1 = operator==(this,param_1);
  return uVar1 ^ 1;
}

