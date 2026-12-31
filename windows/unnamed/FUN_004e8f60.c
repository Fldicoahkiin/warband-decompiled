// FUN_004e8f60  Windows 0x4e8f60

void __thiscall FUN_004e8f60(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14);
  iVar1 = 3 - (uint)(*param_4 != 0);
  iVar3 = *(int *)(iVar2 + 0xc + *param_3 * 0x10b8);
  *(int *)(iVar2 + 0xc + *param_3 * 0x10b8) = iVar1;
  if (((iVar1 == 2) != (iVar3 == 2)) && (DAT_00dd8048 != 1)) {
    param_4 = (int *)FUN_0040f7b0();
    if ((int)param_4 < *(int *)(param_1 + 4)) {
      do {
        iVar2 = ((uint)param_4 & 0xf) * 0x6200 +
                *(int *)(*(int *)(param_1 + 0x20) + ((uint)param_4 >> 4) * 4);
        if (*(int *)(iVar2 + 0x30) == 1) {
          iVar3 = *(int *)(iVar2 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar3 < 0) || (7 < iVar3)) {
              iVar3 = 7;
            }
          }
          else if ((iVar3 < 0) || (0xfa < iVar3)) {
            iVar3 = 0xfa;
          }
          if ((((iVar3 == *param_2) && (iVar3 = FUN_0049f120(), iVar3 == *param_3)) &&
              (*(int *)(iVar2 + 8) != *(int *)(DAT_008b829c + 0x94))) &&
             (*(int *)(iVar2 + 0x270) == 1)) {
            *(undefined4 *)(iVar2 + 0x5fa4) = 0;
            *(undefined4 *)(iVar2 + 0x8e0) = 0;
            *(undefined1 *)(iVar2 + 0x5dcc) = 1;
          }
        }
        FUN_0040f770(&param_4);
      } while ((int)param_4 < *(int *)(param_1 + 4));
    }
  }
  return;
}

