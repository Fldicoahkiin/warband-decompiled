// FUN_005fb870  Windows 0x5fb870

void __fastcall FUN_005fb870(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  uVar1 = FUN_00475010();
  if ((int)uVar1 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar2 = (uVar1 & 0xf) * 0x298;
      iVar4 = (uVar1 >> 4) * 4;
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar4) + 0x10 + iVar2) == 0) &&
         (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar4) + 0x14 + iVar2))) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc778) + iVar4) + iVar2;
        iVar4 = *(int *)(iVar2 + 0x14) * 0x298 + *(int *)(iVar5 + 0x398);
        *(undefined4 *)(iVar2 + 0x1b0) = *(undefined4 *)(iVar4 + 0x1b0);
        FUN_00452fb0(iVar4 + 0x1b4);
      }
      uVar1 = uVar1 + 1;
      if ((int)uVar1 < *(int *)(param_1 + 0xc75c)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                      (uVar1 & 0xf) * 0x298) != 0) break;
          uVar1 = uVar1 + 1;
        } while ((int)uVar1 < *(int *)(param_1 + 0xc75c));
      }
    } while ((int)uVar1 < *(int *)(param_1 + 0xc75c));
  }
  FUN_004c38c0();
  FUN_00566090(0);
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc75c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                  (uVar1 & 0xf) * 0x298) != 0) break;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0xc75c));
  }
  if ((int)uVar1 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar3 = (uVar1 & 0xf) * 0x298;
      iVar4 = *(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4);
      iVar2 = iVar4 + iVar3;
      if (*(int *)(iVar4 + 0x10 + iVar3) == 0) {
        FUN_005fad80(iVar2);
        *(int *)(iVar2 + 0x14) = (*(int *)(iVar5 + 0x39c) - *(int *)(iVar5 + 0x398)) / 0x298 + -1;
      }
      iVar2 = *(int *)(param_1 + 0xc75c);
      uVar1 = uVar1 + 1;
      if (iVar2 <= (int)uVar1) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                    (uVar1 & 0xf) * 0x298) != 0) break;
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < iVar2);
    } while ((int)uVar1 < iVar2);
  }
  return;
}

