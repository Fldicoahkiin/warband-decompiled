// hkpCompressedSampledHeightFieldShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const  Linux 0x122cd00

/* hkpCompressedSampledHeightFieldShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput
   const&, hkVector4f*) const */

void __thiscall
hkpCompressedSampledHeightFieldShape::collideSpheres
          (hkpCompressedSampledHeightFieldShape *this,CollideSpheresInput *param_1,
          hkVector4f *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  float fVar27;
  float local_50;
  
  pfVar7 = *(float **)param_1;
  iVar8 = *(int *)(param_1 + 8) + -1;
  if (-1 < iVar8) {
    do {
      *(undefined8 *)param_2 = 0x3f80000000000000;
      *(undefined8 *)(param_2 + 8) = 0x7f7fffee00000000;
      fVar17 = *pfVar7 * *(float *)(this + 0x60);
      fVar18 = pfVar7[1] * *(float *)(this + 100);
      fVar19 = pfVar7[2] * *(float *)(this + 0x68);
      auVar11._0_4_ = (*pfVar7 + *(float *)(this + 0x70)) * *(float *)(this + 0x60);
      auVar11._4_4_ = (pfVar7[1] + *(float *)(this + 0x74)) * *(float *)(this + 100);
      auVar11._8_4_ = (pfVar7[2] + *(float *)(this + 0x78)) * *(float *)(this + 0x68);
      auVar11._12_4_ = (pfVar7[3] + *(float *)(this + 0x7c)) * *(float *)(this + 0x6c);
      auVar11 = minps(auVar11,(undefined1  [16])g_vectorfConstants._544_16_);
      auVar11 = maxps(auVar11,(undefined1  [16])g_vectorfConstants._32_16_);
      auVar12._0_4_ =
           (int)(short)((ushort)(int)auVar11._0_4_ ^ -(ushort)((float)0x4f000000 <= auVar11._0_4_));
      auVar12._4_4_ =
           (int)(short)((ushort)(int)auVar11._4_4_ ^ -(ushort)((float)0x4f000000 <= auVar11._4_4_));
      auVar12._8_4_ =
           (int)(short)((ushort)(int)auVar11._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar11._8_4_));
      auVar12._12_4_ =
           (int)(short)((ushort)(int)auVar11._12_4_ ^ -(ushort)((float)0x4f000000 <= auVar11._12_4_)
                       );
      auVar11 = packssdw(auVar12,auVar12);
      uVar4 = auVar11._0_2_;
      uVar3 = (uint)uVar4;
      if ((int)(uint)uVar4 < *(int *)(this + 0x34) + -1) {
        uVar5 = auVar11._4_2_;
        if (((int)(uint)uVar5 < *(int *)(this + 0x38) + -1) && (0.0 <= fVar19 && 0.0 <= fVar17)) {
          fVar14 = (float)uVar5;
          uVar6 = (uint)uVar5;
          fVar25 = fVar17 - (float)uVar4;
          fVar23 = fVar19 - fVar14;
          cVar2 = (**(code **)(*(long *)this + 0xb8))(this);
          if (cVar2 == '\0') {
            uVar3 = uVar4 + 1;
            local_50 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar3,uVar6);
            fVar9 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4,uVar6 + 1);
            if (fVar23 + fVar25 <= 1.0) {
              fVar24 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4,uVar6);
              *(float *)param_2 = -(local_50 - fVar24);
              *(float *)(param_2 + 8) = -(fVar9 - fVar24);
              fVar24 = fVar23 * (fVar9 - fVar24) + fVar25 * (local_50 - fVar24) + fVar24;
            }
            else {
              fVar10 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar3,uVar6 + 1);
              *(float *)param_2 = -(fVar10 - fVar9);
              fVar24 = fVar23 * (fVar10 - local_50) + (fVar25 + -1.0) * (fVar10 - fVar9) + local_50;
              *(float *)(param_2 + 8) = -(fVar10 - local_50);
            }
          }
          else {
            local_50 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4,uVar6);
            fVar9 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4 + 1,uVar6 + 1);
            if (fVar25 <= fVar23) {
              fVar24 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4,uVar6 + 1);
              fVar10 = fVar9 - fVar24;
              fVar9 = fVar24 - local_50;
            }
            else {
              fVar10 = (float)(**(code **)(*(long *)this + 0xb0))(this,uVar4 + 1,uVar6);
              fVar9 = fVar9 - fVar10;
              fVar10 = fVar10 - local_50;
            }
            fVar24 = fVar23 * fVar9 + fVar25 * fVar10 + local_50;
            *(float *)param_2 = -fVar10;
            *(float *)(param_2 + 8) = -fVar9;
          }
          fVar23 = *(float *)(this + 0x6c);
          fVar9 = *(float *)param_2 * *(float *)(this + 0x60);
          fVar15 = *(float *)(param_2 + 4) * *(float *)(this + 100);
          fVar16 = *(float *)(param_2 + 8) * *(float *)(this + 0x68);
          fVar25 = fVar9 * fVar9;
          fVar10 = fVar15 * fVar15;
          fVar13 = fVar16 * fVar16;
          fVar20 = fVar13 + fVar10 + fVar25;
          fVar21 = fVar13 + fVar10 + fVar25;
          fVar22 = fVar13 + fVar10 + fVar25;
          fVar13 = fVar13 + fVar10 + fVar25;
          auVar1._4_4_ = fVar21;
          auVar1._0_4_ = fVar20;
          auVar1._8_4_ = fVar22;
          auVar1._12_4_ = fVar13;
          auVar11 = rsqrtps(in_XMM6,auVar1);
          fVar25 = auVar11._0_4_;
          fVar10 = auVar11._4_4_;
          fVar26 = auVar11._8_4_;
          fVar27 = auVar11._12_4_;
          in_XMM6._0_4_ = (float)0x40400000 - fVar20 * fVar25 * fVar25;
          in_XMM6._4_4_ = (float)0x40400000 - fVar21 * fVar10 * fVar10;
          in_XMM6._8_4_ = (float)0x40400000 - fVar22 * fVar26 * fVar26;
          in_XMM6._12_4_ = (float)0x40400000 - fVar13 * fVar27 * fVar27;
          fVar9 = (float)(~-(uint)(fVar20 <= 0.0) &
                         (uint)(fVar25 * (float)0x3f000000 * in_XMM6._0_4_)) * fVar9;
          fVar15 = (float)(~-(uint)(fVar21 <= 0.0) &
                          (uint)(fVar10 * (float)0x3f000000 * in_XMM6._4_4_)) * fVar15;
          fVar16 = (float)(~-(uint)(fVar22 <= 0.0) &
                          (uint)(fVar26 * (float)0x3f000000 * in_XMM6._8_4_)) * fVar16;
          *(float *)param_2 = fVar9;
          *(float *)(param_2 + 4) = fVar15;
          *(float *)(param_2 + 8) = fVar16;
          *(float *)(param_2 + 0xc) =
               (float)(~-(uint)(fVar13 <= 0.0) & (uint)(fVar27 * (float)0x3f000000 * in_XMM6._12_4_)
                      ) * *(float *)(param_2 + 0xc) * fVar23;
          if (this[0x40] == (hkpCompressedSampledHeightFieldShape)0x0) {
            fVar17 = (fVar18 - fVar24) * *(float *)(this + 0x54) - pfVar7[3];
          }
          else {
            fVar17 = ((fVar19 - fVar14) * *(float *)(this + 0x58) * fVar16 +
                     (fVar18 - local_50) * *(float *)(this + 0x54) * fVar15 +
                     (fVar17 - (float)uVar3) * *(float *)(this + 0x50) * fVar9) - pfVar7[3];
          }
          *(float *)param_2 = fVar9;
          *(float *)(param_2 + 4) = fVar15;
          *(float *)(param_2 + 8) = fVar16;
          *(float *)(param_2 + 0xc) = fVar17;
        }
      }
      iVar8 = iVar8 + -1;
      param_2 = param_2 + 0x10;
      pfVar7 = pfVar7 + 4;
    } while (iVar8 != -1);
  }
  return;
}

