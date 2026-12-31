// hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion(int, hkcdWingedEdge::Edge*, hkcdWingedEdge::Vertex*)  Linux 0x12c0450

/* hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion(int, hkcdWingedEdge::Edge*,
   hkcdWingedEdge::Vertex*) */

char __thiscall
hkcdWingedEdge::patchInBoundaryToPointOfViewExpansion
          (hkcdWingedEdge *this,int param_1,Edge *param_2,Vertex *param_3)

{
  Edge *pEVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  hkcdWingedEdge *phVar10;
  int iVar11;
  Edge *pEVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar30;
  undefined1 in_XMM4 [16];
  undefined1 auVar29 [16];
  float fVar31;
  long local_348 [100];
  
  iVar13 = param_1;
  if ((param_1 == 0) || (*(int *)(this + 0xc) + -1 < 0)) {
    iVar11 = 0;
  }
  else {
    lVar8 = 0;
    iVar14 = *(int *)(this + 0xc) + -1;
    while( true ) {
      iVar11 = (int)lVar8 + 1;
      local_348[lVar8] = *(long *)(this + (long)iVar14 * 8 + 0xde0);
      iVar13 = iVar13 + -1;
      lVar8 = lVar8 + 1;
      if ((iVar13 != 0 & (byte)~(byte)((uint)(iVar14 + -1) >> 0x18) >> 7) == 0) break;
      iVar14 = iVar14 + -1;
    }
    *(int *)(this + 0xc) = iVar14;
  }
  if (0 < iVar13) {
    iVar14 = *(int *)(this + 0x10);
    lVar15 = (long)iVar14;
    lVar8 = lVar15 + 1;
    lVar16 = lVar15;
    while (lVar9 = lVar8,
          local_348[(iVar11 - lVar15) + lVar16] = (long)(this + (lVar16 + 0x22) * 0x80),
          lVar9 != (ulong)(iVar13 - 1U) + lVar15 + 1) {
      lVar16 = lVar9;
      lVar8 = lVar9 + 1;
    }
    *(uint *)(this + 0x10) = iVar14 + 1 + (iVar13 - 1U);
  }
  pEVar12 = param_2;
  if (param_1 < 1) {
LAB_012c0667:
    iVar13 = *(int *)(this + 0x10);
    if (0 < iVar13) {
      phVar10 = this + 0x1174;
      do {
        *(undefined4 *)phVar10 = 0;
        phVar10 = phVar10 + 0x80;
      } while (phVar10 != this + (ulong)(iVar13 - 1) * 0x80 + 0x11f4);
    }
    iVar13 = 0;
    if (0 < *(int *)(this + 8)) {
      do {
        lVar8 = (long)iVar13;
        iVar13 = iVar13 + 1;
        *(undefined8 *)(this + lVar8 * 0x40 + 0x50) = 0;
      } while (iVar13 < *(int *)(this + 8));
    }
    return (param_2 != pEVar12) * '\x02';
  }
  if (param_2 != (Edge *)0x0) {
    plVar17 = local_348;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 1;
      pfVar2 = (float *)*plVar17;
      lVar8 = local_348[0];
      if (iVar13 < param_1) {
        lVar8 = plVar17[1];
      }
      *(float **)(pfVar2 + 10) = pfVar2;
      *(float **)(pfVar2 + 6) = pfVar2 + 0xc;
      *(float **)(pfVar2 + 0x12) = pfVar2;
      *(float **)(pfVar2 + 0xe) = pfVar2 + 0x14;
      *(float **)(pfVar2 + 0x1a) = pfVar2;
      *(float **)(pfVar2 + 0x16) = pfVar2 + 4;
      pfVar3 = *(float **)pEVar12;
      pfVar4 = (float *)**(long **)(pEVar12 + 8);
      *(Vertex **)(pfVar2 + 0x14) = param_3;
      *(float **)(pfVar2 + 0xc) = pfVar3;
      *(float **)(pfVar2 + 4) = pfVar4;
      *(float **)(pEVar12 + 0x10) = pfVar2 + 4;
      *(Edge **)(pfVar2 + 8) = pEVar12;
      *(float **)(lVar8 + 0x40) = pfVar2 + 0x14;
      *(long *)(pfVar2 + 0x18) = lVar8 + 0x30;
      fVar5 = *pfVar4;
      fVar6 = pfVar4[1];
      fVar7 = pfVar4[2];
      fVar19 = fVar5 - *pfVar3;
      fVar20 = fVar6 - pfVar3[1];
      fVar21 = fVar7 - pfVar3[2];
      fVar22 = pfVar4[3] - pfVar3[3];
      fVar23 = *pfVar3 - *(float *)param_3;
      fVar24 = pfVar3[1] - *(float *)(param_3 + 4);
      fVar25 = pfVar3[2] - *(float *)(param_3 + 8);
      fVar28 = pfVar3[3] - *(float *)(param_3 + 0xc);
      fVar18 = fVar24 * fVar19 - fVar20 * fVar23;
      fVar20 = fVar25 * fVar20 - fVar21 * fVar24;
      fVar19 = fVar23 * fVar21 - fVar19 * fVar25;
      fVar21 = fVar20 * fVar20;
      fVar24 = fVar19 * fVar19;
      fVar26 = fVar18 * fVar18;
      fVar23 = fVar26 + fVar24 + fVar21;
      fVar25 = fVar26 + fVar24 + fVar21;
      fVar27 = fVar26 + fVar24 + fVar21;
      fVar26 = fVar26 + fVar24 + fVar21;
      if (fVar23 <= 0.0) {
        return '\x02';
      }
      auVar29._4_4_ = fVar25;
      auVar29._0_4_ = fVar23;
      auVar29._8_4_ = fVar27;
      auVar29._12_4_ = fVar26;
      auVar29 = rsqrtps(in_XMM4,auVar29);
      fVar21 = auVar29._0_4_;
      fVar24 = auVar29._4_4_;
      fVar30 = auVar29._8_4_;
      fVar31 = auVar29._12_4_;
      in_XMM4._0_4_ = (float)0x40400000 - fVar23 * fVar21 * fVar21;
      in_XMM4._4_4_ = (float)0x40400000 - fVar25 * fVar24 * fVar24;
      in_XMM4._8_4_ = (float)0x40400000 - fVar27 * fVar30 * fVar30;
      in_XMM4._12_4_ = (float)0x40400000 - fVar26 * fVar31 * fVar31;
      fVar20 = (float)(~-(uint)(fVar23 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * in_XMM4._0_4_))
               * fVar20;
      fVar19 = (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar24 * (float)0x3f000000 * in_XMM4._4_4_))
               * fVar19;
      fVar18 = (float)(~-(uint)(fVar27 <= 0.0) & (uint)(fVar30 * (float)0x3f000000 * in_XMM4._8_4_))
               * fVar18;
      *pfVar2 = fVar20;
      pfVar2[1] = fVar19;
      pfVar2[2] = fVar18;
      pfVar2[3] = (float)(~-(uint)(fVar26 <= 0.0) &
                         (uint)(fVar31 * (float)0x3f000000 * in_XMM4._12_4_)) *
                  (fVar28 * fVar22 - fVar22 * fVar28);
      pfVar2[0x1c] = fVar18 * fVar7 + fVar19 * fVar6 + fVar20 * fVar5;
      pEVar1 = pEVar12 + 8;
      pEVar12 = *(Edge **)(**(long **)pEVar1 + 0x30);
      *(undefined8 *)(**(long **)pEVar1 + 0x30) = 0;
      if (iVar13 == param_1) goto LAB_012c0667;
      plVar17 = plVar17 + 1;
    } while (pEVar12 != (Edge *)0x0);
  }
  return '\x02';
}

