// hkpMeshWeldingUtility::calcAngleFromVertices(hkVector4f const*, float&, float&)  Linux 0x14024c0

/* hkpMeshWeldingUtility::calcAngleFromVertices(hkVector4f const*, float&, float&) */

undefined8
hkpMeshWeldingUtility::calcAngleFromVertices(hkVector4f *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  float fVar16;
  undefined1 in_XMM5 [16];
  undefined1 auVar15 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar17 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  
  calcAntiClockwiseTriangleNormal(param_1,param_1 + 0x10,param_1 + 0x20,(hkVector4f *)&local_48);
  calcAntiClockwiseTriangleNormal(param_1 + 0x10,param_1,param_1 + 0x30,(hkVector4f *)&local_38);
  fVar11 = *(float *)(param_1 + 0x10) - *(float *)param_1;
  fVar13 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
  fVar5 = fVar11 * fVar11;
  fVar7 = fVar13 * fVar13;
  fVar9 = fVar14 * fVar14;
  fVar6 = fVar9 + fVar7 + fVar5;
  fVar8 = fVar9 + fVar7 + fVar5;
  fVar10 = fVar9 + fVar7 + fVar5;
  auVar15._4_4_ = fVar8;
  auVar15._0_4_ = fVar6;
  auVar15._8_4_ = fVar10;
  auVar15._12_4_ = fVar9 + fVar7 + fVar5;
  auVar15 = rsqrtps(in_XMM5,auVar15);
  fVar5 = auVar15._0_4_;
  fVar7 = auVar15._4_4_;
  fVar9 = auVar15._8_4_;
  fVar11 = (float)(~-(uint)(fVar6 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5))) *
           fVar11;
  fVar13 = (float)(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7))) *
           fVar13;
  fVar14 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar9 * fVar9)))
           * fVar14;
  fVar5 = (fStack_40 * fVar13 - fVar14 * fStack_44) * local_38;
  fVar7 = (local_48 * fVar14 - fVar11 * fStack_40) * fStack_34;
  fVar9 = (fStack_44 * fVar11 - fVar13 * local_48) * fStack_30;
  local_38 = local_38 * local_48;
  fStack_34 = fStack_34 * fStack_44;
  fStack_30 = fStack_30 * fStack_40;
  fVar6 = fVar9 + fVar7 + fVar5;
  fVar8 = fVar9 + fVar7 + fVar5;
  auVar12._4_4_ = fVar8;
  auVar12._0_4_ = fVar6;
  auVar12._8_4_ = fVar9 + fVar7 + fVar5;
  auVar12._12_4_ = fVar9 + fVar7 + fVar5;
  *param_2 = fVar6;
  fVar11 = fStack_30 + fStack_34 + local_38;
  fVar13 = fStack_30 + fStack_34 + local_38;
  auVar17._4_4_ = fVar13;
  auVar17._0_4_ = fVar11;
  auVar17._8_4_ = fStack_30 + fStack_34 + local_38;
  auVar17._12_4_ = fStack_30 + fStack_34 + local_38;
  auVar15 = divps(auVar12,auVar17);
  uVar1 = -(uint)(fVar11 == 0.0);
  uVar3 = -(uint)(fVar13 == 0.0);
  *param_3 = fVar11;
  auVar17 = rcpps(in_XMM7,auVar15);
  fVar5 = auVar15._0_4_;
  fVar9 = auVar15._4_4_;
  uVar2 = -(uint)((float)0x3f800000 < ABS(fVar5));
  uVar4 = -(uint)((float)0x3f800000 < ABS(fVar9));
  fVar14 = (float)(~uVar2 & (uint)fVar5 |
                  (uint)-(((float)0x40000000 - fVar5 * auVar17._0_4_) * auVar17._0_4_) & uVar2);
  fVar16 = (float)(~uVar4 & (uint)fVar9 |
                  (uint)-(((float)0x40000000 - fVar9 * auVar17._4_4_) * auVar17._4_4_) & uVar4);
  fVar7 = fVar14 * fVar14;
  fVar10 = fVar16 * fVar16;
  return CONCAT44((float)(~-(uint)(fVar8 == 0.0) & ((uint)fVar8 & 0x80000000 ^ 0x3fc90fdb) & uVar3 |
                         ~uVar3 & (-(uint)(fVar13 < 0.0) & 0x40490fdb ^ (uint)fVar8 & 0x80000000)) +
                  (float)(~(uVar3 | -(uint)(fVar8 == 0.0)) &
                         (uint)(((fVar10 + -1.0048817) * fVar10 + 3.768408) *
                                ((fVar10 + -3.8319519) * fVar10 + 5.503148) *
                                fVar10 * fVar16 * (fVar10 * 0.0028662258 + -0.007186844) *
                                ((fVar10 + 1.7041799) * fVar10 + 2.2365003) +
                               (float)(((uint)fVar9 & 0x80000000 | 0x3fc90fdb) & uVar4) + fVar16)),
                  (float)(~-(uint)(fVar6 == 0.0) & ((uint)fVar6 & 0x80000000 ^ 0x3fc90fdb) & uVar1 |
                         ~uVar1 & (-(uint)(fVar11 < 0.0) & 0x40490fdb ^ (uint)fVar6 & 0x80000000)) +
                  (float)(~(uVar1 | -(uint)(fVar6 == 0.0)) &
                         (uint)(((fVar7 + -1.0048817) * fVar7 + 3.768408) *
                                ((fVar7 + -3.8319519) * fVar7 + 5.503148) *
                                fVar7 * fVar14 * (fVar7 * 0.0028662258 + -0.007186844) *
                                ((fVar7 + 1.7041799) * fVar7 + 2.2365003) +
                               (float)(((uint)fVar5 & 0x80000000 | 0x3fc90fdb) & uVar2) + fVar14)));
}

