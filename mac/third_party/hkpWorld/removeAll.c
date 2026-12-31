// hkpWorld::removeAll()  macOS 0x1007baf40

void FUN_1007baf40(long param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long local_40;
  int local_38;
  uint uStack_34;
  
  FUN_1007bb480(param_1,*(undefined8 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 400));
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  iVar14 = *(int *)(*(long *)(param_1 + 0x30) + 0x68);
  iVar16 = *(int *)(param_1 + 0x48);
  if (0 < iVar16) {
    lVar19 = *(long *)(param_1 + 0x40);
    uVar21 = (ulong)(iVar16 - 1) + 1;
    iVar18 = 0;
    uVar20 = uVar21 & 0x1fffffffe;
    if (uVar20 == 0) {
      uVar20 = 0;
    }
    else {
      uVar17 = 0;
      iVar18 = 0;
      do {
        iVar14 = iVar14 + *(int *)(*(long *)(lVar19 + uVar17 * 8) + 0x68);
        iVar18 = iVar18 + *(int *)(*(long *)(lVar19 + 8 + uVar17 * 8) + 0x68);
        uVar17 = uVar17 + 2;
      } while (uVar20 != uVar17);
    }
    iVar14 = iVar14 + iVar18;
    if (uVar21 != uVar20) {
      do {
        iVar14 = iVar14 + *(int *)(*(long *)(lVar19 + uVar20 * 8) + 0x68);
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar16);
    }
  }
  iVar18 = *(int *)(param_1 + 0x58);
  if (0 < iVar18) {
    lVar19 = *(long *)(param_1 + 0x50);
    uVar21 = (ulong)(iVar18 - 1) + 1;
    iVar15 = 0;
    uVar20 = uVar21 & 0x1fffffffe;
    if (uVar20 == 0) {
      uVar20 = 0;
    }
    else {
      uVar17 = 0;
      iVar15 = 0;
      do {
        iVar14 = iVar14 + *(int *)(*(long *)(lVar19 + uVar17 * 8) + 0x68);
        iVar15 = iVar15 + *(int *)(*(long *)(lVar19 + 8 + uVar17 * 8) + 0x68);
        uVar17 = uVar17 + 2;
      } while (uVar20 != uVar17);
    }
    iVar14 = iVar14 + iVar15;
    if (uVar21 != uVar20) {
      do {
        iVar14 = iVar14 + *(int *)(*(long *)(lVar19 + uVar20 * 8) + 0x68);
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar18);
    }
  }
  if (0 < iVar14) {
    FUN_1007fb270(&DAT_103b87f50,&local_40,iVar14,8);
    iVar16 = *(int *)(param_1 + 0x48);
  }
  if (0 < iVar16) {
    lVar19 = 0;
    do {
      lVar12 = *(long *)(*(long *)(param_1 + 0x40) + lVar19 * 8);
      uVar20 = *(ulong *)(lVar12 + 0x60);
      iVar14 = *(int *)(lVar12 + 0x68);
      iVar16 = local_38 + iVar14;
      if ((int)(uStack_34 & 0x3fffffff) < iVar16) {
        iVar18 = (uStack_34 & 0x3fffffff) * 2;
        if (iVar18 < iVar16) {
          iVar18 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f50,&local_40,iVar18,8);
      }
      if (0 < iVar14) {
        uVar22 = (ulong)(iVar14 - 1);
        uVar17 = uVar22 + 1 & 0x1fffffffc;
        lVar12 = (long)local_38;
        uVar21 = 0;
        if ((uVar17 != 0) &&
           ((uVar20 + uVar22 * 8 < (ulong)(local_40 + lVar12 * 8) ||
            (uVar21 = 0, local_40 + (uVar22 + lVar12) * 8 < uVar20)))) {
          lVar2 = local_40 + 0x10 + lVar12 * 8;
          uVar21 = 0;
          do {
            puVar1 = (undefined4 *)(uVar20 + uVar21 * 8);
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            uVar8 = puVar1[3];
            puVar11 = (undefined8 *)(uVar20 + 0x10 + uVar21 * 8);
            uVar9 = *puVar11;
            uVar10 = puVar11[1];
            puVar3 = (undefined4 *)(lVar2 + -0x10 + uVar21 * 8);
            *puVar3 = *puVar1;
            puVar3[1] = uVar6;
            puVar3[2] = uVar7;
            puVar3[3] = uVar8;
            puVar11 = (undefined8 *)(lVar2 + uVar21 * 8);
            *puVar11 = uVar9;
            puVar11[1] = uVar10;
            uVar21 = uVar21 + 4;
          } while (uVar17 != uVar21);
          uVar21 = uVar17;
        }
        if (uVar22 + 1 != uVar21) {
          iVar14 = iVar14 - (int)uVar21;
          puVar11 = (undefined8 *)(local_40 + (lVar12 + uVar21) * 8);
          puVar13 = (undefined8 *)(uVar20 + uVar21 * 8);
          do {
            *puVar11 = *puVar13;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
      }
      lVar19 = lVar19 + 1;
      local_38 = iVar16;
    } while ((int)lVar19 < *(int *)(param_1 + 0x48));
  }
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar19 = 0;
    do {
      lVar12 = *(long *)(*(long *)(param_1 + 0x50) + lVar19 * 8);
      uVar20 = *(ulong *)(lVar12 + 0x60);
      iVar14 = *(int *)(lVar12 + 0x68);
      iVar16 = local_38 + iVar14;
      if ((int)(uStack_34 & 0x3fffffff) < iVar16) {
        iVar18 = (uStack_34 & 0x3fffffff) * 2;
        if (iVar18 < iVar16) {
          iVar18 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f50,&local_40,iVar18,8);
      }
      if (0 < iVar14) {
        uVar22 = (ulong)(iVar14 - 1);
        uVar17 = uVar22 + 1 & 0x1fffffffc;
        lVar12 = (long)local_38;
        uVar21 = 0;
        if ((uVar17 != 0) &&
           ((uVar20 + uVar22 * 8 < (ulong)(local_40 + lVar12 * 8) ||
            (uVar21 = 0, local_40 + (uVar22 + lVar12) * 8 < uVar20)))) {
          lVar2 = local_40 + 0x10 + lVar12 * 8;
          uVar21 = 0;
          do {
            puVar1 = (undefined4 *)(uVar20 + uVar21 * 8);
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            uVar8 = puVar1[3];
            puVar11 = (undefined8 *)(uVar20 + 0x10 + uVar21 * 8);
            uVar9 = *puVar11;
            uVar10 = puVar11[1];
            puVar3 = (undefined4 *)(lVar2 + -0x10 + uVar21 * 8);
            *puVar3 = *puVar1;
            puVar3[1] = uVar6;
            puVar3[2] = uVar7;
            puVar3[3] = uVar8;
            puVar11 = (undefined8 *)(lVar2 + uVar21 * 8);
            *puVar11 = uVar9;
            puVar11[1] = uVar10;
            uVar21 = uVar21 + 4;
          } while (uVar17 != uVar21);
          uVar21 = uVar17;
        }
        if (uVar22 + 1 != uVar21) {
          iVar14 = iVar14 - (int)uVar21;
          puVar11 = (undefined8 *)(local_40 + (lVar12 + uVar21) * 8);
          puVar13 = (undefined8 *)(uVar20 + uVar21 * 8);
          do {
            *puVar11 = *puVar13;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
      }
      lVar19 = lVar19 + 1;
      local_38 = iVar16;
    } while ((int)lVar19 < *(int *)(param_1 + 0x58));
  }
  iVar16 = local_38;
  iVar14 = *(int *)(*(long *)(param_1 + 0x30) + 0x68);
  lVar19 = 0;
  uVar20 = *(ulong *)(*(long *)(param_1 + 0x30) + 0x60);
  iVar18 = -1;
  if (0 < iVar14) {
    do {
      if (*(long *)(uVar20 + lVar19 * 8) == *(long *)(param_1 + 0x38)) {
        iVar18 = (int)lVar19;
        break;
      }
      lVar19 = lVar19 + 1;
    } while ((int)lVar19 < iVar14);
  }
  iVar15 = local_38 + iVar14;
  if ((int)(uStack_34 & 0x3fffffff) < iVar15) {
    iVar5 = (uStack_34 & 0x3fffffff) * 2;
    if (iVar5 < iVar15) {
      iVar5 = iVar15;
    }
    FUN_1007fb270(&DAT_103b87f50,&local_40,iVar5,8);
  }
  if (0 < iVar14) {
    uVar17 = (ulong)(iVar14 - 1);
    uVar22 = uVar17 + 1 & 0x1fffffffc;
    lVar19 = (long)local_38;
    uVar21 = 0;
    if ((uVar22 != 0) &&
       ((uVar20 + uVar17 * 8 < (ulong)(local_40 + lVar19 * 8) ||
        (uVar21 = 0, local_40 + (uVar17 + lVar19) * 8 < uVar20)))) {
      lVar12 = local_40 + 0x10 + lVar19 * 8;
      uVar21 = 0;
      do {
        puVar1 = (undefined4 *)(uVar20 + uVar21 * 8);
        uVar6 = puVar1[1];
        uVar7 = puVar1[2];
        uVar8 = puVar1[3];
        puVar11 = (undefined8 *)(uVar20 + 0x10 + uVar21 * 8);
        uVar9 = *puVar11;
        uVar10 = puVar11[1];
        puVar3 = (undefined4 *)(lVar12 + -0x10 + uVar21 * 8);
        *puVar3 = *puVar1;
        puVar3[1] = uVar6;
        puVar3[2] = uVar7;
        puVar3[3] = uVar8;
        puVar11 = (undefined8 *)(lVar12 + uVar21 * 8);
        *puVar11 = uVar9;
        puVar11[1] = uVar10;
        uVar21 = uVar21 + 4;
      } while (uVar22 != uVar21);
      uVar21 = uVar22;
    }
    if (uVar17 + 1 != uVar21) {
      iVar14 = iVar14 - (int)uVar21;
      puVar11 = (undefined8 *)(local_40 + (lVar19 + uVar21) * 8);
      puVar13 = (undefined8 *)(uVar20 + uVar21 * 8);
      do {
        *puVar11 = *puVar13;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  iVar18 = iVar18 + iVar16;
  local_38 = iVar15 + -1;
  if (local_38 != iVar18) {
    *(undefined8 *)(local_40 + (long)iVar18 * 8) = *(undefined8 *)(local_40 + (long)local_38 * 8);
    iVar18 = local_38;
  }
  FUN_1007bb920(param_1,local_40,iVar18);
  local_38 = 0;
  if (-1 < (int)uStack_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,uStack_34 << 3);
  }
  local_40 = 0;
  uStack_34 = 0x80000000;
  if (*(char *)(param_1 + 0x138) == '\0') {
    FUN_1007ad290(param_1,*(undefined8 *)
                           (*(long *)(param_1 + 0x40) + (long)(*(int *)(param_1 + 0x48) + -1) * 8));
    iVar14 = *(int *)(param_1 + 0x48);
    plVar4 = *(long **)(*(long *)(param_1 + 0x40) + (long)(iVar14 + -1) * 8);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
      iVar14 = *(int *)(param_1 + 0x48);
    }
    *(int *)(param_1 + 0x48) = iVar14 + -1;
  }
  FUN_1007cff80(param_1);
  return;
}

