// hkMeshVertexBufferUtil::transform(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMatrix4f const&, int, int)  Linux 0x11d6210

/* hkMeshVertexBufferUtil::transform(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMatrix4f
   const&, int, int) */

void hkMeshVertexBufferUtil::transform(Buffer *param_1,hkMatrix4f *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  Buffer BVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 (*pauVar6) [12];
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  undefined1 in_XMM5 [16];
  undefined1 auVar20 [16];
  
  pauVar6 = *(undefined1 (**) [12])param_1;
  iVar3 = *(int *)(param_1 + 8);
  BVar2 = param_1[0xe];
  if (BVar2 == (Buffer)0x2) {
LAB_011d6298:
    if (param_4 < 1) {
      return;
    }
    iVar7 = 0;
    do {
      auVar5 = *pauVar6;
      fVar13 = (float)*(undefined8 *)*pauVar6;
      fVar14 = (float)((ulong)*(undefined8 *)*pauVar6 >> 0x20);
      fVar15 = *(float *)(*pauVar6 + 8);
      if ((param_3 & 2U) != 0) {
        fVar13 = -auVar5._0_4_;
        fVar14 = -auVar5._4_4_;
        fVar15 = -auVar5._8_4_;
      }
      fVar11 = fVar13 * *(float *)param_2 + fVar14 * *(float *)(param_2 + 0x10) +
               fVar15 * *(float *)(param_2 + 0x20);
      fVar12 = fVar13 * *(float *)(param_2 + 4) + fVar14 * *(float *)(param_2 + 0x14) +
               fVar15 * *(float *)(param_2 + 0x24);
      fVar13 = fVar13 * *(float *)(param_2 + 8) + fVar14 * *(float *)(param_2 + 0x18) +
               fVar15 * *(float *)(param_2 + 0x28);
      if ((param_3 & 4U) != 0) {
        fVar11 = -fVar11;
        fVar12 = -fVar12;
        fVar13 = -fVar13;
      }
      fVar14 = fVar11 * fVar11;
      fVar16 = fVar12 * fVar12;
      fVar18 = fVar13 * fVar13;
      fVar15 = fVar18 + fVar16 + fVar14;
      fVar17 = fVar18 + fVar16 + fVar14;
      fVar19 = fVar18 + fVar16 + fVar14;
      fVar18 = fVar18 + fVar16 + fVar14;
      auVar4._4_4_ = fVar17;
      auVar4._0_4_ = fVar15;
      auVar4._8_4_ = fVar19;
      auVar4._12_4_ = fVar18;
      auVar20 = rsqrtps(in_XMM5,auVar4);
      fVar14 = auVar20._0_4_;
      fVar16 = auVar20._4_4_;
      fVar21 = auVar20._8_4_;
      uVar8 = -(uint)(0.0 - fVar15 < 0.0);
      uVar9 = -(uint)(0.0 - fVar17 < 0.0);
      uVar10 = -(uint)(0.0 - fVar19 < 0.0);
      in_XMM5._0_4_ = (float)0x40400000 - fVar15 * fVar14 * fVar14;
      in_XMM5._4_4_ = (float)0x40400000 - fVar17 * fVar16 * fVar16;
      in_XMM5._8_4_ = (float)0x40400000 - fVar19 * fVar21 * fVar21;
      in_XMM5._12_4_ = (float)0x40400000 - fVar18 * auVar20._12_4_ * auVar20._12_4_;
      if ((param_3 & 1U) != 0) {
        fVar11 = (float)((uint)((float)(~-(uint)(fVar15 <= 0.0) &
                                       (uint)(fVar14 * (float)0x3f000000 * in_XMM5._0_4_)) * fVar11)
                         & uVar8 | ~uVar8 & (uint)fVar11);
        fVar12 = (float)((uint)((float)(~-(uint)(fVar17 <= 0.0) &
                                       (uint)(fVar16 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar12)
                         & uVar9 | ~uVar9 & (uint)fVar12);
        fVar13 = (float)((uint)((float)(~-(uint)(fVar19 <= 0.0) &
                                       (uint)(fVar21 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar13)
                         & uVar10 | ~uVar10 & (uint)fVar13);
      }
      *(ulong *)*pauVar6 = CONCAT44(fVar12,fVar11);
      iVar7 = iVar7 + 1;
      *(float *)(*pauVar6 + 8) = fVar13;
      pauVar6 = (undefined1 (*) [12])(*pauVar6 + iVar3);
    } while (iVar7 != param_4);
    return;
  }
  if ((byte)BVar2 < 3) {
    if ((BVar2 == (Buffer)0x1) && (0 < param_4)) {
      iVar7 = 0;
      do {
        uVar1 = *(undefined8 *)*pauVar6;
        fVar16 = (float)((ulong)uVar1 >> 0x20);
        fVar13 = *(float *)(*pauVar6 + 8);
        iVar7 = iVar7 + 1;
        fVar14 = *(float *)(param_2 + 8);
        fVar15 = *(float *)(param_2 + 0x18);
        fVar11 = *(float *)(param_2 + 0x28);
        fVar12 = *(float *)(param_2 + 0x38);
        *(ulong *)*pauVar6 =
             CONCAT44(SUB124(*pauVar6,0) * *(float *)(param_2 + 4) + *(float *)(param_2 + 0x34) +
                      fVar16 * *(float *)(param_2 + 0x14) + fVar13 * *(float *)(param_2 + 0x24),
                      SUB124(*pauVar6,0) * *(float *)param_2 + *(float *)(param_2 + 0x30) +
                      fVar16 * *(float *)(param_2 + 0x10) + fVar13 * *(float *)(param_2 + 0x20));
        *(float *)(*pauVar6 + 8) =
             (float)uVar1 * fVar14 + fVar12 + fVar16 * fVar15 + fVar13 * fVar11;
        pauVar6 = (undefined1 (*) [12])(*pauVar6 + iVar3);
      } while (iVar7 != param_4);
      return;
    }
  }
  else {
    if (BVar2 == (Buffer)0x4) {
      if (param_4 < 1) {
        return;
      }
      iVar7 = 0;
      if ((param_3 & 1U) == 0) {
        do {
          uVar1 = *(undefined8 *)*pauVar6;
          fVar12 = (float)((ulong)uVar1 >> 0x20);
          fVar13 = *(float *)(*pauVar6 + 8);
          iVar7 = iVar7 + 1;
          fVar14 = *(float *)(param_2 + 8);
          fVar15 = *(float *)(param_2 + 0x18);
          fVar11 = *(float *)(param_2 + 0x28);
          *(ulong *)*pauVar6 =
               CONCAT44(SUB124(*pauVar6,0) * *(float *)(param_2 + 4) +
                        fVar12 * *(float *)(param_2 + 0x14) + fVar13 * *(float *)(param_2 + 0x24),
                        SUB124(*pauVar6,0) * *(float *)param_2 + fVar12 * *(float *)(param_2 + 0x10)
                        + fVar13 * *(float *)(param_2 + 0x20));
          *(float *)(*pauVar6 + 8) = (float)uVar1 * fVar14 + fVar12 * fVar15 + fVar13 * fVar11;
          pauVar6 = (undefined1 (*) [12])(*pauVar6 + iVar3);
        } while (iVar7 != param_4);
        return;
      }
      do {
        fVar13 = *(float *)(*pauVar6 + 8);
        iVar7 = iVar7 + 1;
        fVar14 = (float)*(undefined8 *)*pauVar6;
        fVar15 = (float)((ulong)*(undefined8 *)*pauVar6 >> 0x20);
        fVar11 = fVar14 * *(float *)param_2 + fVar15 * *(float *)(param_2 + 0x10) +
                 fVar13 * *(float *)(param_2 + 0x20);
        fVar12 = fVar14 * *(float *)(param_2 + 4) + fVar15 * *(float *)(param_2 + 0x14) +
                 fVar13 * *(float *)(param_2 + 0x24);
        fVar13 = fVar14 * *(float *)(param_2 + 8) + fVar15 * *(float *)(param_2 + 0x18) +
                 fVar13 * *(float *)(param_2 + 0x28);
        fVar14 = fVar11 * fVar11;
        fVar16 = fVar12 * fVar12;
        fVar18 = fVar13 * fVar13;
        fVar15 = fVar18 + fVar16 + fVar14;
        fVar17 = fVar18 + fVar16 + fVar14;
        fVar19 = fVar18 + fVar16 + fVar14;
        fVar18 = fVar18 + fVar16 + fVar14;
        auVar20._4_4_ = fVar17;
        auVar20._0_4_ = fVar15;
        auVar20._8_4_ = fVar19;
        auVar20._12_4_ = fVar18;
        auVar20 = rsqrtps(in_XMM5,auVar20);
        fVar14 = auVar20._0_4_;
        fVar16 = auVar20._4_4_;
        fVar21 = auVar20._8_4_;
        uVar8 = -(uint)(0.0 - fVar15 < 0.0);
        uVar9 = -(uint)(0.0 - fVar17 < 0.0);
        uVar10 = -(uint)(0.0 - fVar19 < 0.0);
        in_XMM5._0_4_ = (float)0x40400000 - fVar15 * fVar14 * fVar14;
        in_XMM5._4_4_ = (float)0x40400000 - fVar17 * fVar16 * fVar16;
        in_XMM5._8_4_ = (float)0x40400000 - fVar19 * fVar21 * fVar21;
        in_XMM5._12_4_ = (float)0x40400000 - fVar18 * auVar20._12_4_ * auVar20._12_4_;
        *(uint *)*pauVar6 =
             (uint)((float)(~-(uint)(fVar15 <= 0.0) &
                           (uint)(fVar14 * (float)0x3f000000 * in_XMM5._0_4_)) * fVar11) & uVar8 |
             ~uVar8 & (uint)fVar11;
        *(uint *)(*pauVar6 + 4) =
             (uint)((float)(~-(uint)(fVar17 <= 0.0) &
                           (uint)(fVar16 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar12) & uVar9 |
             ~uVar9 & (uint)fVar12;
        *(uint *)(*pauVar6 + 8) =
             (uint)((float)(~-(uint)(fVar19 <= 0.0) &
                           (uint)(fVar21 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar13) & uVar10 |
             ~uVar10 & (uint)fVar13;
        pauVar6 = (undefined1 (*) [12])(*pauVar6 + iVar3);
      } while (iVar7 != param_4);
      return;
    }
    if (BVar2 == (Buffer)0x5) goto LAB_011d6298;
  }
  return;
}

