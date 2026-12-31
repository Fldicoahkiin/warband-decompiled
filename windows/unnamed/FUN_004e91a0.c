// FUN_004e91a0  Windows 0x4e91a0

void __thiscall FUN_004e91a0(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint local_4;
  
  *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0xc + *param_3 * 0x10b8) = 1;
  if (DAT_00dd8048 != 1) {
    piVar1 = (int *)(param_1 + 4);
    local_4 = param_1;
    local_4 = FUN_0040f7b0(piVar1);
    if ((int)local_4 < *piVar1) {
      do {
        iVar2 = (local_4 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (local_4 >> 4) * 4);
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
        FUN_0040f770(&local_4);
      } while ((int)local_4 < *piVar1);
    }
  }
  return;
}

