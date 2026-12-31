// hkpBvTreeAgent::invalidateTim(hkpCollisionInput const&)  Windows 0x686830

void __thiscall FUN_00686830(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = iVar2 + *(int *)(param_1 + 0x10) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x28))(param_2,param_3,param_4);
    }
  }
  return;
}

