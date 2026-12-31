// FUN_10097868e  macOS 0x10097868e

void FUN_10097868e(long param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 0x108) = *param_2;
  iVar1 = *(int *)(param_1 + 0xc0);
  if (0 < (long)iVar1) {
    lVar4 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0x48 + lVar4 * 0x18);
      lVar5 = *(long *)(param_1 + 0x50 + lVar4 * 0x18) - lVar2;
      if (lVar5 != 0) {
        uVar3 = 0;
        do {
          *(undefined4 *)(*(long *)(lVar2 + uVar3 * 8) + 0x2b8) = *param_2;
          uVar3 = uVar3 + 1;
        } while (uVar3 < (ulong)(lVar5 >> 3));
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != iVar1);
  }
  return;
}

