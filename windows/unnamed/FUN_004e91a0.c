// FUN_004e91a0  Windows 0x4e91a0

void __thiscall FUN_004e91a0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0xc + *param_3 * 0x10b8) = 1;
  if (DAT_00dd8048 != 1) {
    local_4 = param_1;
    local_4 = FUN_0040f7b0();
    if ((int)local_4 < *(int *)(param_1 + 4)) {
      do {
        iVar1 = (local_4 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (local_4 >> 4) * 4);
        if (*(int *)(iVar1 + 0x30) == 1) {
          iVar2 = *(int *)(iVar1 + 0x7b8);
          if (DAT_00dd8048 == 0) {
            if ((iVar2 < 0) || (7 < iVar2)) {
              iVar2 = 7;
            }
          }
          else if ((iVar2 < 0) || (0xfa < iVar2)) {
            iVar2 = 0xfa;
          }
          if ((((iVar2 == *param_2) && (iVar2 = FUN_0049f120(), iVar2 == *param_3)) &&
              (*(int *)(iVar1 + 8) != *(int *)(DAT_008b829c + 0x94))) &&
             (*(int *)(iVar1 + 0x270) == 1)) {
            *(undefined4 *)(iVar1 + 0x5fa4) = 0;
            *(undefined4 *)(iVar1 + 0x8e0) = 0;
            *(undefined1 *)(iVar1 + 0x5dcc) = 1;
          }
        }
        FUN_0040f770(&local_4);
      } while ((int)local_4 < *(int *)(param_1 + 4));
    }
  }
  return;
}

