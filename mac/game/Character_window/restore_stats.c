// Character_window::restore_stats()  macOS 0x10099c7a8

void FUN_10099c7a8(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar3 = *(long *)(DAT_1018450c0 + 0x141a8);
  uVar4 = *(undefined8 *)(param_1 + 0x8f8);
  lVar5 = (long)*(int *)(param_1 + 0x18) * 0x1070;
  puVar1 = (undefined8 *)(lVar3 + 0x2d8 + lVar5);
  *puVar1 = *(undefined8 *)(param_1 + 0x8f0);
  puVar1[1] = uVar4;
  *(undefined4 *)(lVar3 + 0x290 + lVar5) = *(undefined4 *)(param_1 + 0x8c4);
  lVar5 = 0;
  do {
    *(undefined4 *)((long)*(int *)(param_1 + 0x18) * 0x1070 + lVar3 + 0x294 + lVar5 * 4) =
         *(undefined4 *)(param_1 + 0x8c8 + lVar5 * 4);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 3);
  lVar5 = 0;
  do {
    *(undefined4 *)((long)*(int *)(param_1 + 0x18) * 0x1070 + lVar3 + 0x2a0 + lVar5 * 4) =
         *(undefined4 *)(param_1 + 0x900 + lVar5 * 4);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 6);
  iVar2 = *(int *)(param_1 + 0x18);
  lVar5 = 0;
  do {
    *(undefined4 *)(lVar3 + 0x2b8 + (long)iVar2 * 0x1070 + lVar5 * 4) =
         *(undefined4 *)(param_1 + 0x8d4 + lVar5 * 4);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 7);
  return;
}

