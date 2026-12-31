// hkpConvexPieceShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x122ef40

/* hkpConvexPieceShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexPieceShape::getAabb
          (hkpConvexPieceShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar12 = (undefined1  [16])g_vectorfConstants._608_16_;
  auVar13._0_12_ = g_vectorfConstants._528_12_;
  auVar13._12_4_ = *(undefined4 *)(param_3 + 0xc);
  *(undefined1 (*) [16])param_3 = auVar13;
  auVar12._12_4_ = *(undefined4 *)(param_3 + 0x1c);
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar12;
  if (0 < *(int *)(this + 0x30)) {
    lVar7 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      pfVar1 = (float *)(*(long *)(this + 0x28) + lVar7);
      fVar11 = *pfVar1;
      fVar4 = pfVar1[1];
      fVar5 = pfVar1[2];
      lVar7 = lVar7 + 0x10;
      fVar8 = fVar11 * *(float *)param_1 + fVar4 * *(float *)(param_1 + 0x10) +
              fVar5 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
      fVar9 = fVar11 * *(float *)(param_1 + 4) + fVar4 * *(float *)(param_1 + 0x14) +
              fVar5 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
      fVar10 = fVar11 * *(float *)(param_1 + 8) + fVar4 * *(float *)(param_1 + 0x18) +
               fVar5 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
      fVar11 = fVar11 * *(float *)(param_1 + 0xc) + fVar4 * *(float *)(param_1 + 0x1c) +
               fVar5 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
      auVar2._4_4_ = fVar9;
      auVar2._0_4_ = fVar8;
      auVar2._8_4_ = fVar10;
      auVar2._12_4_ = fVar11;
      auVar13 = minps(auVar13,auVar2);
      auVar3._4_4_ = fVar9;
      auVar3._0_4_ = fVar8;
      auVar3._8_4_ = fVar10;
      auVar3._12_4_ = fVar11;
      auVar12 = maxps(auVar12,auVar3);
      *(undefined1 (*) [16])param_3 = auVar13;
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar12;
    } while (iVar6 < *(int *)(this + 0x30));
  }
  fVar11 = param_2 + *(float *)(this + 0x18);
  *(float *)param_3 = auVar13._0_4_ - fVar11;
  *(float *)(param_3 + 4) = auVar13._4_4_ - fVar11;
  *(float *)(param_3 + 8) = auVar13._8_4_ - fVar11;
  *(float *)(param_3 + 0xc) = auVar13._12_4_ - 0.0;
  *(float *)(param_3 + 0x10) = auVar12._0_4_ + fVar11;
  *(float *)(param_3 + 0x14) = auVar12._4_4_ + fVar11;
  *(float *)(param_3 + 0x18) = auVar12._8_4_ + fVar11;
  *(float *)(param_3 + 0x1c) = auVar12._12_4_ + 0.0;
  return;
}

