// FUN_100848ff0  macOS 0x100848ff0

void FUN_100848ff0(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  
  iVar7 = *(int *)(param_1 + 0x44);
  uVar14 = 0;
  if (-1 < iVar7) {
    plVar11 = *(long **)(param_1 + 0x38);
    uVar12 = 0;
    do {
      uVar14 = uVar12;
      if (*plVar11 != -1) break;
      uVar14 = uVar12 + 1;
      iVar13 = (int)uVar12;
      plVar11 = plVar11 + 5;
      uVar12 = uVar14;
    } while (iVar13 < iVar7);
  }
  if ((int)uVar14 <= iVar7) {
    do {
      iVar13 = (int)uVar14;
      lVar8 = (long)iVar13;
      lVar9 = *(long *)(param_1 + 0x38);
      lVar2 = *(long *)(lVar9 + 0x10 + lVar8 * 0x28);
      uVar3 = *(undefined8 *)(lVar9 + 0x18 + lVar8 * 0x28);
      uVar1 = *(uint *)(lVar9 + 0x20 + lVar8 * 0x28);
      iVar7 = *(int *)(lVar9 + 0x24 + lVar8 * 0x28);
      lVar9 = FUN_10080ec70(uVar3,"hk.PostFinish");
      if (lVar9 != 0) {
        uVar6 = *(uint *)(param_1 + 0x60);
        if (uVar6 == (*(uint *)(param_1 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_1 + 0x58,0x10);
          uVar6 = *(uint *)(param_1 + 0x60);
        }
        lVar9 = *(long *)(param_1 + 0x58);
        *(long *)(lVar9 + (long)(int)uVar6 * 0x10) = lVar2;
        *(undefined8 *)(lVar9 + 8 + (long)(int)uVar6 * 0x10) = uVar3;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
      if (0 < (short)uVar1) {
        if (iVar7 < 0) {
          iVar7 = FUN_10080e760(uVar3);
        }
        do {
          cVar5 = _OSAtomicCompareAndSwap32
                            (*(undefined4 *)(lVar2 + 8),iVar7 << 0x10 | uVar1 & 0xffff,
                             (undefined4 *)(lVar2 + 8));
        } while (cVar5 == '\0');
      }
      pcVar4 = *(code **)(*param_2 + 0x30);
      uVar10 = FUN_10080e230(uVar3);
      (*pcVar4)(param_2,lVar2,uVar10);
      FUN_10080e780(uVar3);
      lVar9 = (long)iVar13 * 0x28;
      uVar12 = uVar14 & 0xffffffff;
      uVar14 = (long)iVar13;
      do {
        uVar14 = uVar14 + 1;
        lVar9 = lVar9 + 0x28;
        if (*(int *)(param_1 + 0x44) <= (int)uVar12) break;
        uVar12 = (ulong)((int)uVar12 + 1);
      } while (*(long *)(*(long *)(param_1 + 0x38) + lVar9) == -1);
    } while ((int)uVar14 <= *(int *)(param_1 + 0x44));
  }
  return;
}

