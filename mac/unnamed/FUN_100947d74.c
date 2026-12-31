// FUN_100947d74  macOS 0x100947d74

ulong FUN_100947d74(long param_1)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  
  if ((*(byte *)(param_1 + 0x268) & 0x10) == 0) {
    lVar6 = 0x5a;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x2a6) & 0xf;
    if ((int)DAT_103835dec < (int)uVar1) {
      uVar1 = DAT_103835dec;
    }
    if (uVar1 < 0xb) {
      lVar6 = (long)*(int *)(&DAT_100b4ebc0 + (long)(int)uVar1 * 4);
    }
    else {
      lVar6 = 0x60;
    }
  }
  uVar2 = 0xffffffff;
  uVar4 = 0;
  bVar5 = false;
  while( true ) {
    bVar3 = true;
    if (*(int *)(param_1 + 0x2f0 + uVar4 * 8) == -1) {
      uVar2 = uVar4 & 0xffffffff;
    }
    else {
      bVar3 = bVar5;
    }
    if (bVar3) break;
    uVar4 = uVar4 + 1;
    bVar5 = bVar3;
    if (lVar6 <= (long)uVar4) {
      return uVar2;
    }
  }
  return uVar2;
}

