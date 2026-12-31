// FUN_005dab70  Windows 0x5dab70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005dab70(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  char local_15;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  if (*(int *)(*DAT_008b829c + 100) == 0) {
    return;
  }
  if ((DAT_008e2818 == 0) && (DAT_008e281c == 0)) {
LAB_005dac99:
    if (DAT_008e2c18 != 0) goto LAB_005dacb4;
  }
  else {
    if (((float10)0 != (float10)_DAT_008e30a0) || ((float10)_DAT_008e309c != (float10)0)) {
      FUN_005a30c0(&local_15,local_10);
      local_14 = CONCAT31(local_14._1_3_,DAT_008e281c != 0);
      if (local_15 != '\0') {
        iVar1 = *(int *)(DAT_008b82a0 + 0x19390);
        iVar3 = 0;
        if ((iVar1 == 2) || (iVar1 == 3)) {
          iVar3 = iVar1 + -1;
          *(undefined1 *)(param_1 + 0x42c) = 1;
        }
        iVar1 = DAT_008b829c[0x2dff];
        bVar2 = 1;
        if ((-1 < iVar1) && (iVar1 < *(int *)(DAT_008b82a0 + 0x14148))) {
          bVar2 = (byte)(*(uint *)(iVar1 * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) >> 9)
                  & 1;
        }
        FUN_005d4d00(DAT_008b829c + 0x2f78,local_10,DAT_008b829c[0x316b],iVar3,bVar2 == 0,local_14);
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      }
    }
    if (DAT_008e2818 == 0) goto LAB_005dac99;
  }
  if (DAT_008e281c != 0) {
    return;
  }
  if (DAT_008e2c1c == 0) {
    return;
  }
LAB_005dacb4:
  if (*(char *)(param_1 + 0x42c) != '\0') {
    FUN_0057b170(0);
  }
  return;
}

