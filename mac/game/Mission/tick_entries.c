// Mission::tick_entries()  macOS 0x100942694

void FUN_100942694(long param_1)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = (uint *)(DAT_103839480 + 0x1d8 + (long)*(int *)(param_1 + 0xc858) * 0x208);
  uVar6 = (ulong)*puVar2;
  uVar7 = 0;
  while( true ) {
    if ((int)uVar6 < 1) {
      return;
    }
    bVar4 = true;
    lVar9 = 0x410;
    lVar10 = 0x1c;
    uVar8 = 0;
    do {
      lVar3 = *(long *)(puVar2 + -2);
      if (((((*(byte *)(lVar3 + -0x18 + lVar10) & 0x10) != 0) &&
           (*(long *)(lVar9 + (long)*(int *)(param_1 + 0xc85c) * 0x5328 +
                              *(long *)(DAT_1018450c0 + 0x14208)) != 0)) ||
          ((0 < *(int *)(lVar3 + -4 + lVar10) && (*(char *)(param_1 + 0x59c78 + uVar8) == '\0'))))
         && (cVar5 = FUN_100943fea(param_1,uVar8 & 0xffffffff), cVar5 != '\0')) {
        piVar1 = (int *)(lVar3 + -4 + lVar10);
        *piVar1 = *piVar1 + -1;
        *(int *)(lVar3 + lVar10) = *(int *)(lVar3 + lVar10) + 1;
        FUN_100a3b1b6(param_1,*(undefined4 *)(lVar3 + -0x1c + lVar10));
        bVar4 = false;
      }
      uVar8 = uVar8 + 1;
      uVar6 = (ulong)(int)*puVar2;
      lVar10 = lVar10 + 0x84;
      lVar9 = lVar9 + 0x98;
    } while ((long)uVar8 < (long)uVar6);
    if (0x62 < uVar7) break;
    uVar7 = uVar7 + 1;
    if (bVar4) {
      return;
    }
  }
  return;
}

