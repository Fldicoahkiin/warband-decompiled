// hkpBoxBoxCollisionDetection::isValidEdgeEdge(hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  macOS 0x1008890e0

undefined8 FUN_1008890e0(long param_1,undefined8 *param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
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
  undefined1 local_48 [8];
  float fStack_40;
  float local_38 [4];
  float local_28 [4];
  float local_18 [6];
  
  uVar2 = *(uint *)(param_2 + 7);
  fVar8 = 1.0;
  fVar16 = 1.0;
  if ((uVar2 >> 4 & 1) != 0) {
    fVar16 = -1.0;
  }
  fVar13 = 1.0;
  fVar14 = fVar13;
  if ((uVar2 >> 4 & 2) != 0) {
    fVar14 = -1.0;
  }
  fVar9 = 1.0;
  fVar15 = fVar9;
  if ((uVar2 >> 4 & 4) != 0) {
    fVar15 = -1.0;
  }
  local_18[0] = fVar16 * *(float *)(param_1 + 0x80);
  local_18[1] = fVar14 * *(float *)(param_1 + 0x84);
  local_18[2] = fVar15 * *(float *)(param_1 + 0x88);
  local_18[3] = *(float *)(param_1 + 0x8c) * 1.0;
  uVar3 = *(uint *)((long)param_2 + 0x3c);
  if ((uVar3 >> 4 & 1) != 0) {
    fVar8 = -1.0;
  }
  if ((uVar3 >> 4 & 2) != 0) {
    fVar13 = -1.0;
  }
  uVar7 = (ulong)(uVar2 & 0xf);
  uVar4 = (ulong)(uVar3 & 0xf);
  if ((uVar3 >> 4 & 4) != 0) {
    fVar9 = -1.0;
  }
  fVar8 = fVar8 * *(float *)(param_1 + 0x90);
  fVar13 = fVar13 * *(float *)(param_1 + 0x94);
  fVar9 = fVar9 * *(float *)(param_1 + 0x98);
  fVar10 = *(float *)(param_1 + 0x90 + uVar4 * 4) * 2.0;
  pfVar1 = (float *)(param_1 + 0x40 + uVar4 * 0x10);
  fVar12 = fVar10 * *pfVar1;
  local_28[0] = fVar12;
  local_28[1] = fVar10 * pfVar1[1];
  local_28[2] = fVar10 * pfVar1[2];
  local_28[3] = fVar10 * pfVar1[3];
  fVar17 = (fVar9 * *(float *)(param_1 + 0x60) +
            fVar13 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40) * fVar8 +
           *(float *)(param_1 + 0x70)) - local_18[0];
  fVar18 = (fVar9 * *(float *)(param_1 + 100) +
            fVar13 * *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x44) * fVar8 +
           *(float *)(param_1 + 0x74)) - local_18[1];
  fVar19 = (fVar9 * *(float *)(param_1 + 0x68) +
            fVar13 * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48) * fVar8 +
           *(float *)(param_1 + 0x78)) - local_18[2];
  local_38[0] = fVar17;
  local_38[1] = fVar18;
  local_38[2] = fVar19;
  local_38[3] = (fVar9 * *(float *)(param_1 + 0x6c) +
                 fVar13 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c) * fVar8 +
                *(float *)(param_1 + 0x7c)) - local_18[3];
  fVar9 = *(float *)(param_1 + 0x80 + uVar7 * 4) * 2.0;
  fVar20 = -fVar9;
  fVar13 = local_28[uVar7] * fVar20;
  fVar8 = *(float *)(param_1 + 0x90 + uVar4 * 4);
  fVar11 = fVar8 * fVar8 * 4.0;
  fVar8 = fVar10 * pfVar1[2] * fVar19 + fVar10 * pfVar1[1] * fVar18 + fVar12 * fVar17;
  fVar10 = ABS(fVar9 * fVar9 * fVar11 - fVar13 * fVar13);
  fVar9 = local_38[uVar7] * fVar20 * fVar11 - fVar13 * fVar8;
  uVar5 = 0;
  if ((fVar10 * 1.1920929e-07 < fVar9) && (fVar9 < fVar10 * 0.9999999)) {
    fVar6 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                   0x7f000000U - (int)fVar10);
    fVar6 = (2.0 - fVar10 * fVar6) * fVar6;
    fVar6 = (2.0 - fVar10 * fVar6) * fVar6;
    fVar9 = fVar9 * (2.0 - fVar10 * fVar6) * fVar6;
    fVar8 = fVar13 * fVar9 - fVar8;
    uVar5 = 0;
    if ((fVar11 * 1.1920929e-07 < fVar8) && (fVar8 < fVar11 * 0.9999999)) {
      local_18[uVar7] = fVar9 * fVar20 + local_18[uVar7];
      _local_48 = (undefined1  [16])0x0;
      *(float *)(local_48 + uVar7 * 4) = fVar20 * 0.5;
      fVar9 = (float)local_48._4_4_ * local_28[2] - fStack_40 * local_28[1];
      fVar13 = fStack_40 * fVar12 - local_28[2] * (float)local_48._0_4_;
      fVar8 = local_28[1] * (float)local_48._0_4_ - (float)local_48._4_4_ * fVar12;
      fVar11 = fVar8 * fVar8 + fVar13 * fVar13 + fVar9 * fVar9;
      fVar10 = 0.0;
      if (0.0 < fVar11) {
        fVar12 = fVar11 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar12 * fVar10;
      }
      uVar5 = 0;
      if (*(float *)(param_1 + 0xd0) <= fVar11 * fVar10) {
        fVar9 = fVar10 * fVar9;
        fVar13 = fVar10 * fVar13;
        fVar8 = fVar10 * fVar8;
        fVar10 = fVar10 * 0.0;
        if (fVar15 * fVar8 + fVar14 * fVar13 + fVar16 * fVar9 < 0.0) {
          fVar9 = -fVar9;
          fVar13 = -fVar13;
          fVar8 = -fVar8;
          fVar10 = -fVar10;
        }
        fVar16 = fVar19 * fVar8 + fVar18 * fVar13 + fVar9 * fVar17;
        if (*(float *)(param_1 + 0xa0) <= fVar16 && fVar16 != *(float *)(param_1 + 0xa0)) {
          return 0;
        }
        *param_2 = CONCAT44(local_18[1],local_18[0]);
        param_2[1] = CONCAT44(local_18[3],local_18[2]);
        *(float *)(param_2 + 4) = -fVar9;
        *(float *)((long)param_2 + 0x24) = -fVar13;
        *(float *)(param_2 + 5) = -fVar8;
        *(float *)((long)param_2 + 0x2c) = -fVar10;
        *(float *)((long)param_2 + 0x34) = fVar16;
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}

