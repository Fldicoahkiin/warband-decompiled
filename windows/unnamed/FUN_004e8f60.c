// FUN_004e8f60  Windows 0x4e8f60

void __thiscall FUN_004e8f60(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14);
  iVar2 = 3 - (uint)(*param_4 != 0);
  iVar4 = *(int *)(iVar3 + 0xc + *param_3 * 0x10b8);
  *(int *)(iVar3 + 0xc + *param_3 * 0x10b8) = iVar2;
  if (((iVar2 == 2) != (iVar4 == 2)) && (DAT_00dd8048 != 1)) {
    piVar1 = (int *)(param_1 + 4);
    param_4 = (int *)FUN_0040f7b0(piVar1);
    if ((int)param_4 < *piVar1) {
      do {
        iVar3 = ((uint)param_4 & 0xf) * 0x6200 +
                *(int *)(*(int *)(param_1 + 0x20) + ((uint)param_4 >> 4) * 4);
        if (*(int *)(iVar3 + 0x30) == 1) {
          iVar4 = *(int *)(iVar3 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar4 < 0) || (7 < iVar4)) {
              iVar4 = 7;
            }
          }
          else if ((iVar4 < 0) || (0xfa < iVar4)) {
            iVar4 = 0xfa;
          }
          if ((((iVar4 == *param_2) && (iVar4 = FUN_0049f120(), iVar4 == *param_3)) &&
              (*(int *)(iVar3 + 8) != *(int *)(DAT_008b829c + 0x94))) &&
             (*(int *)(iVar3 + 0x270) == 1)) {
            *(undefined4 *)(iVar3 + 0x5fa4) = 0;
            *(undefined4 *)(iVar3 + 0x8e0) = 0;
            *(undefined1 *)(iVar3 + 0x5dcc) = 1;
          }
        }
        FUN_0040f770(&param_4);
      } while ((int)param_4 < *piVar1);
    }
  }
  return;
}

