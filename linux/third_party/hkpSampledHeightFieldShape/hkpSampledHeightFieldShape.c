// hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkpSampledHeightFieldBaseCinfo const&, hkpSampledHeightFieldShape::HeightFieldType)  Linux 0x1212de0

/* hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(hkpSampledHeightFieldBaseCinfo const&,
   hkpSampledHeightFieldShape::HeightFieldType) */

undefined4 __thiscall
hkpSampledHeightFieldShape::hkpSampledHeightFieldShape
          (hkpSampledHeightFieldShape *this,undefined1 (*param_1) [16],
          hkpSampledHeightFieldShape param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpSampledHeightFieldShape)0xc;
  this[0xd] = (hkpSampledHeightFieldShape)0x4;
  this[0xe] = (hkpSampledHeightFieldShape)0x0;
  this[0xf] = (hkpSampledHeightFieldShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpSampledHeightFieldShape_019c1950;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  this[0x41] = param_3;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_1[1];
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1[1] + 4);
  this[0x40] = *(hkpSampledHeightFieldShape *)(param_1 + 2);
  fVar18 = (float)*(int *)param_1[1] - 1.0;
  fVar15 = *(float *)(param_1[1] + 0xc) - *(float *)(param_1[1] + 8);
  fVar22 = (float)*(int *)(param_1[1] + 4) - 1.0;
  *(ulong *)(this + 0x80) = CONCAT44(fVar15,fVar18);
  *(float *)(this + 0x88) = fVar22;
  *(undefined4 *)(this + 0x8c) = 0;
  fVar21 = *(float *)(*param_1 + 4);
  fVar1 = *(float *)(*param_1 + 8);
  fVar2 = *(float *)(*param_1 + 0xc);
  *(float *)(this + 0x80) = fVar18 * *(float *)*param_1;
  *(float *)(this + 0x84) = fVar15 * fVar21;
  *(float *)(this + 0x88) = fVar22 * fVar1;
  *(float *)(this + 0x8c) = fVar2 * 0.0;
  fVar21 = *(float *)(param_1[1] + 8);
  if (*(float *)(param_1[1] + 0xc) <= fVar21 && fVar21 != *(float *)(param_1[1] + 0xc)) {
    *(undefined4 *)(this + 0x2c) = 0xff7fffee;
    *(undefined4 *)(this + 0x30) = 0x7f7fffee;
    *(undefined4 *)(this + 0x3c) = 0xbf800000;
    *(undefined4 *)(this + 0x84) = 0xbf800000;
  }
  else {
    *(float *)(this + 0x2c) = fVar21;
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1[1] + 0xc);
    *(float *)(this + 0x3c) =
         (*(float *)(param_1[1] + 0xc) + *(float *)(param_1[1] + 8)) * 0.5 *
         *(float *)(*param_1 + 4);
  }
  fVar5 = *(float *)*param_1;
  uVar6 = *(undefined4 *)(*param_1 + 4);
  fVar7 = *(float *)(*param_1 + 8);
  fVar8 = *(float *)(*param_1 + 0xc);
  *(float *)(this + 0x50) = fVar5;
  *(undefined4 *)(this + 0x54) = uVar6;
  *(float *)(this + 0x58) = fVar7;
  *(float *)(this + 0x5c) = fVar8;
  auVar10 = (undefined1  [16])g_vectorfConstants._544_16_;
  auVar9 = (undefined1  [16])g_vectorfConstants._32_16_;
  fVar21 = g_vectorfConstants._48_4_;
  fVar2 = g_vectorfConstants._52_4_;
  fVar18 = g_vectorfConstants._56_4_;
  fVar3 = g_vectorfConstants._60_4_;
  auVar16 = *param_1;
  auVar24._0_12_ = auVar16._0_12_;
  fVar1 = g_vectorfConstants._32_4_;
  fVar15 = g_vectorfConstants._36_4_;
  fVar22 = g_vectorfConstants._40_4_;
  fVar4 = g_vectorfConstants._44_4_;
  auVar24._12_4_ = fVar3;
  auVar24 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar24);
  uVar12 = -(uint)(auVar16._0_4_ == 0.0);
  uVar13 = -(uint)(auVar16._4_4_ == 0.0);
  uVar14 = -(uint)(auVar16._8_4_ == 0.0);
  iVar11 = 0x17;
  fVar23 = 10.0;
  *(uint *)(this + 0x60) =
       ((uint)auVar16._0_4_ & 0x80000000 ^ 0x7f7fffee) & uVar12 | ~uVar12 & auVar24._0_4_;
  *(uint *)(this + 100) =
       ((uint)auVar16._4_4_ & 0x80000000 ^ 0x7f7fffee) & uVar13 | ~uVar13 & auVar24._4_4_;
  *(uint *)(this + 0x68) =
       ((uint)auVar16._8_4_ & 0x80000000 ^ 0x7f7fffee) & uVar14 | ~uVar14 & auVar24._8_4_;
  *(uint *)(this + 0x6c) =
       ((uint)fVar3 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar3 == 0.0) |
       ~-(uint)(fVar3 == 0.0) & auVar24._12_4_;
  fVar25 = 11.0;
  do {
    fVar19 = (fVar23 + fVar25) * 0.5;
    auVar16._0_4_ = (fVar19 + fVar1) * fVar21;
    auVar16._4_4_ = (fVar19 + fVar15) * fVar2;
    auVar16._8_4_ = (fVar19 + fVar22) * fVar18;
    auVar16._12_4_ = (fVar19 + fVar4) * fVar3;
    auVar16 = minps(auVar16,auVar10);
    auVar16 = maxps(auVar16,auVar9);
    auVar17._0_4_ =
         (int)(short)((ushort)(int)auVar16._0_4_ ^ -(ushort)((float)0x4f000000 <= auVar16._0_4_));
    auVar17._4_4_ =
         (int)(short)((ushort)(int)auVar16._4_4_ ^ -(ushort)((float)0x4f000000 <= auVar16._4_4_));
    auVar17._8_4_ =
         (int)(short)((ushort)(int)auVar16._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar16._8_4_));
    auVar17._12_4_ =
         (int)(short)((ushort)(int)auVar16._12_4_ ^ -(ushort)((float)0x4f000000 <= auVar16._12_4_));
    auVar16 = packssdw(auVar17,auVar17);
    fVar20 = fVar19;
    if (auVar16._0_2_ < 0xb) {
      fVar20 = fVar25;
      fVar23 = fVar19;
    }
    iVar11 = iVar11 + -1;
    fVar25 = fVar20;
  } while (iVar11 != 0);
  *(undefined4 *)(this + 0x28) = 0;
  fVar21 = (fVar20 + fVar23) * 0.5 - 11.0;
  *(float *)(this + 0x70) = fVar21 * fVar5;
  *(undefined4 *)(this + 0x74) = 0;
  *(float *)(this + 0x78) = fVar21 * fVar7;
  *(float *)(this + 0x7c) = fVar21 * fVar8;
  return 0;
}

