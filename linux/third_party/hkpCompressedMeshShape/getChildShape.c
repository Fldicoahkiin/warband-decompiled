// hkpCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x122b270

/* hkpCompressedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpCompressedMeshShape::getChildShape
          (hkpCompressedMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  Chunk *this_00;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [8];
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  hkVector4f local_48 [24];
  
  uVar17 = param_1 >> ((byte)*(undefined4 *)(this + 0x28) & 0x1f);
  uVar13 = *(uint *)(this + 0x2c) & param_1;
  uVar4 = *(undefined4 *)(this + 0x24);
  if ((1 << (0x20 - (byte)*(undefined4 *)(this + 0x28) & 0x1f)) - 1U == uVar17) {
    local_a8 = hkQsTransformf_identityStorage._0_8_;
    uStack_a0 = hkQsTransformf_identityStorage._8_8_;
    local_98 = hkQsTransformf_identityStorage._16_8_;
    uStack_90 = hkQsTransformf_identityStorage._24_8_;
    local_88 = hkQsTransformf_identityStorage._32_8_;
    uStack_80 = hkQsTransformf_identityStorage._40_8_;
    hkpConvexVerticesShape::hkpConvexVerticesShape
              ((hkpConvexVerticesShape *)param_2,*(float *)(this + 0x34));
    pfVar19 = (float *)((long)(int)uVar13 * 0x30 + *(long *)(this + 0xb0));
    if (*(ushort *)((long)pfVar19 + 0x22) != 0xffff) {
      puVar11 = (undefined8 *)
                ((ulong)*(ushort *)((long)pfVar19 + 0x22) * 0x30 + *(long *)(this + 0x70));
      local_a8 = *puVar11;
      uStack_a0 = puVar11[1];
      local_98 = puVar11[2];
      uStack_90 = puVar11[3];
      local_88 = puVar11[4];
      uStack_80 = puVar11[5];
    }
    if (*(ushort *)(pfVar19 + 8) != 0xffff) {
      pfVar19 = (float *)((ulong)*(ushort *)(pfVar19 + 8) * 0x30 + *(long *)(this + 0xb0));
    }
    fVar2 = *(float *)(this + 0xc0);
    puVar14 = *(ushort **)(pfVar19 + 4);
    lVar9 = (long)*(int *)*in_FS_OFFSET * 0x180;
    puVar11 = (undefined8 *)(rotatedVerticesPool + lVar9);
    iVar5 = (int)pfVar19[6] / 3;
    iVar10 = iVar5 + 3 >> 2;
    auVar23._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    auVar23._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
    auVar23._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
    auVar21 = (undefined1  [16])g_vectorfConstants._528_16_;
    if (0 < iVar10) {
      iVar12 = 0;
      iVar20 = iVar5 + -1;
      puVar15 = puVar11;
      do {
        local_b8._4_4_ = (float)puVar14[1] * fVar2 + pfVar19[1];
        local_b8._0_4_ = (float)*puVar14 * fVar2 + *pfVar19;
        uStack_b0._0_4_ = (float)puVar14[2] * fVar2 + pfVar19[2];
        uStack_b0._4_4_ = fVar2 * 0.0 + pfVar19[3];
        hkVector4f::setTransformedPos
                  ((hkVector4f *)&local_78,(hkQsTransformf *)&local_a8,(hkVector4f *)local_b8);
        auVar22._4_4_ = uStack_74;
        auVar22._0_4_ = local_78;
        auVar22._8_4_ = uStack_70;
        auVar22._12_4_ = uStack_6c;
        auVar23 = maxps(auVar23,auVar22);
        auVar21 = minps(auVar21,auVar22);
        if (iVar12 < iVar20) {
          iVar12 = iVar12 + 1;
          puVar14 = puVar14 + 3;
        }
        local_b8._4_4_ = (float)puVar14[1] * fVar2 + pfVar19[1];
        local_b8._0_4_ = (float)*puVar14 * fVar2 + *pfVar19;
        uStack_b0._0_4_ = (float)puVar14[2] * fVar2 + pfVar19[2];
        uStack_b0._4_4_ = fVar2 * 0.0 + pfVar19[3];
        hkVector4f::setTransformedPos
                  ((hkVector4f *)&local_68,(hkQsTransformf *)&local_a8,(hkVector4f *)local_b8);
        auVar6._4_4_ = uStack_64;
        auVar6._0_4_ = local_68;
        auVar6._8_4_ = uStack_60;
        auVar6._12_4_ = uStack_5c;
        auVar22 = minps(auVar21,auVar6);
        auVar21 = maxps(auVar6,auVar23);
        if (iVar12 < iVar20) {
          iVar12 = iVar12 + 1;
          puVar14 = puVar14 + 3;
        }
        local_b8._4_4_ = (float)puVar14[1] * fVar2 + pfVar19[1];
        local_b8._0_4_ = (float)*puVar14 * fVar2 + *pfVar19;
        uStack_b0._0_4_ = (float)puVar14[2] * fVar2 + pfVar19[2];
        uStack_b0._4_4_ = fVar2 * 0.0 + pfVar19[3];
        hkVector4f::setTransformedPos
                  ((hkVector4f *)&local_58,(hkQsTransformf *)&local_a8,(hkVector4f *)local_b8);
        auVar7._4_4_ = uStack_54;
        auVar7._0_4_ = local_58;
        auVar7._8_4_ = uStack_50;
        auVar7._12_4_ = uStack_4c;
        auVar23 = minps(auVar22,auVar7);
        auVar22 = maxps(auVar21,auVar7);
        if (iVar12 < iVar20) {
          iVar12 = iVar12 + 1;
          puVar14 = puVar14 + 3;
        }
        local_b8._4_4_ = (float)puVar14[1] * fVar2 + pfVar19[1];
        local_b8._0_4_ = (float)*puVar14 * fVar2 + *pfVar19;
        uStack_b0._0_4_ = (float)puVar14[2] * fVar2 + pfVar19[2];
        uStack_b0._4_4_ = fVar2 * 0.0 + pfVar19[3];
        hkVector4f::setTransformedPos(local_48,(hkQsTransformf *)&local_a8,(hkVector4f *)local_b8);
        auVar21 = minps(auVar23,(undefined1  [16])local_48._0_16_);
        auVar23 = maxps(auVar22,(undefined1  [16])local_48._0_16_);
        if (iVar12 < iVar20) {
          iVar12 = iVar12 + 1;
          puVar14 = puVar14 + 3;
        }
        *puVar15 = CONCAT44(local_68,local_78);
        puVar15[1] = CONCAT44(local_48._0_4_,local_58);
        puVar16 = puVar15 + 6;
        puVar1 = (undefined4 *)((long)puVar15 + ((lVar9 + 0x4875e60) - (long)puVar11));
        *puVar1 = uStack_74;
        puVar1[1] = uStack_64;
        puVar1[2] = uStack_54;
        puVar1[3] = local_48._4_4_;
        puVar1 = (undefined4 *)((long)puVar15 + ((lVar9 + 0x4875e70) - (long)puVar11));
        *puVar1 = uStack_70;
        puVar1[1] = uStack_60;
        puVar1[2] = uStack_50;
        puVar1[3] = local_48._8_4_;
        puVar15 = puVar16;
      } while (puVar16 != (undefined8 *)(lVar9 + 0x4875e80 + (ulong)(iVar10 - 1) * 0x30));
    }
    *(undefined4 *)(param_2 + 0x4c) = 8;
    param_2[0x54] = (hkpShapeBufferStorage)0x1;
    *(undefined8 **)(param_2 + 0x40) = puVar11;
    *(int *)(param_2 + 0x48) = iVar10;
    *(int *)(param_2 + 0x50) = iVar5;
    *(float *)(param_2 + 0x20) = (auVar23._0_4_ - auVar21._0_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x24) = (auVar23._4_4_ - auVar21._4_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x28) = (auVar23._8_4_ - auVar21._8_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x2c) = (auVar23._12_4_ - auVar21._12_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x30) = (auVar21._0_4_ + auVar23._0_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x34) = (auVar21._4_4_ + auVar23._4_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x38) = (auVar21._8_4_ + auVar23._8_4_) * (float)0x3f000000;
    *(float *)(param_2 + 0x3c) = (auVar21._12_4_ + auVar23._12_4_) * (float)0x3f000000;
  }
  else {
    param_2[0x1e] = (hkpShapeBufferStorage)0x6;
    *(undefined4 *)(param_2 + 8) = 0xffff0001;
    param_2[0xc] = (hkpShapeBufferStorage)0x2;
    param_2[0xd] = (hkpShapeBufferStorage)0x4;
    uVar8 = hkConvexShapeDefaultRadius;
    param_2[0xe] = (hkpShapeBufferStorage)0x0;
    param_2[0xf] = (hkpShapeBufferStorage)0x0;
    *(undefined4 *)(param_2 + 0x18) = uVar8;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x58) = 0;
    *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
    param_2[0x1f] = (hkpShapeBufferStorage)0x0;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(this + 0x34);
    param_2[0x1e] = *(hkpShapeBufferStorage *)(this + 0x38);
    if (uVar17 == 0) {
      lVar9 = *(long *)(this + 0x80);
      puVar14 = (ushort *)((long)(int)uVar13 * 0x10 + *(long *)(this + 0x90));
      uVar3 = puVar14[6];
      puVar11 = (undefined8 *)(lVar9 + (ulong)*puVar14 * 0x10);
      local_c8 = *puVar11;
      uStack_c0 = puVar11[1];
      _local_b8 = *(undefined1 (*) [16])(lVar9 + (ulong)puVar14[1] * 0x10);
      puVar11 = (undefined8 *)(lVar9 + (ulong)puVar14[2] * 0x10);
      local_a8 = *puVar11;
      uStack_a0 = puVar11[1];
      if (puVar14[7] != 0xffff) {
        puVar11 = (undefined8 *)((ulong)puVar14[7] * 0x30 + *(long *)(this + 0x70));
        local_78 = (undefined4)*puVar11;
        uStack_74 = (undefined4)((ulong)*puVar11 >> 0x20);
        uStack_70 = (undefined4)puVar11[1];
        uStack_6c = (undefined4)((ulong)puVar11[1] >> 0x20);
        local_68 = (undefined4)puVar11[2];
        uStack_64 = (undefined4)((ulong)puVar11[2] >> 0x20);
        uStack_60 = (undefined4)puVar11[3];
        uStack_5c = (undefined4)((ulong)puVar11[3] >> 0x20);
        local_58 = (undefined4)puVar11[4];
        uStack_54 = (undefined4)((ulong)puVar11[4] >> 0x20);
        uStack_50 = (undefined4)puVar11[5];
        uStack_4c = (undefined4)((ulong)puVar11[5] >> 0x20);
        hkVector4f::setTransformedPos
                  ((hkVector4f *)&local_c8,(hkQsTransformf *)&local_78,(hkVector4f *)&local_c8);
        hkVector4f::setTransformedPos
                  ((hkVector4f *)local_b8,(hkQsTransformf *)&local_78,(hkVector4f *)local_b8);
        hkVector4f::setTransformedPos
                  ((hkVector4f *)&local_a8,(hkQsTransformf *)&local_78,(hkVector4f *)&local_a8);
      }
      *(ushort *)(param_2 + 0x1c) = uVar3;
      *(undefined8 *)(param_2 + 0x20) = local_c8;
      *(undefined8 *)(param_2 + 0x28) = uStack_c0;
      *(undefined1 (*) [8])(param_2 + 0x30) = local_b8;
      *(undefined8 *)(param_2 + 0x38) = uStack_b0;
      *(undefined8 *)(param_2 + 0x40) = local_a8;
      *(undefined8 *)(param_2 + 0x48) = uStack_a0;
    }
    else {
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uVar18 = *(uint *)(this + 0x30) & uVar13;
      local_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0x3f800000;
      this_00 = (Chunk *)((long)(int)(uVar17 - 1) * 0x60 + *(long *)(this + 0xa0));
      local_58 = 0x3f800000;
      uStack_54 = 0x3f800000;
      uStack_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      if (*(ushort *)(this_00 + 0x56) != 0xffff) {
        puVar11 = (undefined8 *)((ulong)*(ushort *)(this_00 + 0x56) * 0x30 + *(long *)(this + 0x70))
        ;
        local_78 = (undefined4)*puVar11;
        uStack_74 = (undefined4)((ulong)*puVar11 >> 0x20);
        uStack_70 = (undefined4)puVar11[1];
        uStack_6c = (undefined4)((ulong)puVar11[1] >> 0x20);
        local_68 = (undefined4)puVar11[2];
        uStack_64 = (undefined4)((ulong)puVar11[2] >> 0x20);
        uStack_60 = (undefined4)puVar11[3];
        uStack_5c = (undefined4)((ulong)puVar11[3] >> 0x20);
        local_58 = (undefined4)puVar11[4];
        uStack_54 = (undefined4)((ulong)puVar11[4] >> 0x20);
        uStack_50 = (undefined4)puVar11[5];
        uStack_4c = (undefined4)((ulong)puVar11[5] >> 0x20);
      }
      if (*(ushort *)(this_00 + 0x54) != 0xffff) {
        this_00 = (Chunk *)((ulong)*(ushort *)(this_00 + 0x54) * 0x60 + *(long *)(this + 0xa0));
      }
      if (this[0x38] != (hkpCompressedMeshShape)0x6) {
        *(undefined2 *)(param_2 + 0x1c) =
             *(undefined2 *)(*(long *)(this_00 + 0x40) + (long)(int)uVar18 * 2);
      }
      lVar9 = *(long *)(this_00 + 0x20);
      uVar13 = (int)uVar13 >> ((byte)uVar4 & 0x1f);
      Chunk::getTriangle(this_00,(uint)*(ushort *)(lVar9 + (long)(int)uVar18 * 2) * 3,
                         (uint)*(ushort *)(lVar9 + (long)(int)(uVar18 + 1) * 2) * 3,
                         (uint)*(ushort *)(lVar9 + (long)(int)(uVar18 + 2) * 2) * 3,
                         *(float *)(this + 0xc0),(hkVector4f *)&local_c8,(hkVector4f *)local_b8,
                         (hkVector4f *)&local_a8);
      hkVector4f::setTransformedPos
                ((hkVector4f *)&local_c8,(hkQsTransformf *)&local_78,(hkVector4f *)&local_c8);
      hkVector4f::setTransformedPos
                ((hkVector4f *)local_b8,(hkQsTransformf *)&local_78,(hkVector4f *)local_b8);
      hkVector4f::setTransformedPos
                ((hkVector4f *)&local_a8,(hkQsTransformf *)&local_78,(hkVector4f *)&local_a8);
      *(undefined8 *)(param_2 + (long)(int)(uVar13 * 2) * 0x10 + 0x20) = local_c8;
      *(undefined8 *)(param_2 + (long)(int)(uVar13 * 2) * 0x10 + 0x20 + 8) = uStack_c0;
      *(undefined1 (*) [8])(param_2 + 0x30) = local_b8;
      *(undefined8 *)(param_2 + 0x38) = uStack_b0;
      *(undefined8 *)(param_2 + (long)(int)((uVar13 ^ 1) * 2) * 0x10 + 0x20) = local_a8;
      *(undefined8 *)(param_2 + (long)(int)((uVar13 ^ 1) * 2) * 0x10 + 0x20 + 8) = uStack_a0;
    }
  }
  return param_2;
}

