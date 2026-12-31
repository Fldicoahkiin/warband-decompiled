// hkpMoppEarlyExitObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&, float const&)  Windows 0x72fbb0

undefined1 * __thiscall
FUN_0072fbb0(void *this,undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_60 [68];
  undefined4 local_1c;
  
  if (DAT_02db1120 == '\0') {
    FUN_007acb40(&DAT_02db1120);
    if (DAT_02db1120 == '\0') {
      *param_1 = 0;
      return param_1;
    }
  }
  *(int *)((int)this + 0x44) = param_2;
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  FUN_0072f810(param_4,param_3,param_5,local_60);
  local_1c = 0;
  *(undefined1 *)((int)this + 0x40) = 0;
  FUN_0072f170(local_60,uVar1);
  *param_1 = *(undefined1 *)((int)this + 0x40);
  return param_1;
}

