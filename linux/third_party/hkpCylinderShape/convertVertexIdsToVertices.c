// hkpCylinderShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x12326f0

/* hkpCylinderShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpCylinderShape::convertVertexIdsToVertices
          (hkpCylinderShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  hkpCylinderShape *phVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 in_XMM5 [16];
  undefined1 auVar22 [16];
  
  iVar9 = param_2 + -1;
  if (-1 < iVar9) {
    do {
      uVar2 = *param_1;
      fVar10 = (float)(uVar2 & 0xf);
      fVar11 = (fVar10 + (float)0x3f000000) * s_virtualTesselationParameterInv;
      fVar12 = (fVar10 + (float)0x3f000000) * s_virtualTesselationParameterInv;
      fVar13 = (fVar10 + (float)0x3f000000) * s_virtualTesselationParameterInv;
      fVar14 = (fVar10 + (float)0x3f000000) * s_virtualTesselationParameterInv;
      fVar10 = (float)0x3f800000 - fVar11 * fVar11;
      fVar15 = (float)0x3f800000 - fVar12 * fVar12;
      fVar16 = (float)0x3f800000 - fVar13 * fVar13;
      fVar17 = (float)0x3f800000 - fVar14 * fVar14;
      auVar22._4_4_ = fVar15;
      auVar22._0_4_ = fVar10;
      auVar22._8_4_ = fVar16;
      auVar22._12_4_ = fVar17;
      auVar22 = rsqrtps(in_XMM5,auVar22);
      fVar18 = auVar22._0_4_;
      fVar19 = auVar22._4_4_;
      fVar20 = auVar22._8_4_;
      fVar21 = auVar22._12_4_;
      in_XMM5._0_4_ = (float)0x40400000 - fVar10 * fVar18 * fVar18;
      in_XMM5._4_4_ = (float)0x40400000 - fVar15 * fVar19 * fVar19;
      in_XMM5._8_4_ = (float)0x40400000 - fVar16 * fVar20 * fVar20;
      in_XMM5._12_4_ = (float)0x40400000 - fVar17 * fVar21 * fVar21;
      fVar18 = (float)(~-(uint)(fVar10 <= 0.0) &
                      (uint)(fVar18 * (float)0x3f000000 * in_XMM5._0_4_ * fVar10));
      fVar19 = (float)(~-(uint)(fVar15 <= 0.0) &
                      (uint)(fVar19 * (float)0x3f000000 * in_XMM5._4_4_ * fVar15));
      fVar20 = (float)(~-(uint)(fVar16 <= 0.0) &
                      (uint)(fVar20 * (float)0x3f000000 * in_XMM5._8_4_ * fVar16));
      fVar21 = (float)(~-(uint)(fVar17 <= 0.0) &
                      (uint)(fVar21 * (float)0x3f000000 * in_XMM5._12_4_ * fVar17));
      fVar10 = fVar11;
      fVar15 = fVar12;
      fVar16 = fVar13;
      fVar17 = fVar14;
      if ((uVar2 & 0x10) != 0) {
        fVar10 = fVar18;
        fVar15 = fVar19;
        fVar16 = fVar20;
        fVar17 = fVar21;
        fVar18 = fVar11;
        fVar19 = fVar12;
        fVar20 = fVar13;
        fVar21 = fVar14;
      }
      if ((uVar2 & 0x20) == 0) {
        fVar10 = 0.0 - fVar10;
        fVar15 = 0.0 - fVar15;
        fVar16 = 0.0 - fVar16;
        fVar17 = 0.0 - fVar17;
      }
      fVar11 = *(float *)(this + 0x54);
      fVar12 = *(float *)(this + 0x58);
      fVar13 = *(float *)(this + 0x5c);
      if ((uVar2 & 0x40) == 0) {
        fVar18 = 0.0 - fVar18;
        fVar19 = 0.0 - fVar19;
        fVar20 = 0.0 - fVar20;
        fVar21 = 0.0 - fVar21;
      }
      fVar3 = *(float *)(this + 100);
      fVar4 = *(float *)(this + 0x68);
      fVar5 = *(float *)(this + 0x6c);
      iVar9 = iVar9 + -1;
      param_1 = param_1 + 1;
      fVar14 = *(float *)(this + 0x1c);
      phVar1 = this + (ulong)(1 - ((int)(uint)uVar2 >> 7 & 1U)) * 0x10 + 0x30;
      fVar6 = *(float *)(phVar1 + 4);
      fVar7 = *(float *)(phVar1 + 8);
      fVar8 = *(float *)(phVar1 + 0xc);
      *(float *)param_3 =
           fVar14 * (fVar18 * *(float *)(this + 0x60) + fVar10 * *(float *)(this + 0x50)) +
           *(float *)phVar1;
      *(float *)(param_3 + 4) = fVar14 * (fVar19 * fVar3 + fVar15 * fVar11) + fVar6;
      *(float *)(param_3 + 8) = fVar14 * (fVar20 * fVar4 + fVar16 * fVar12) + fVar7;
      *(float *)(param_3 + 0xc) = fVar14 * (fVar21 * fVar5 + fVar17 * fVar13) + fVar8;
      *(uint *)(param_3 + 0xc) = uVar2 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar9 != -1);
  }
  return;
}

