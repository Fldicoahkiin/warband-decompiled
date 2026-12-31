// hkpMultiThreadedSimulation::getMultithreadConfig(hkpMultithreadConfig&)  Windows 0x71ab60

void __thiscall FUN_0071ab60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0x70;
    do {
      if (*(int *)(*(int *)(param_1 + 0x30) + 0x14 + iVar2) == *(int *)(param_2 + 8)) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        FUN_0071f7e0(*(int *)(param_1 + 0x34) * 0x70 + *(int *)(param_1 + 0x30));
      }
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x70;
    } while (-1 < iVar1);
  }
  return;
}

