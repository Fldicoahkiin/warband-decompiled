// rglString::operator=(char const*)  Linux 0xdebbc0

/* rglString::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall rglString::operator=(rglString *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  
  sVar2 = strlen(param_1);
  iVar1 = (int)sVar2;
  if (iVar1 != 0) {
    FUN_00deb7a0(this,sVar2 & 0xffffffff);
    memcpy(*(void **)(this + 8),param_1,sVar2 & 0xffffffff);
  }
  *(int *)(this + 0x14) = iVar1;
  if (*(long *)(this + 8) != 0) {
    *(undefined1 *)(*(long *)(this + 8) + (long)iVar1) = 0;
  }
  *(undefined4 *)this = 0;
  return;
}

