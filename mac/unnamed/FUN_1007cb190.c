// FUN_1007cb190  macOS 0x1007cb190

ulong FUN_1007cb190(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *param_1;
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar4 + 0x134 +
                  (long)*(char *)((long)*(char *)(lVar4 + 5) + 0x20 + lVar4) +
                  (long)*(char *)(lVar4 + 5));
  lVar4 = (long)*(char *)((long)*(char *)(lVar3 + 5) + 0x20 + lVar3) + (long)*(char *)(lVar3 + 5);
  iVar2 = *(int *)(lVar3 + 0x134 + lVar4);
  uVar5 = CONCAT71((int7)((ulong)lVar4 >> 8),1);
  if (iVar2 <= iVar1) {
    if (iVar1 != iVar2) {
      return 0;
    }
    lVar4 = param_1[1];
    lVar3 = param_2[1];
    iVar1 = *(int *)(lVar4 + 0x134 +
                    (long)*(char *)((long)*(char *)(lVar4 + 5) + 0x20 + lVar4) +
                    (long)*(char *)(lVar4 + 5));
    uVar5 = (ulong)CONCAT31((int3)((uint)iVar1 >> 8),
                            iVar1 < *(int *)(lVar3 + 0x134 +
                                            (long)*(char *)((long)*(char *)(lVar3 + 5) + 0x20 +
                                                           lVar3) + (long)*(char *)(lVar3 + 5)));
  }
  return uVar5;
}

