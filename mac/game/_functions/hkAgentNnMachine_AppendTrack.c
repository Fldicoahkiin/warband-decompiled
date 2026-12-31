// _hkAgentNnMachine_AppendTrack  macOS 0x1008bcd10

void FUN_1008bcd10(ushort *param_1,ushort *param_2)

{
  ushort *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  int iVar10;
  void *pvVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  
  if (*param_1 != 0x3c0) {
    do {
      if (*(int *)(param_2 + 8) == 0) {
        return;
      }
      FUN_1008bcf90(param_1,((ulong)(byte)param_2[1] * 0xffffffb0 + (ulong)*param_2 & 0xffffffff) +
                            *(long *)(*(long *)(param_2 + 4) +
                                     (long)(*(int *)(param_2 + 8) + -1) * 8));
      uVar9 = (ushort)(byte)param_2[1] * -0x50 + *param_2;
      *param_2 = uVar9;
      if (uVar9 == 0) {
        uVar3 = *(undefined8 *)(*(long *)(param_2 + 4) + (long)(*(int *)(param_2 + 8) + -1) * 8);
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        pvVar11 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x18))
                  (*(long **)((long)pvVar11 + 0x58),uVar3,0x3c0);
        *param_2 = 0x3c0;
      }
      if (-1 < (int)*(uint *)(param_2 + 10)) {
        uVar14 = *(int *)(param_2 + 8) + 3U >> 0x10 | *(int *)(param_2 + 8) + 3U;
        uVar14 = uVar14 >> 8 | uVar14;
        uVar14 = uVar14 >> 4 | uVar14;
        uVar14 = uVar14 >> 2 | uVar14;
        iVar18 = (uVar14 >> 1 | uVar14) + 1;
        if (iVar18 < 1) {
          FUN_1007fb390(&DAT_103b87f60,param_2 + 4,8,param_2 + 0xc,1);
        }
        else if (iVar18 < (int)(*(uint *)(param_2 + 10) & 0x3fffffff)) {
          FUN_1007fb390(&DAT_103b87f60,param_2 + 4,8,0);
        }
      }
    } while (*param_1 != 0x3c0);
  }
  iVar18 = *(int *)(param_2 + 8);
  if ((long)iVar18 != 0) {
    puVar1 = param_1 + 4;
    lVar19 = (long)*(int *)(param_1 + 8);
    uVar4 = *(ulong *)(param_2 + 4);
    iVar10 = *(int *)(param_1 + 8) + iVar18;
    if ((int)(*(uint *)(param_1 + 10) & 0x3fffffff) < iVar10) {
      iVar6 = (*(uint *)(param_1 + 10) & 0x3fffffff) * 2;
      if (iVar6 < iVar10) {
        iVar6 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,puVar1,iVar6,8);
    }
    FUN_10080f170(*(long *)puVar1 + (lVar19 + iVar18) * 8,*(long *)puVar1 + lVar19 * 8,0);
    if (0 < iVar18) {
      lVar5 = *(long *)puVar1;
      uVar16 = (ulong)(iVar18 - 1);
      uVar15 = uVar16 + 1 & 0x1fffffffc;
      uVar17 = 0;
      if ((uVar15 != 0) &&
         ((uVar4 + uVar16 * 8 < (ulong)(lVar5 + lVar19 * 8) ||
          (uVar17 = 0, lVar5 + (uVar16 + lVar19) * 8 < uVar4)))) {
        lVar2 = lVar5 + 0x10 + lVar19 * 8;
        uVar17 = 0;
        do {
          puVar12 = (undefined8 *)(uVar4 + uVar17 * 8);
          uVar3 = puVar12[1];
          puVar13 = (undefined8 *)(uVar4 + 0x10 + uVar17 * 8);
          uVar7 = *puVar13;
          uVar8 = puVar13[1];
          puVar13 = (undefined8 *)(lVar2 + -0x10 + uVar17 * 8);
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          puVar12 = (undefined8 *)(lVar2 + uVar17 * 8);
          *puVar12 = uVar7;
          puVar12[1] = uVar8;
          uVar17 = uVar17 + 4;
        } while (uVar15 != uVar17);
        uVar17 = uVar15;
      }
      if (uVar16 + 1 != uVar17) {
        iVar18 = iVar18 - (int)uVar17;
        puVar12 = (undefined8 *)(lVar5 + (lVar19 + uVar17) * 8);
        puVar13 = (undefined8 *)(uVar4 + uVar17 * 8);
        do {
          *puVar12 = *puVar13;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
      }
    }
    *(int *)(param_1 + 8) = iVar10;
    *param_1 = *param_2;
    param_2[8] = 0;
    param_2[9] = 0;
    *param_2 = 0x3c0;
  }
  return;
}

