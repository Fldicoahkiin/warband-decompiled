// FUN_1007c4cf0  macOS 0x1007c4cf0

void FUN_1007c4cf0(long param_1,long param_2,long param_3,int param_4)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  if (0 < param_4) {
    lVar5 = (long)param_4;
    do {
      lVar3 = (long)*(short *)(param_3 + -2 + lVar5 * 2);
      lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
      uVar1 = *(ushort *)(lVar2 + lVar3 * 4);
      uVar4 = (ulong)*(ushort *)(lVar2 + 2 + lVar3 * 4);
      if (uVar4 != 0) {
        lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x20);
        do {
          lVar3 = uVar4 * 4;
          uVar4 = uVar4 - 1;
          FUN_100884640(param_2,*(undefined4 *)(lVar2 + -4 + (ulong)uVar1 * 4 + lVar3));
        } while (0 < (int)uVar4);
      }
      lVar5 = lVar5 + -1;
    } while (0 < (int)lVar5);
  }
  return;
}

