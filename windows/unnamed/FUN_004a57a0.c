// FUN_004a57a0  Windows 0x4a57a0

void __thiscall FUN_004a57a0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_3;
  *param_3 = 0;
  uVar2 = 0;
  if (param_1[0x12] - param_1[0x11] >> 2 != 0) {
    do {
      if (*param_3 < 0x20) {
        *(undefined4 *)(param_2 + *param_3 * 4) = *(undefined4 *)(param_1[0x11] + uVar2 * 4);
        *param_3 = *param_3 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[0x12] - param_1[0x11] >> 2));
  }
  param_3 = (int *)0x0;
  if (0 < *param_1) {
    iVar4 = 0;
    do {
      iVar3 = param_1[1];
      uVar2 = 0;
      if (*(int *)(iVar4 + 0x1f8 + iVar3) - *(int *)(iVar4 + 500 + iVar3) >> 2 != 0) {
        do {
          if (*piVar1 < 0x20) {
            *(undefined4 *)(param_2 + *piVar1 * 4) =
                 *(undefined4 *)(*(int *)(iVar4 + 500 + iVar3) + uVar2 * 4);
            *piVar1 = *piVar1 + 1;
          }
          iVar3 = param_1[1];
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(iVar4 + 0x1f8 + iVar3) - *(int *)(iVar4 + 500 + iVar3) >> 2
                               ));
      }
      param_3 = (int *)((int)param_3 + 1);
      iVar4 = iVar4 + 0x21c;
    } while ((int)param_3 < *param_1);
  }
  return;
}

