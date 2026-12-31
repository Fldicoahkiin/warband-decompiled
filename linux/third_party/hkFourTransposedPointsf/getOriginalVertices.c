// hkFourTransposedPointsf::getOriginalVertices(hkFourTransposedPointsf const*, int, hkcdVertex*)  Linux 0x1381080

/* hkFourTransposedPointsf::getOriginalVertices(hkFourTransposedPointsf const*, int, hkcdVertex*) */

void hkFourTransposedPointsf::getOriginalVertices
               (hkFourTransposedPointsf *param_1,int param_2,hkcdVertex *param_3)

{
  hkFourTransposedPointsf *phVar1;
  hkcdVertex *phVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  hkcdVertex *phVar16;
  uint uVar17;
  long lVar18;
  hkFourTransposedPointsf *phVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar21 = 0;
  iVar22 = 1;
  uVar17 = param_2 + 3U >> 2;
  if (uVar17 != 0) {
    uVar20 = 0;
    phVar16 = param_3;
    phVar19 = param_1;
    iVar23 = 2;
    iVar24 = 3;
    do {
      uVar3 = *(undefined4 *)phVar19;
      uVar4 = *(undefined4 *)(phVar19 + 4);
      uVar5 = *(undefined4 *)(phVar19 + 8);
      uVar6 = *(undefined4 *)(phVar19 + 0xc);
      uVar20 = uVar20 + 1;
      *(undefined4 *)phVar16 = uVar3;
      *(undefined4 *)(phVar16 + 4) = uVar4;
      *(undefined4 *)(phVar16 + 8) = uVar5;
      *(undefined4 *)(phVar16 + 0xc) = uVar6;
      phVar1 = param_1 + (long)(phVar19 + (0x10 - (long)param_1));
      uVar7 = *(undefined4 *)phVar1;
      uVar8 = *(undefined4 *)(phVar1 + 4);
      uVar9 = *(undefined4 *)(phVar1 + 8);
      uVar10 = *(undefined4 *)(phVar1 + 0xc);
      phVar2 = param_3 + (long)(phVar16 + (0x10 - (long)param_3));
      *(undefined4 *)phVar2 = uVar7;
      *(undefined4 *)(phVar2 + 4) = uVar8;
      *(undefined4 *)(phVar2 + 8) = uVar9;
      *(undefined4 *)(phVar2 + 0xc) = uVar10;
      phVar1 = param_1 + (long)(phVar19 + (0x20 - (long)param_1));
      uVar11 = *(undefined4 *)phVar1;
      uVar12 = *(undefined4 *)(phVar1 + 4);
      uVar13 = *(undefined4 *)(phVar1 + 8);
      uVar14 = *(undefined4 *)(phVar1 + 0xc);
      *(undefined4 *)phVar16 = uVar3;
      *(undefined4 *)(phVar16 + 4) = uVar7;
      *(undefined4 *)(phVar16 + 8) = uVar11;
      *(int *)(phVar16 + 0xc) = iVar21;
      phVar2 = param_3 + (long)(phVar16 + (0x10 - (long)param_3));
      *(undefined4 *)phVar2 = uVar4;
      *(undefined4 *)(phVar2 + 4) = uVar8;
      *(undefined4 *)(phVar2 + 8) = uVar12;
      *(int *)(phVar2 + 0xc) = iVar22;
      iVar21 = iVar21 + 4;
      iVar22 = iVar22 + 4;
      phVar2 = param_3 + (long)(phVar16 + (0x20 - (long)param_3));
      *(undefined4 *)phVar2 = uVar5;
      *(undefined4 *)(phVar2 + 4) = uVar9;
      *(undefined4 *)(phVar2 + 8) = uVar13;
      *(int *)(phVar2 + 0xc) = iVar23;
      phVar2 = param_3 + (long)(phVar16 + (0x30 - (long)param_3));
      *(undefined4 *)phVar2 = uVar6;
      *(undefined4 *)(phVar2 + 4) = uVar10;
      *(undefined4 *)(phVar2 + 8) = uVar14;
      *(int *)(phVar2 + 0xc) = iVar24;
      phVar16 = phVar16 + 0x40;
      phVar19 = phVar19 + 0x30;
      iVar23 = iVar23 + 4;
      iVar24 = iVar24 + 4;
    } while (uVar17 != uVar20);
  }
  if (param_2 < (int)(uVar17 * 4)) {
    lVar18 = (long)param_2;
    phVar16 = param_3 + lVar18 * 0x10;
    do {
      uVar15 = *(undefined8 *)(param_3 + (lVar18 + -1) * 0x10 + 8);
      *(undefined8 *)phVar16 = *(undefined8 *)(param_3 + (lVar18 + -1) * 0x10);
      *(undefined8 *)(phVar16 + 8) = uVar15;
      phVar16 = phVar16 + 0x10;
    } while (phVar16 != param_3 + ((ulong)(~param_2 + uVar17 * 4) + lVar18) * 0x10 + 0x10);
  }
  return;
}

