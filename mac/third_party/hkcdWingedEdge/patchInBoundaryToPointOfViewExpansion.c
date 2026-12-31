// hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion(int, hkcdWingedEdge::Edge*, hkcdWingedEdge::Vertex*)  macOS 0x100747800

char FUN_100747800(long param_1,int param_2,undefined8 *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  long local_358 [100];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar19 = 0;
  iVar6 = param_2;
  if ((param_2 != 0) && (iVar13 = *(int *)(param_1 + 0xc), 0 < iVar13)) {
    uVar18 = -param_2;
    if ((uint)-param_2 < (uint)-iVar13) {
      uVar18 = -iVar13;
    }
    iVar19 = -uVar18;
    plVar11 = (long *)(param_1 + 0xdd8 + (long)iVar13 * 8);
    plVar9 = local_358;
    iVar6 = iVar19;
    do {
      iVar13 = iVar13 + -1;
      *plVar9 = *plVar11;
      *(int *)(param_1 + 0xc) = iVar13;
      plVar9 = plVar9 + 1;
      plVar11 = plVar11 + -1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar6 = uVar18 + param_2;
  }
  if (0 < iVar6) {
    lVar17 = (long)iVar19;
    iVar13 = *(int *)(param_1 + 0x10);
    lVar14 = (long)iVar13;
    uVar7 = (ulong)(iVar6 - 1) + 1;
    uVar20 = uVar7 & 0xfffffffffffffffc;
    uVar7 = uVar7 & 0xfffffffffffffffc;
    lVar21 = lVar14;
    lVar16 = lVar17;
    if (uVar7 != 0) {
      lVar16 = uVar20 + lVar17;
      lVar21 = uVar20 + lVar14;
      plVar9 = local_358 + (long)iVar19 + 2;
      lVar10 = lVar14 * 0x80 + 0x1180 + param_1;
      do {
        plVar9[-2] = lVar10 + -0x80;
        plVar9[-1] = lVar10;
        *plVar9 = param_1 + 0x1100 + (lVar14 + 2) * 0x80;
        plVar9[1] = param_1 + 0x1100 + (lVar14 + 3) * 0x80;
        plVar9 = plVar9 + 4;
        lVar10 = lVar10 + 0x200;
        lVar14 = lVar14 + 4;
        uVar7 = uVar7 - 4;
      } while (uVar7 != 0);
    }
    if ((ulong)(iVar6 - 1) + 1 + lVar17 != lVar16) {
      lVar21 = lVar21 * 0x80 + 0x1100 + param_1;
      plVar9 = local_358 + lVar16;
      iVar19 = (iVar19 + iVar6) - (int)lVar16;
      do {
        *plVar9 = lVar21;
        lVar21 = lVar21 + 0x80;
        plVar9 = plVar9 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    *(int *)(param_1 + 0x10) = iVar13 + iVar6;
  }
  puVar15 = param_3;
  if (0 < param_2) {
    plVar9 = local_358;
    iVar6 = 1;
    do {
      plVar9 = plVar9 + 1;
      cVar5 = '\x02';
      if (puVar15 == (undefined8 *)0x0) goto LAB_100747c2a;
      pfVar1 = (float *)plVar9[-1];
      plVar11 = local_358;
      if (iVar6 < param_2) {
        plVar11 = plVar9;
      }
      lVar16 = *plVar11;
      *(float **)(pfVar1 + 10) = pfVar1;
      *(float **)(pfVar1 + 6) = pfVar1 + 0xc;
      *(float **)(pfVar1 + 0x12) = pfVar1;
      *(float **)(pfVar1 + 0xe) = pfVar1 + 0x14;
      *(float **)(pfVar1 + 0x1a) = pfVar1;
      *(float **)(pfVar1 + 0x16) = pfVar1 + 4;
      pfVar2 = (float *)*puVar15;
      pfVar3 = *(float **)puVar15[1];
      *(float **)(pfVar1 + 4) = pfVar3;
      *(float **)(pfVar1 + 0xc) = pfVar2;
      *(float **)(pfVar1 + 0x14) = param_4;
      puVar15[2] = pfVar1 + 4;
      *(undefined8 **)(pfVar1 + 8) = puVar15;
      *(float **)(lVar16 + 0x40) = pfVar1 + 0x14;
      *(long *)(pfVar1 + 0x18) = lVar16 + 0x30;
      fVar24 = *pfVar3 - *pfVar2;
      fVar26 = pfVar3[1] - pfVar2[1];
      fVar25 = pfVar3[2] - pfVar2[2];
      fVar22 = *pfVar2 - *param_4;
      fVar28 = pfVar2[1] - param_4[1];
      fVar23 = pfVar2[2] - param_4[2];
      fVar27 = fVar26 * fVar23 - fVar25 * fVar28;
      fVar23 = fVar25 * fVar22 - fVar23 * fVar24;
      fVar24 = fVar28 * fVar24 - fVar22 * fVar26;
      fVar22 = fVar24 * fVar24 + fVar23 * fVar23 + fVar27 * fVar27;
      if (fVar22 <= 0.0) goto LAB_100747c2a;
      fVar25 = fVar22 * 0.5;
      fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar25 * fVar22;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar25 * fVar22;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar25 * fVar22;
      pfVar1[0x1c] = pfVar3[2] * fVar22 * fVar24 +
                     pfVar3[1] * fVar22 * fVar23 + *pfVar3 * fVar22 * fVar27;
      *pfVar1 = fVar22 * fVar27;
      pfVar1[1] = fVar22 * fVar23;
      pfVar1[2] = fVar22 * fVar24;
      pfVar1[3] = fVar22 * 0.0;
      puVar12 = puVar15 + 1;
      puVar15 = *(undefined8 **)(*(long *)*puVar12 + 0x30);
      *(undefined8 *)(*(long *)*puVar12 + 0x30) = 0;
      bVar4 = iVar6 < param_2;
      iVar6 = iVar6 + 1;
    } while (bVar4);
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (0 < iVar6) {
    puVar8 = (undefined4 *)(param_1 + 0x1174);
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 0x20;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = *(int *)(param_1 + 8);
  if (0 < iVar6) {
    puVar12 = (undefined8 *)(param_1 + 0x50);
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  cVar5 = (puVar15 != param_3) * '\x02';
LAB_100747c2a:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return cVar5;
}

