// hkpContinuousSimulation::removeToiEventsOfEntity(hkpEntity*)  Windows 0x71b0d0

void __thiscall FUN_0071b0d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x30) + iVar4;
      if ((*(int *)(iVar1 + 0xc) == param_2) || (*(int *)(iVar1 + 0x10) == param_2)) {
        iVar2 = *(int *)(iVar1 + 0xc);
        if (*(char *)(iVar2 + 0xe8) == '\x05') {
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        (**(code **)(**(int **)(iVar1 + 0x14) + 0x20))(*(undefined4 *)(iVar2 + 200),iVar1 + 0x18);
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        FUN_0071f7e0(*(int *)(param_1 + 0x34) * 0x70 + *(int *)(param_1 + 0x30));
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -0x70;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x70;
    } while (iVar3 < *(int *)(param_1 + 0x34));
  }
  return;
}

