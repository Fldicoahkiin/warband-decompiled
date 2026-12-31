// hkClassMemberAccessor::connect(void*, hkClass const&, char const*)  Windows 0x656100

void __thiscall FUN_00656100(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = FUN_00648f40(param_4);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = (uint)*(ushort *)(iVar1 + 0x12) + param_2;
  }
  return;
}

