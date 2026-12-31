// FUN_0071aff0  Windows 0x71aff0

void __thiscall FUN_0071aff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00655a70(param_3);
    iVar4 = 0;
    if (0 < param_3) {
      do {
        FUN_006555a0(*(undefined4 *)(param_2 + iVar4 * 4),0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x34)) {
      iVar3 = 0;
      do {
        iVar5 = *(int *)(param_1 + 0x30) + iVar3;
        iVar1 = FUN_00655620(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc + iVar3));
        iVar2 = FUN_00655620(*(undefined4 *)(iVar5 + 0x10));
        if ((iVar1 <= local_4) || (iVar2 <= local_4)) {
          iVar1 = *(int *)(iVar5 + 0xc);
          if (*(char *)(iVar1 + 0xe8) == '\x05') {
            iVar1 = *(int *)(iVar5 + 0x10);
          }
          (**(code **)(**(int **)(iVar5 + 0x14) + 0x20))(*(undefined4 *)(iVar1 + 200),iVar5 + 0x18);
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
          FUN_0071f7e0(*(int *)(param_1 + 0x34) * 0x70 + *(int *)(param_1 + 0x30));
          iVar4 = iVar4 + -1;
          iVar3 = iVar3 + -0x70;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x70;
      } while (iVar4 < *(int *)(param_1 + 0x34));
    }
    FUN_00655b10();
  }
  return;
}

