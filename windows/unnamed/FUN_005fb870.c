// FUN_005fb870  Windows 0x5fb870

void __fastcall FUN_005fb870(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  uVar2 = FUN_00475010((int *)(param_1 + 0xc75c));
  if ((int)uVar2 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar3 = (uVar2 & 0xf) * 0x298;
      iVar1 = (uVar2 >> 4) * 4;
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar1) + 0x10 + iVar3) == 0) &&
         (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar1) + 0x14 + iVar3))) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xc778) + iVar1) + iVar3;
        iVar5 = *(int *)(iVar4 + 0x14) * 0x298 + *(int *)(iVar6 + 0x398);
        *(undefined4 *)(iVar4 + 0x1b0) = *(undefined4 *)(iVar5 + 0x1b0);
        FUN_00452fb0((void *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar1) + 0x1b4 + iVar3),
                     (undefined4 *)(iVar5 + 0x1b4));
      }
      uVar2 = uVar2 + 1;
      if ((int)uVar2 < *(int *)(param_1 + 0xc75c)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                      (uVar2 & 0xf) * 0x298) != 0) break;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < *(int *)(param_1 + 0xc75c));
      }
    } while ((int)uVar2 < *(int *)(param_1 + 0xc75c));
  }
  FUN_004c38c0();
  FUN_00566090(0);
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc75c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x298) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0xc75c));
  }
  if ((int)uVar2 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar4 = (uVar2 & 0xf) * 0x298;
      iVar3 = *(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4);
      iVar1 = iVar3 + iVar4;
      if (*(int *)(iVar3 + 0x10 + iVar4) == 0) {
        FUN_005fad80(iVar1);
        *(int *)(iVar1 + 0x14) = (*(int *)(iVar6 + 0x39c) - *(int *)(iVar6 + 0x398)) / 0x298 + -1;
      }
      iVar1 = *(int *)(param_1 + 0xc75c);
      uVar2 = uVar2 + 1;
      if (iVar1 <= (int)uVar2) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x298) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar1);
    } while ((int)uVar2 < iVar1);
  }
  return;
}

