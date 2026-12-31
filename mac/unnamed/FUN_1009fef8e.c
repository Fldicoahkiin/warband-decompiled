// FUN_1009fef8e  macOS 0x1009fef8e

void FUN_1009fef8e(int param_1)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  
  if (param_1 != -1) {
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,param_1);
    lVar4 = (long)*(int *)(lVar2 + 0x278);
    if (0 < lVar4) {
      lVar1 = *(long *)(DAT_1018450c0 + 0x141a8);
      puVar3 = *(undefined4 **)(lVar2 + 0x260);
      do {
        if ((*(byte *)(lVar1 + 0x268 + (long)(int)puVar3[1] * 0x1070) & 0x10) != 0) {
          puVar3[4] = 0;
          *puVar3 = 1;
        }
        puVar3 = puVar3 + 8;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  return;
}

