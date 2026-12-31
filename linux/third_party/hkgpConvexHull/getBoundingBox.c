// hkgpConvexHull::getBoundingBox(hkgpConvexHull::Inputs, float, float) const  Linux 0x13bac80

/* hkgpConvexHull::getBoundingBox(hkgpConvexHull::Inputs, float, float) const */

float * hkgpConvexHull::getBoundingBox
                  (float param_1,float param_2,float *param_3,hkgpConvexHull *param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  Vertex *pVVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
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
  
  lVar11 = (long)param_5;
  lVar10 = *(long *)(param_4 + 0x10);
  pauVar1 = (undefined1 (*) [16])(lVar10 + 0xb0 + lVar11 * 0x20);
  auVar27._4_4_ = -(uint)(*(float *)(pauVar1[1] + 4) < *(float *)(*pauVar1 + 4));
  auVar27._0_4_ = -(uint)(*(float *)pauVar1[1] < *(float *)*pauVar1);
  auVar27._8_4_ = -(uint)(*(float *)(pauVar1[1] + 8) < *(float *)(*pauVar1 + 8));
  auVar27._12_4_ = -(uint)(*(float *)(pauVar1[1] + 0xc) < *(float *)(*pauVar1 + 0xc));
  uVar5 = movmskps((int)(lVar11 * 0x20),auVar27);
  if (((uVar5 & 7) != 0) && (iVar6 = getNumVertices(param_4), 0 < iVar6)) {
    if (param_5 == 0) {
      pVVar7 = (Vertex *)getFirstVertex(param_4);
      puVar8 = (undefined8 *)getSourcePosition(param_4,pVVar7);
      uVar3 = puVar8[1];
      *(undefined8 *)*pauVar1 = *puVar8;
      *(undefined8 *)(*pauVar1 + 8) = uVar3;
      pauVar9 = (undefined1 (*) [16])getSourcePosition(param_4,pVVar7);
      auVar27 = *pauVar9;
      while( true ) {
        pauVar1[1] = auVar27;
        pVVar7 = (Vertex *)getNext(param_4,pVVar7);
        if (pVVar7 == (Vertex *)0x0) break;
        pauVar9 = (undefined1 (*) [16])getSourcePosition(param_4,pVVar7);
        auVar27 = minps(*pauVar1,*pauVar9);
        *pauVar1 = auVar27;
        auVar27 = maxps(pauVar1[1],*pauVar9);
      }
    }
    else {
      pVVar7 = (Vertex *)getFirstVertex(param_4);
      fVar23 = getPosition((Vertex *)param_4);
      *(float *)*pauVar1 = fVar23;
      *(undefined4 *)(*pauVar1 + 4) = extraout_XMM0_Db;
      *(undefined4 *)(*pauVar1 + 8) = extraout_XMM0_Dc;
      *(undefined4 *)(*pauVar1 + 0xc) = extraout_XMM0_Dd;
      auVar15._0_4_ = getPosition((Vertex *)param_4);
      auVar15._4_12_ = extraout_var;
      while( true ) {
        pauVar1[1] = auVar15;
        pVVar7 = (Vertex *)getNext(param_4,pVVar7);
        if (pVVar7 == (Vertex *)0x0) break;
        auVar14._0_4_ = getPosition((Vertex *)param_4);
        auVar14._4_12_ = extraout_var_00;
        auVar27 = minps(*pauVar1,auVar14);
        auVar15 = maxps(auVar14,pauVar1[1]);
        *pauVar1 = auVar27;
      }
    }
  }
  if ((0.0 < param_2) || (param_1 != 1.0)) {
    pfVar2 = (float *)(lVar10 + 0xb0 + lVar11 * 0x20);
    fVar23 = *pfVar2;
    fVar24 = pfVar2[1];
    fVar25 = pfVar2[2];
    fVar26 = pfVar2[3];
    fVar19 = pfVar2[4];
    fVar20 = pfVar2[5];
    fVar21 = pfVar2[6];
    fVar22 = pfVar2[7];
    if (0.0 < param_2) {
      fVar12 = (fVar19 - fVar23) * (fVar19 - fVar23);
      fVar16 = (fVar20 - fVar24) * (fVar20 - fVar24);
      fVar17 = (fVar21 - fVar25) * (fVar21 - fVar25);
      auVar13._0_4_ = fVar17 + fVar16 + fVar12;
      auVar13._4_4_ = fVar17 + fVar16 + fVar12;
      auVar13._8_4_ = fVar17 + fVar16 + fVar12;
      auVar13._12_4_ = fVar17 + fVar16 + fVar12;
      auVar27 = rsqrtps(in_XMM6,auVar13);
      fVar12 = auVar27._0_4_;
      fVar16 = auVar27._4_4_;
      fVar17 = auVar27._8_4_;
      fVar18 = auVar27._12_4_;
      fVar12 = param_2 * (float)0x3f000000 *
               (float)(~-(uint)(auVar13._0_4_ <= 0.0) &
                      (uint)(fVar12 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar13._0_4_ * fVar12 * fVar12) * auVar13._0_4_))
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
      fVar23 = fVar23 - fVar12;
      fVar24 = fVar24 - fVar16;
      fVar25 = fVar25 - fVar17;
      fVar26 = fVar26 - fVar18;
      fVar19 = fVar19 + fVar12;
      fVar20 = fVar20 + fVar16;
      fVar21 = fVar21 + fVar17;
      fVar22 = fVar22 + fVar18;
    }
    if (param_1 != 1.0) {
      fVar12 = (fVar19 + fVar23) * (float)0x3f000000;
      fVar16 = (fVar20 + fVar24) * (float)0x3f000000;
      fVar17 = (fVar21 + fVar25) * (float)0x3f000000;
      fVar18 = (fVar22 + fVar26) * (float)0x3f000000;
      fVar19 = param_1 * (float)0x3f000000 * (fVar19 - fVar23);
      fVar20 = param_1 * (float)0x3f000000 * (fVar20 - fVar24);
      fVar21 = param_1 * (float)0x3f000000 * (fVar21 - fVar25);
      fVar22 = param_1 * (float)0x3f000000 * (fVar22 - fVar26);
      fVar23 = fVar12 - fVar19;
      fVar24 = fVar16 - fVar20;
      fVar25 = fVar17 - fVar21;
      fVar26 = fVar18 - fVar22;
      fVar19 = fVar12 + fVar19;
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
    lVar10 = lVar10 + lVar11 * 0x20;
    uVar3 = *(undefined8 *)(lVar10 + 200);
    *(undefined8 *)param_3 = *(undefined8 *)(lVar10 + 0xb0);
    uVar4 = *(undefined8 *)(lVar10 + 0xb8);
    *(undefined8 *)(param_3 + 6) = uVar3;
    *(undefined8 *)(param_3 + 2) = uVar4;
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(lVar10 + 0xc0);
  }
  return param_3;
}

