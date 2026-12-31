// rglString::append(char)  Linux 0xdebf70

/* rglString::append(char) */

void __thiscall rglString::append(rglString *this,char param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 != -1) {
    FUN_00deb710();
    iVar1 = *(int *)(this + 0x14);
  }
  *(char *)(*(long *)(this + 8) + (long)iVar1) = param_1;
  *(undefined1 *)(*(long *)(this + 8) + 1 + (long)*(int *)(this + 0x14)) = 0;
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}

