// rglString::operator==(rglString const&) const  Linux 0xdebc50

/* rglString::TEMPNAMEPLACEHOLDERVALUE(rglString const&) const */

bool __thiscall rglString::operator==(rglString *this,rglString *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
  return iVar1 == 0;
}

