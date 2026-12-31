// rglString::search_string(rglString const&, int) const  macOS 0x100ab1d16

ulong FUN_100ab1d16(long param_1,long param_2,int param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = (long)*(int *)(param_1 + 0x14) - (long)param_3;
  if (-1 < (int)lVar3) {
    uVar4 = 0;
    do {
      lVar2 = 0;
      if (0 < param_3) {
        lVar2 = 0;
        do {
          if (*(char *)(*(long *)(param_1 + 8) + uVar4 + lVar2) != *(char *)(param_2 + lVar2))
          break;
          lVar2 = lVar2 + 1;
        } while (lVar2 < param_3);
      }
      if ((int)lVar2 == param_3) {
        return uVar4 & 0xffffffff;
      }
      bVar1 = (long)uVar4 < lVar3;
      uVar4 = uVar4 + 1;
    } while (bVar1);
  }
  return 0xffffffff;
}

