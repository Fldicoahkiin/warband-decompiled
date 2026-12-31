// hkpConstraintChainInstance::addEntity(hkpEntity*)  Windows 0x6c09a0

void __thiscall FUN_006c09a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 < 2) && (*(int *)(param_1 + 0x14 + iVar1 * 4) == 0)) {
    *(undefined4 *)(param_1 + 0x14 + iVar1 * 4) = param_2;
    FUN_00644790();
  }
  if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x38),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4) = param_2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  FUN_00644790();
  return;
}

