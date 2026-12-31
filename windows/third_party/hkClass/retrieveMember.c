// hkClass::retrieveMember(int, void const*&, hkClassMember const*&) const  Windows 0x649090

undefined4 FUN_00649090(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  
  iVar3 = FUN_00648e60();
  param_1 = param_1 - iVar3;
  iVar3 = extraout_ECX;
  while( true ) {
    if (iVar3 == 0) {
      return 1;
    }
    param_1 = param_1 + *(int *)(iVar3 + 0x1c);
    if (-1 < param_1) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar1 = *(int *)(iVar3 + 0x20);
  if (iVar1 == 0) {
    return 1;
  }
  iVar2 = *(int *)(iVar1 + param_1 * 4);
  if (iVar2 < 0) {
    return 1;
  }
  *param_2 = iVar1 + iVar2;
  *param_3 = *(int *)(iVar3 + 0x18) + param_1 * 0x18;
  return 0;
}

