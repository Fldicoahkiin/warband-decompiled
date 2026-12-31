// rglString::begins_with(rglString const&) const  Windows 0x4531c0

uint __thiscall FUN_004531c0(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0xc) < iVar1) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + uVar2) != *(char *)(*(int *)(param_2 + 4) + uVar2)) {
        return uVar2 & 0xffffff00;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

