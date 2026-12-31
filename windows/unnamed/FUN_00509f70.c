// FUN_00509f70  Windows 0x509f70

void __fastcall FUN_00509f70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0xc)) {
        do {
          iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4);
          piVar2 = *(int **)(iVar1 + iVar6 * 4);
          if (piVar2 != (int *)0x0) {
            iVar3 = *piVar2;
            piVar4 = piVar2;
            while (iVar3 != 0) {
              piVar4 = (int *)*piVar4;
              iVar3 = *piVar4;
            }
            *piVar4 = *(int *)(param_1 + 0x38);
            *(int **)(param_1 + 0x38) = piVar2;
            *(undefined4 *)(iVar1 + iVar6 * 4) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0xc));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  FUN_00509ed0();
  return;
}

