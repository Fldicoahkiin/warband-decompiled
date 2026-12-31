// hkpMoppDefaultAssembler::calcChunkPoints(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkArray<unsigned int, hkContainerHeapAllocator>&)  macOS 0x100781580

int FUN_100781580(long param_1,long *param_2,long param_3,long param_4,ulong *param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  int iVar27;
  bool bVar28;
  int iVar29;
  int *piVar30;
  ulong local_c0;
  int local_b8;
  uint local_b4;
  ulong local_b0;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [72];
  ulong local_58;
  int local_50;
  int local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_34;
  
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0) {
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x34);
  }
  if ((char)param_2[1] == '\0') {
    local_48[0] = 0;
    local_44 = 0xffffffff;
    FUN_100780f30(param_1,param_2,param_3,param_4,local_48);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x34);
    local_58 = 0;
    local_50 = 0;
    local_4c = -0x80000000;
    lVar20 = param_2[0x11];
    FUN_100783e60(local_a0,param_4,lVar20);
    iVar9 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
    FUN_100781580(param_1,lVar20,param_4,local_a0,&local_58);
    iVar9 = *(int *)(*(long *)(param_1 + 0x20) + 0x10) - iVar9;
    plVar11 = *(long **)(*(long *)(param_1 + 0x28) + 0x28);
    iVar27 = iVar9;
    if ((plVar11 != (long *)0x0) && (local_50 != 0)) {
      iVar27 = (**(code **)(*plVar11 + 0x10))(plVar11,local_58);
      iVar27 = iVar27 + iVar9;
    }
    local_b0 = 0;
    local_a8 = 0;
    local_a4 = -0x80000000;
    lVar20 = param_2[0x10];
    FUN_100783e60(local_a0,param_4,lVar20,param_1 + 0x50);
    iVar19 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
    FUN_100781580(param_1,lVar20,param_4,local_a0,&local_b0);
    iVar14 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
    iVar19 = iVar14 - iVar19;
    plVar11 = *(long **)(*(long *)(param_1 + 0x28) + 0x28);
    iVar8 = iVar19;
    if ((plVar11 != (long *)0x0) && (local_a8 != 0)) {
      iVar8 = (**(code **)(*plVar11 + 0x10))(plVar11,local_b0);
      iVar14 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
      iVar8 = iVar8 + iVar19;
    }
    FUN_100781370(param_1,param_2,param_3,param_4,local_48);
    iVar29 = local_50;
    uVar25 = local_58;
    iVar22 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
    local_c0 = 0;
    local_b8 = 0;
    local_b4 = 0x80000000;
    lVar20 = (long)local_50;
    if (0 < lVar20) {
      FUN_1007fb270(&DAT_103b87f60,&local_c0,local_50,4);
    }
    FUN_10080f170(local_c0 + lVar20 * 4,local_c0,0);
    iVar21 = local_a8;
    uVar2 = local_b0;
    if (0 < iVar29) {
      uVar26 = (ulong)(iVar29 - 1);
      uVar18 = uVar26 + 1 & 0x1fffffff8;
      uVar24 = 0;
      if ((uVar18 != 0) &&
         ((uVar25 + uVar26 * 4 < local_c0 || (uVar24 = 0, local_c0 + uVar26 * 4 < uVar25)))) {
        uVar24 = 0;
        do {
          puVar15 = (undefined4 *)(uVar25 + uVar24 * 4);
          uVar3 = puVar15[1];
          uVar4 = puVar15[2];
          uVar5 = puVar15[3];
          puVar1 = (undefined8 *)(uVar25 + 0x10 + uVar24 * 4);
          uVar6 = *puVar1;
          uVar7 = puVar1[1];
          puVar12 = (undefined4 *)(local_c0 + uVar24 * 4);
          *puVar12 = *puVar15;
          puVar12[1] = uVar3;
          puVar12[2] = uVar4;
          puVar12[3] = uVar5;
          puVar1 = (undefined8 *)(local_c0 + 0x10 + uVar24 * 4);
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
          uVar24 = uVar24 + 8;
        } while (uVar18 != uVar24);
        uVar24 = uVar18;
      }
      if (uVar26 + 1 != uVar24) {
        iVar13 = iVar29 - (int)uVar24;
        puVar12 = (undefined4 *)(local_c0 + uVar24 * 4);
        puVar15 = (undefined4 *)(uVar25 + uVar24 * 4);
        do {
          *puVar12 = *puVar15;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    local_b8 = iVar29;
    lVar23 = (long)local_a8;
    iVar29 = local_a8 + iVar29;
    if ((int)(local_b4 & 0x3fffffff) < iVar29) {
      iVar13 = (local_b4 & 0x3fffffff) * 2;
      if (iVar13 < iVar29) {
        iVar13 = iVar29;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_c0,iVar13,4);
    }
    FUN_10080f170(local_c0 + (lVar23 + lVar20) * 4,local_c0 + lVar20 * 4,0);
    if (0 < iVar21) {
      uVar18 = (ulong)(iVar21 - 1);
      uVar24 = uVar18 + 1 & 0x1fffffff8;
      uVar25 = 0;
      if ((uVar24 != 0) &&
         ((uVar2 + uVar18 * 4 < local_c0 + lVar20 * 4 ||
          (uVar25 = 0, local_c0 + (uVar18 + lVar20) * 4 < uVar2)))) {
        lVar23 = local_c0 + 0x10 + lVar20 * 4;
        uVar25 = 0;
        do {
          puVar12 = (undefined4 *)(uVar2 + uVar25 * 4);
          uVar3 = puVar12[1];
          uVar4 = puVar12[2];
          uVar5 = puVar12[3];
          puVar1 = (undefined8 *)(uVar2 + 0x10 + uVar25 * 4);
          uVar6 = *puVar1;
          uVar7 = puVar1[1];
          puVar15 = (undefined4 *)(lVar23 + -0x10 + uVar25 * 4);
          *puVar15 = *puVar12;
          puVar15[1] = uVar3;
          puVar15[2] = uVar4;
          puVar15[3] = uVar5;
          puVar1 = (undefined8 *)(lVar23 + uVar25 * 4);
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
          uVar25 = uVar25 + 8;
        } while (uVar24 != uVar25);
        uVar25 = uVar24;
      }
      if (uVar18 + 1 != uVar25) {
        iVar21 = iVar21 - (int)uVar25;
        puVar12 = (undefined4 *)(local_c0 + (lVar20 + uVar25) * 4);
        puVar15 = (undefined4 *)(uVar2 + uVar25 * 4);
        do {
          *puVar12 = *puVar15;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
    }
    iVar22 = iVar22 - iVar14;
    iVar14 = iVar19 + iVar9 + iVar22;
    piVar30 = *(int **)(param_1 + 0x28);
    plVar11 = *(long **)(piVar30 + 10);
    local_b8 = iVar29;
    if (plVar11 != (long *)0x0) {
      if (iVar29 != 0) {
        iVar29 = (**(code **)(*plVar11 + 0x10))(plVar11,local_c0);
        iVar14 = iVar14 + iVar29;
        piVar30 = *(int **)(param_1 + 0x28);
      }
    }
    if (iVar14 < *piVar30 - piVar30[0xc]) {
      *(undefined4 *)(param_5 + 1) = 0;
      bVar28 = false;
    }
    else {
      bVar16 = false;
      bVar28 = false;
      do {
        uVar17 = piVar30[8];
        uVar10 = uVar17;
        if (uVar17 == (piVar30[9] & 0x3fffffffU)) {
          FUN_1007fb310(&DAT_103b87f60,piVar30 + 6,0x10);
          uVar10 = piVar30[8];
        }
        piVar30[8] = uVar10 + 1;
        if (iVar27 < iVar8) {
          iVar14 = iVar22 + 5 + iVar27;
          if (bVar16) {
            iVar14 = iVar22 + 10;
          }
          bVar28 = true;
          plVar11 = param_2 + 0x10;
          iVar29 = iVar8;
          iVar21 = iVar19;
          iVar8 = 5;
        }
        else {
          iVar14 = iVar22 + 5 + iVar8;
          if (bVar28) {
            iVar14 = iVar22 + 10;
          }
          bVar16 = true;
          plVar11 = param_2 + 0x11;
          iVar29 = iVar27;
          iVar21 = iVar9;
          iVar27 = 5;
        }
        lVar20 = *plVar11;
        *(int *)(*(long *)(piVar30 + 6) + 8 + (long)(int)uVar10 * 0x10) =
             iVar29 + 5 + *(int *)(*(long *)(param_1 + 0x28) + 0x30);
        *(uint *)(lVar20 + 0x44) = uVar17;
        iVar21 = iVar21 + -5;
        piVar30 = (int *)(*(long *)(param_1 + 0x20) + 0x10);
        *piVar30 = *piVar30 - iVar21;
        if (bVar16) {
          piVar30 = (int *)(param_2[0x11] + 0x60);
          *piVar30 = *piVar30 - iVar21;
        }
        *(int *)(param_2[0x10] + 0x60) = *(int *)(param_2[0x10] + 0x60) - iVar21;
        *(int *)(param_2 + 0xc) = (int)param_2[0xc] - iVar21;
        piVar30 = *(int **)(param_1 + 0x28);
      } while (*piVar30 - piVar30[0xc] <= iVar14);
      *(undefined4 *)(param_5 + 1) = 0;
      iVar9 = 0;
      if (bVar16) goto LAB_100781d79;
    }
    iVar9 = local_50;
    uVar25 = local_58;
    lVar20 = (long)local_50;
    uVar17 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar17 < local_50) {
      iVar27 = uVar17 * 2;
      if (iVar27 < local_50) {
        iVar27 = local_50;
      }
      FUN_1007fb270(&DAT_103b87f60,param_5,iVar27,4);
    }
    FUN_10080f170(*param_5 + lVar20 * 4,*param_5,0);
    if (0 < iVar9) {
      uVar2 = *param_5;
      uVar26 = (ulong)(iVar9 - 1);
      uVar18 = uVar26 + 1 & 0x1fffffff8;
      uVar24 = 0;
      if ((uVar18 != 0) &&
         ((uVar25 + uVar26 * 4 < uVar2 || (uVar24 = 0, uVar2 + uVar26 * 4 < uVar25)))) {
        uVar24 = 0;
        do {
          puVar12 = (undefined4 *)(uVar25 + uVar24 * 4);
          uVar3 = puVar12[1];
          uVar4 = puVar12[2];
          uVar5 = puVar12[3];
          puVar1 = (undefined8 *)(uVar25 + 0x10 + uVar24 * 4);
          uVar6 = *puVar1;
          uVar7 = puVar1[1];
          puVar15 = (undefined4 *)(uVar2 + uVar24 * 4);
          *puVar15 = *puVar12;
          puVar15[1] = uVar3;
          puVar15[2] = uVar4;
          puVar15[3] = uVar5;
          puVar1 = (undefined8 *)(uVar2 + 0x10 + uVar24 * 4);
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
          uVar24 = uVar24 + 8;
        } while (uVar18 != uVar24);
        uVar24 = uVar18;
      }
      if (uVar26 + 1 != uVar24) {
        puVar12 = (undefined4 *)(uVar2 + uVar24 * 4);
        iVar27 = iVar9 - (int)uVar24;
        puVar15 = (undefined4 *)(uVar25 + uVar24 * 4);
        do {
          *puVar12 = *puVar15;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
      }
    }
    *(int *)(param_5 + 1) = iVar9;
LAB_100781d79:
    iVar27 = local_a8;
    uVar25 = local_b0;
    if (!bVar28) {
      lVar20 = (long)local_a8;
      iVar19 = local_a8 + iVar9;
      uVar17 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
      if ((int)uVar17 < iVar19) {
        iVar8 = uVar17 * 2;
        if (iVar8 < iVar19) {
          iVar8 = iVar19;
        }
        FUN_1007fb270(&DAT_103b87f60,param_5,iVar8,4);
      }
      lVar23 = (long)iVar9;
      FUN_10080f170(*param_5 + (lVar20 + lVar23) * 4,*param_5 + lVar23 * 4,0);
      if (0 < iVar27) {
        uVar2 = *param_5;
        uVar18 = (ulong)(iVar27 - 1);
        uVar26 = uVar18 + 1 & 0x1fffffff8;
        uVar24 = 0;
        if ((uVar26 != 0) &&
           ((uVar25 + uVar18 * 4 < uVar2 + lVar23 * 4 ||
            (uVar24 = 0, uVar2 + (uVar18 + lVar23) * 4 < uVar25)))) {
          lVar20 = uVar2 + 0x10 + lVar23 * 4;
          uVar24 = 0;
          do {
            puVar15 = (undefined4 *)(uVar25 + uVar24 * 4);
            uVar3 = puVar15[1];
            uVar4 = puVar15[2];
            uVar5 = puVar15[3];
            puVar1 = (undefined8 *)(uVar25 + 0x10 + uVar24 * 4);
            uVar6 = *puVar1;
            uVar7 = puVar1[1];
            puVar12 = (undefined4 *)(lVar20 + -0x10 + uVar24 * 4);
            *puVar12 = *puVar15;
            puVar12[1] = uVar3;
            puVar12[2] = uVar4;
            puVar12[3] = uVar5;
            puVar1 = (undefined8 *)(lVar20 + uVar24 * 4);
            *puVar1 = uVar6;
            puVar1[1] = uVar7;
            uVar24 = uVar24 + 8;
          } while (uVar26 != uVar24);
          uVar24 = uVar26;
        }
        if (uVar18 + 1 != uVar24) {
          iVar27 = iVar27 - (int)uVar24;
          puVar12 = (undefined4 *)(uVar2 + (lVar23 + uVar24) * 4);
          puVar15 = (undefined4 *)(uVar25 + uVar24 * 4);
          do {
            *puVar12 = *puVar15;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
      }
      *(int *)(param_5 + 1) = iVar19;
    }
    local_b8 = 0;
    if (-1 < (int)local_b4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c0,local_b4 << 2);
    }
    local_c0 = 0;
    local_b4 = 0x80000000;
    local_a8 = 0;
    if (-1 < local_a4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_b0,local_a4 << 2);
    }
    local_b0 = 0;
    local_a4 = 0x80000000;
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_58,local_4c << 2);
    }
    return iVar14;
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) == 0) {
    iVar9 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
    if (param_2 == (long *)0x0) goto LAB_1007817a2;
  }
  else {
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)param_2[0xd];
    iVar9 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
  }
  plVar11 = param_2;
  do {
    if (*(char *)((long)plVar11 + 0x3d) != '\0') break;
    *(undefined1 *)((long)plVar11 + 0x3d) = 1;
    plVar11 = (long *)*plVar11;
  } while (plVar11 != (long *)0x0);
LAB_1007817a2:
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_1007833b0(param_1,param_2,param_3,param_4);
  FUN_100782c00(param_1,param_2,param_4);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined1 *)((long)param_2 + 0x3c) = 1;
  iVar27 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
  puVar12 = (undefined4 *)param_2[0xd];
  uVar17 = (uint)param_5[1];
  if (uVar17 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_5,4);
    uVar17 = (uint)param_5[1];
  }
  iVar27 = iVar27 - iVar9;
  *(undefined4 *)(*param_5 + (long)(int)uVar17 * 4) = *puVar12;
  *(int *)(param_5 + 1) = (int)param_5[1] + 1;
  local_34 = *(undefined4 *)param_2[0xd];
  plVar11 = *(long **)(*(long *)(param_1 + 0x28) + 0x28);
  if (plVar11 != (long *)0x0) {
    iVar9 = (**(code **)(*plVar11 + 0x10))(plVar11,&local_34,1);
    iVar27 = iVar27 + iVar9;
  }
  return iVar27;
}

