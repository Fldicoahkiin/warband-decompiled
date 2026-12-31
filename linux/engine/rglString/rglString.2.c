// rglString::rglString(char const*)  Linux 0xdeb9d0

/* rglString::rglString(char const*) */

void __thiscall rglString::rglString(rglString *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  
  *(undefined4 *)(this + 0x10) = 0x80;
  *(rglString **)(this + 8) = this + 0x18;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(undefined4 *)this = 0;
  sVar2 = strlen(param_1);
  iVar1 = (int)sVar2;
  if (iVar1 != 0) {
    FUN_00deb7a0(this,sVar2 & 0xffffffff);
    memcpy(*(void **)(this + 8),param_1,(ulong)(iVar1 + 1));
    *(int *)(this + 0x14) = iVar1;
  }
  return;
}

