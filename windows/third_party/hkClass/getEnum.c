// hkClass::getEnum(int) const  Windows 0x648db0

int __thiscall FUN_00648db0(int param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00648d90();
  param_2 = param_2 - iVar1;
  iVar1 = extraout_ECX;
  while( true ) {
    if (iVar1 == 0) {
      return *(int *)(extraout_ECX + 0x10);
    }
    param_2 = param_2 + *(int *)(param_1 + 0x14);
    if (-1 < param_2) break;
    param_1 = *(int *)(param_1 + 4);
    iVar1 = param_1;
  }
  return *(int *)(param_1 + 0x10) + param_2 * 0x14;
}

