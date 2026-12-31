// hkVersionUtil::recomputeClassMemberOffsets(hkClass* const*, int)  Windows 0x659ac0

void FUN_00659ac0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [12];
  
  FUN_00756660(param_1,param_2);
  FUN_0065dd40();
  FUN_00655ad0();
  iVar2 = 0;
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = param_1[iVar1]) {
    FUN_0065e280(iVar1,local_c);
    iVar1 = iVar2 + 1;
    iVar2 = iVar2 + 1;
  }
  FUN_00655b10();
  return;
}

