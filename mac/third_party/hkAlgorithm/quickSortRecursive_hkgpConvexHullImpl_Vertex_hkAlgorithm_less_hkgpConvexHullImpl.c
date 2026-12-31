// hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>  macOS 0x10000a4e0

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex,
   hkAlgorithm::less<hkgpConvexHullImpl::Vertex> >(hkgpConvexHullImpl::Vertex*, int, int,
   hkAlgorithm::less<hkgpConvexHullImpl::Vertex>) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
               (long param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  int aiStack_78 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  uVar19 = (ulong)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
LAB_10000a530:
  iVar9 = (int)uVar19;
  lVar12 = (long)((int)(iVar9 + param_3) >> 1) * 0x40;
  puVar1 = (undefined4 *)(param_1 + 0x10 + lVar12);
  local_68 = *puVar1;
  uStack_64 = puVar1[1];
  uStack_60 = puVar1[2];
  uStack_5c = puVar1[3];
  local_48 = *(undefined8 *)(param_1 + 0x30 + lVar12);
  local_50 = *(undefined8 *)(param_1 + 0x28 + lVar12);
  local_58 = *(undefined8 *)(param_1 + 0x20 + lVar12);
  uVar16 = (ulong)param_3;
LAB_10000a570:
  uVar19 = (ulong)(int)uVar19;
  piVar13 = (int *)(uVar19 * 0x40 + param_1 + 0x20);
  do {
    lVar12 = 8;
    piVar14 = piVar13;
LAB_10000a590:
    if (aiStack_78[lVar12] <= *piVar14) {
      if (*piVar14 <= aiStack_78[lVar12]) break;
      goto LAB_10000a5ad;
    }
    uVar19 = uVar19 + 1;
    piVar13 = piVar13 + 0x10;
  } while( true );
  iVar15 = (int)lVar12;
  lVar12 = lVar12 + 1;
  piVar14 = piVar14 + 1;
  if (2 < iVar15 + -7) {
LAB_10000a5ad:
    uVar16 = (ulong)(int)uVar16;
    piVar13 = (int *)(uVar16 * 0x40 + param_1 + 0x20);
    goto LAB_10000a5c7;
  }
  goto LAB_10000a590;
LAB_10000a5c7:
  lVar12 = 8;
  piVar14 = piVar13;
LAB_10000a5d0:
  if (*piVar14 <= aiStack_78[lVar12]) {
    if (aiStack_78[lVar12] <= *piVar14) goto code_r0x00010000a5de;
    goto LAB_10000a5ed;
  }
  uVar16 = uVar16 - 1;
  piVar13 = piVar13 + -0x10;
  goto LAB_10000a5c7;
code_r0x00010000a5de:
  iVar15 = (int)lVar12;
  lVar12 = lVar12 + 1;
  piVar14 = piVar14 + 1;
  if (2 < iVar15 + -7) {
LAB_10000a5ed:
    iVar15 = (int)uVar16;
    iVar18 = (int)uVar19;
    if (iVar18 <= iVar15) {
      if (iVar15 != iVar18) {
        lVar12 = uVar16 * 0x40;
        puVar2 = (undefined8 *)(param_1 + 0x10 + lVar12);
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        uVar5 = *(undefined4 *)(param_1 + 0x28 + lVar12);
        uVar6 = *(undefined8 *)(param_1 + 0x20 + lVar12);
        uVar4 = *(undefined4 *)(param_1 + 0x2c + lVar12);
        uVar7 = *(undefined8 *)(param_1 + 0x30 + lVar12);
        lVar17 = uVar19 * 0x40;
        puVar2 = (undefined8 *)(param_1 + 0x10 + lVar17);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(param_1 + 0x10 + lVar12);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        *(undefined8 *)(param_1 + 0x30 + lVar12) = *(undefined8 *)(param_1 + 0x30 + lVar17);
        uVar8 = *(undefined8 *)(param_1 + 0x20 + lVar17);
        *(undefined8 *)(param_1 + 0x28 + lVar12) = *(undefined8 *)(param_1 + 0x28 + lVar17);
        *(undefined8 *)(param_1 + 0x20 + lVar12) = uVar8;
        puVar2 = (undefined8 *)(param_1 + 0x10 + lVar17);
        *puVar2 = uVar10;
        puVar2[1] = uVar11;
        *(undefined4 *)(param_1 + 0x28 + lVar17) = uVar5;
        *(undefined8 *)(param_1 + 0x20 + lVar17) = uVar6;
        *(undefined4 *)(param_1 + 0x2c + lVar17) = uVar4;
        *(undefined8 *)(param_1 + 0x30 + lVar17) = uVar7;
      }
      uVar16 = (ulong)(iVar15 - 1);
      uVar19 = (ulong)(iVar18 + 1);
    }
    if ((int)uVar19 <= (int)uVar16) goto LAB_10000a570;
    if (iVar9 < (int)uVar16) {
      quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
                (param_1);
    }
    if ((int)param_3 <= (int)uVar19) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    goto LAB_10000a530;
  }
  goto LAB_10000a5d0;
}

