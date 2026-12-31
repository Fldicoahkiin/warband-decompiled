// hkgpConvexHull::getBoundingBox(hkgpConvexHull::Inputs, float, float) const  Linux 0x13bac80

/* hkgpConvexHull::getBoundingBox(hkgpConvexHull::Inputs, float, float) const */

float * hkgpConvexHull::getBoundingBox
                  (float param_1,float param_2,float *param_3,hkgpConvexHull *param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  Vertex *pVVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 in_XMM6 [16];
  undefined1 auVar27 [16];
  
  lVar10 = (long)param_5;
  lVar9 = *(long *)(param_4 + 0x10);
  pauVar1 = (undefined1 (*) [16])(lVar9 + 0xb0 + lVar10 * 0x20);
  auVar27._4_4_ = -(uint)(*(float *)(pauVar1[1] + 4) < *(float *)(*pauVar1 + 4));
  auVar27._0_4_ = -(uint)(*(float *)pauVar1[1] < *(float *)*pauVar1);
  auVar27._8_4_ = -(uint)(*(float *)(pauVar1[1] + 8) < *(float *)(*pauVar1 + 8));
  auVar27._12_4_ = -(uint)(*(float *)(pauVar1[1] + 0xc) < *(float *)(*pauVar1 + 0xc));
  uVar4 = movmskps((int)(lVar10 * 0x20),auVar27);
  if (((uVar4 & 7) != 0) && (iVar5 = getNumVertices(param_4), 0 < iVar5)) {
    if (param_5 == 0) {
      pVVar6 = (Vertex *)getFirstVertex(param_4);
      puVar7 = (undefined8 *)getSourcePosition(param_4,pVVar6);
      uVar12 = puVar7[1];
      *(undefined8 *)*pauVar1 = *puVar7;
      *(undefined8 *)(*pauVar1 + 8) = uVar12;
      pauVar8 = (undefined1 (*) [16])getSourcePosition(param_4,pVVar6);
      auVar27 = *pauVar8;
      while( true ) {
        pauVar1[1] = auVar27;
        pVVar6 = (Vertex *)getNext(param_4,pVVar6);
        if (pVVar6 == (Vertex *)0x0) break;
        pauVar8 = (undefined1 (*) [16])getSourcePosition(param_4,pVVar6);
        auVar27 = minps(*pauVar1,*pauVar8);
        *pauVar1 = auVar27;
        auVar27 = maxps(pauVar1[1],*pauVar8);
      }
    }
    else {
      pVVar6 = (Vertex *)getFirstVertex(param_4);
      uVar12 = getPosition((Vertex *)param_4);
      *(undefined8 *)*pauVar1 = uVar12;
      *(undefined8 *)(*pauVar1 + 8) = extraout_XMM0_Qb;
      auVar15._0_8_ = getPosition((Vertex *)param_4);
      auVar15._8_8_ = extraout_XMM0_Qb_00;
      while( true ) {
        pauVar1[1] = auVar15;
        pVVar6 = (Vertex *)getNext(param_4,pVVar6);
        if (pVVar6 == (Vertex *)0x0) break;
        auVar14._0_8_ = getPosition((Vertex *)param_4);
        auVar14._8_8_ = extraout_XMM0_Qb_01;
        auVar27 = minps(*pauVar1,auVar14);
        auVar15 = maxps(auVar14,pauVar1[1]);
        *pauVar1 = auVar27;
      }
    }
  }
  if ((0.0 < param_2) || (param_1 != 1.0)) {
    pfVar2 = (float *)(lVar9 + 0xb0 + lVar10 * 0x20);
    fVar23 = *pfVar2;
    fVar24 = pfVar2[1];
    fVar25 = pfVar2[2];
    fVar26 = pfVar2[3];
    fVar19 = pfVar2[4];
    fVar20 = pfVar2[5];
    fVar21 = pfVar2[6];
    fVar22 = pfVar2[7];
    if (0.0 < param_2) {
      fVar11 = (fVar19 - fVar23) * (fVar19 - fVar23);
      fVar16 = (fVar20 - fVar24) * (fVar20 - fVar24);
      fVar17 = (fVar21 - fVar25) * (fVar21 - fVar25);
      auVar13._0_4_ = fVar17 + fVar16 + fVar11;
      auVar13._4_4_ = fVar17 + fVar16 + fVar11;
      auVar13._8_4_ = fVar17 + fVar16 + fVar11;
      auVar13._12_4_ = fVar17 + fVar16 + fVar11;
      auVar27 = rsqrtps(in_XMM6,auVar13);
      fVar11 = auVar27._0_4_;
      fVar16 = auVar27._4_4_;
      fVar17 = auVar27._8_4_;
      fVar18 = auVar27._12_4_;
      fVar11 = param_2 * (float)0x3f000000 *
               (float)(~-(uint)(auVar13._0_4_ <= 0.0) &
                      (uint)(fVar11 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar13._0_4_ * fVar11 * fVar11) * auVar13._0_4_))
      ;
      fVar16 = param_2 * (float)0x3f000000 *
               (float)(~-(uint)(auVar13._4_4_ <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar13._4_4_ * fVar16 * fVar16) * auVar13._4_4_))
      ;
      fVar17 = param_2 * (float)0x3f000000 *
               (float)(~-(uint)(auVar13._8_4_ <= 0.0) &
                      (uint)(fVar17 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar13._8_4_ * fVar17 * fVar17) * auVar13._8_4_))
      ;
      fVar18 = param_2 * (float)0x3f000000 *
               (float)(~-(uint)(auVar13._12_4_ <= 0.0) &
                      (uint)(fVar18 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar13._12_4_ * fVar18 * fVar18) * auVar13._12_4_
                            ));
      fVar23 = fVar23 - fVar11;
      fVar24 = fVar24 - fVar16;
      fVar25 = fVar25 - fVar17;
      fVar26 = fVar26 - fVar18;
      fVar19 = fVar19 + fVar11;
      fVar20 = fVar20 + fVar16;
      fVar21 = fVar21 + fVar17;
      fVar22 = fVar22 + fVar18;
    }
    if (param_1 != 1.0) {
      fVar11 = (fVar19 + fVar23) * (float)0x3f000000;
      fVar16 = (fVar20 + fVar24) * (float)0x3f000000;
      fVar17 = (fVar21 + fVar25) * (float)0x3f000000;
      fVar18 = (fVar22 + fVar26) * (float)0x3f000000;
      fVar19 = param_1 * (float)0x3f000000 * (fVar19 - fVar23);
      fVar20 = param_1 * (float)0x3f000000 * (fVar20 - fVar24);
      fVar21 = param_1 * (float)0x3f000000 * (fVar21 - fVar25);
      fVar22 = param_1 * (float)0x3f000000 * (fVar22 - fVar26);
      fVar23 = fVar11 - fVar19;
      fVar24 = fVar16 - fVar20;
      fVar25 = fVar17 - fVar21;
      fVar26 = fVar18 - fVar22;
      fVar19 = fVar11 + fVar19;
      fVar20 = fVar16 + fVar20;
      fVar21 = fVar17 + fVar21;
      fVar22 = fVar18 + fVar22;
    }
    *param_3 = fVar23;
    param_3[1] = fVar24;
    param_3[2] = fVar25;
    param_3[3] = fVar26;
    param_3[4] = fVar19;
    param_3[5] = fVar20;
    param_3[6] = fVar21;
    param_3[7] = fVar22;
  }
  else {
    lVar9 = lVar9 + lVar10 * 0x20;
    uVar12 = *(undefined8 *)(lVar9 + 200);
    *(undefined8 *)param_3 = *(undefined8 *)(lVar9 + 0xb0);
    uVar3 = *(undefined8 *)(lVar9 + 0xb8);
    *(undefined8 *)(param_3 + 6) = uVar12;
    *(undefined8 *)(param_3 + 2) = uVar3;
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(lVar9 + 0xc0);
  }
  return param_3;
}

