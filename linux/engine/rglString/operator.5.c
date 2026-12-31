// rglString::operator==(char const*) const  Linux 0xdebc20

/* rglString::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

ulong __thiscall rglString::operator==(rglString *this,char *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  ulong uVar2;
  
  if (*(int *)(this + 0x14) == 0) {
    return (ulong)(*param_1 == '\0');
  }
  uVar2 = 0;
  if (*param_1 != '\0') {
    iVar1 = strcmp(*(char **)(this + 8),param_1);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
  }
  return uVar2;
}

