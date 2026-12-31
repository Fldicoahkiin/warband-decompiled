// hkcdRayCastCapsule(hkcdRay const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkSimdFloat32*, hkVector4f*, hkcdRayCastCapsuleHitType*, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>)  macOS 0x100750c90

/* WARNING: Removing unreachable block (ram,0x00010075162d) */

undefined8
FUN_100750c90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
             float *param_6,int *param_7,uint param_8)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [12];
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
  float local_148;
  float local_e8;
  float local_d8;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar9 = *(undefined8 *)param_1;
  uStack_60 = *(undefined8 *)(param_1 + 2);
  uVar2 = *(undefined8 *)(param_1 + 4);
  uStack_50 = *(undefined8 *)(param_1 + 6);
  local_48 = *(undefined8 *)(param_1 + 8);
  uStack_40 = *(undefined8 *)(param_1 + 10);
  local_58._0_4_ = (float)uVar2;
  local_58._4_4_ = (float)((ulong)uVar2 >> 0x20);
  local_d8 = local_58._4_4_;
  if ((byte)(((float)uStack_50 == 0.0) << 2 |
            (-(local_58._4_4_ == 0.0) & 1U) * '\x02' | -((float)local_58 == 0.0) & 1U) == 7) {
    return 0;
  }
  fVar6 = *param_2;
  fVar16 = param_2[1];
  fVar25 = fVar6 - *param_3;
  fVar22 = *param_3 - fVar6;
  fVar19 = fVar16 - param_3[1];
  fVar21 = param_3[1] - fVar16;
  fVar17 = param_2[2];
  fVar20 = fVar17 - param_3[2];
  fVar24 = param_3[2] - fVar17;
  local_68._0_4_ = (float)uVar9;
  local_e8 = (float)local_68;
  local_68._4_4_ = (float)((ulong)uVar9 >> 0x20);
  fVar18 = fVar20 * fVar20 + fVar19 * fVar19 + fVar25 * fVar25;
  fVar5 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                 0x7f000000U - (int)fVar18);
  fVar5 = (2.0 - fVar18 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar18 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar18 * fVar5) * fVar5;
  fVar18 = (fVar20 * (fVar17 - (float)uStack_60) +
           fVar19 * (fVar16 - local_68._4_4_) + fVar25 * (fVar6 - (float)local_68)) * fVar5;
  if (1.0 <= fVar18) {
    fVar18 = 1.0;
  }
  fVar11 = 0.0;
  if (0.0 <= fVar18) {
    fVar11 = fVar18;
  }
  fVar14 = (fVar6 - (float)local_68) - fVar25 * fVar11;
  fVar12 = (fVar16 - local_68._4_4_) - fVar19 * fVar11;
  fVar11 = (fVar17 - (float)uStack_60) - fVar11 * fVar20;
  fVar18 = *param_4;
  local_70[0] = *param_5;
  if (fVar18 * fVar18 <= fVar11 * fVar11 + fVar12 * fVar12 + fVar14 * fVar14) {
    fVar11 = fVar24 * fVar24 + fVar21 * fVar21 + fVar22 * fVar22;
    uVar7 = 2;
    iVar8 = 0;
    local_148 = 1.0;
    fVar19 = (float)uStack_50;
    fVar20 = (float)uStack_60;
    fVar5 = local_68._4_4_;
    fVar25 = (float)local_58;
  }
  else {
    if ((-(param_8 & 4) & 0xf0) != 0xf0) {
      return 0;
    }
    fVar23 = fVar6 - ((float)local_68 + local_70[0] * (float)local_58);
    fVar14 = fVar16 - (local_68._4_4_ + local_70[0] * local_58._4_4_);
    fVar12 = fVar17 - ((float)uStack_60 + local_70[0] * (float)uStack_50);
    fVar5 = fVar5 * (fVar20 * fVar12 + fVar19 * fVar14 + fVar25 * fVar23);
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar11 = 0.0;
    if (0.0 <= fVar5) {
      fVar11 = fVar5;
    }
    fVar23 = fVar23 - fVar25 * fVar11;
    fVar14 = fVar14 - fVar19 * fVar11;
    fVar12 = fVar12 - fVar11 * fVar20;
    fVar20 = (float)uStack_50 * (float)uStack_50 +
             local_58._4_4_ * local_58._4_4_ + (float)local_58 * (float)local_58;
    fVar5 = 0.0;
    fVar19 = 0.0;
    if (0.0 < fVar20) {
      fVar19 = SQRT(fVar20);
    }
    fVar11 = fVar24 * fVar24 + fVar21 * fVar21 + fVar22 * fVar22;
    if (0.0 < fVar11) {
      fVar5 = SQRT(fVar11);
    }
    local_148 = 0.0;
    if ((fVar19 != 0.0) || (NAN(fVar19))) {
      fVar5 = fVar5 + fVar18 * 4.0;
      if (local_70[0] * fVar19 <= fVar5) {
        fVar5 = local_70[0] * fVar19;
      }
      fVar20 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                      0x7f000000U - (int)fVar19);
      fVar20 = (2.0 - fVar19 * fVar20) * fVar20;
      fVar20 = (2.0 - fVar19 * fVar20) * fVar20;
      local_148 = (2.0 - fVar19 * fVar20) * fVar20 * fVar5;
    }
    local_e8 = local_148 * param_1[4] + *param_1;
    fVar5 = local_148 * param_1[5] + param_1[1];
    local_68 = CONCAT44(fVar5,local_e8);
    fVar20 = local_148 * param_1[6] + param_1[2];
    fVar25 = -0.0 - local_148 * param_1[4];
    local_d8 = -0.0 - local_148 * param_1[5];
    fVar19 = -0.0 - local_148 * param_1[6];
    uStack_60 = CONCAT44(param_1[3] - local_148 * param_1[7],fVar20);
    local_58 = CONCAT44(local_d8,fVar25);
    uStack_50 = CONCAT44(local_148 * param_1[7],fVar19);
    local_70[0] = 1.0;
    if (fVar12 * fVar12 + fVar23 * fVar23 + fVar14 * fVar14 < fVar18 * fVar18) {
      return 0;
    }
    uVar7 = 5;
    iVar8 = 0xf;
    uVar9 = local_68;
    uVar2 = local_58;
  }
  local_58 = uVar2;
  local_68 = uVar9;
  fVar12 = fVar21 * (fVar16 - fVar5) + fVar22 * (fVar6 - local_e8) + fVar24 * (fVar17 - fVar20);
  fVar14 = fVar19 * fVar24 + local_d8 * fVar21 + fVar25 * fVar22;
  fVar15 = fVar11 * (fVar19 * fVar19 + local_d8 * local_d8 + fVar25 * fVar25);
  fVar23 = fVar15 - fVar14 * fVar14;
  fVar18 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                  0x7f000000U - (int)fVar23);
  fVar18 = (2.0 - fVar23 * fVar18) * fVar18;
  fVar18 = (2.0 - fVar23 * fVar18) * fVar18;
  uVar10 = -(uint)((fVar14 * fVar14 + fVar15) * 9.536743e-07 < fVar23);
  fVar18 = (float)(~uVar10 & 0x3f800000 |
                  (uint)((2.0 - fVar23 * fVar18) * fVar18 *
                        (((fVar17 - fVar20) * fVar19 +
                         (fVar16 - fVar5) * local_d8 + (fVar6 - local_e8) * fVar25) * fVar11 -
                        fVar12 * fVar14)) & uVar10);
  fVar6 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                 0x7f000000U - (int)fVar11);
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  fVar6 = (2.0 - fVar11 * fVar6) * fVar6;
  fVar19 = (2.0 - fVar11 * fVar6) * fVar6 * (fVar14 * fVar18 - fVar12);
  fVar6 = *param_2;
  fVar25 = (fVar25 * fVar18 + local_e8) - (fVar22 * fVar19 + fVar6);
  fVar16 = param_2[1];
  fVar20 = (local_d8 * fVar18 + fVar5) - (fVar21 * fVar19 + fVar16);
  fVar17 = param_2[2];
  fVar5 = (fVar18 * (float)uStack_50 + (float)uStack_60) - (fVar19 * fVar24 + fVar17);
  fVar5 = fVar5 * fVar5 + fVar20 * fVar20 + fVar25 * fVar25;
  local_7c = *param_4;
  fVar19 = local_7c * local_7c;
  uVar9 = 0;
  if (fVar5 <= fVar19) {
    fVar20 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)((int)fVar11 + 0x7f800000U) >> 0x1f);
    fVar25 = fVar11 * 0.5;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar25 * fVar20;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar25 * fVar20;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar25 * fVar20;
    if (fVar11 <= 1.1920929e-07) {
      fVar11 = 0.0;
      auVar13 = ZEXT412(0);
    }
    else {
      fVar12 = 0.0;
      fVar25 = 0.0;
      if (1.1920929e-07 < fVar11) {
        fVar12 = fVar21 * fVar20;
        fVar25 = fVar22 * fVar20;
      }
      auVar13._4_4_ = fVar12;
      auVar13._0_4_ = fVar25;
      fVar21 = 0.0;
      if (1.1920929e-07 < fVar11) {
        fVar21 = fVar24 * fVar20;
      }
      fVar11 = fVar11 * fVar20;
      auVar13._8_4_ = fVar21;
    }
    fVar22 = auVar13._0_4_;
    fVar24 = auVar13._4_4_;
    fVar25 = auVar13._8_4_;
    fVar20 = fVar25 * (float)uStack_50 + fVar24 * local_58._4_4_ + fVar22 * (float)local_58;
    fVar12 = (float)local_58 - fVar22 * fVar20;
    fVar21 = local_58._4_4_ - fVar24 * fVar20;
    fVar20 = (float)uStack_50 - fVar20 * fVar25;
    fVar21 = fVar20 * fVar20 + fVar21 * fVar21 + fVar12 * fVar12;
    fVar20 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                    0x7f000000U - (int)fVar21);
    fVar20 = (2.0 - fVar21 * fVar20) * fVar20;
    fVar20 = (2.0 - fVar21 * fVar20) * fVar20;
    fVar5 = (2.0 - fVar21 * fVar20) * fVar20 * (fVar19 - fVar5);
    fVar20 = 0.0;
    if (0.0 < fVar5) {
      fVar20 = SQRT(fVar5);
    }
    fVar18 = (float)(~-(uint)(fVar21 != 0.0) & 0xbf800000 |
                    (uint)(fVar18 - fVar20) & -(uint)(fVar21 != 0.0));
    uVar9 = 0;
    if (fVar18 < local_70[0]) {
      fVar14 = (float)local_58 * fVar18 + (float)local_68;
      fVar12 = local_58._4_4_ * fVar18 + local_68._4_4_;
      fVar5 = (float)uStack_50 * fVar18 + (float)uStack_60;
      fVar21 = fVar25 * fVar17 + fVar24 * fVar16 + fVar22 * fVar6;
      fVar20 = (fVar25 * fVar5 + fVar24 * fVar12 + fVar22 * fVar14) - fVar21;
      if (((fVar18 < 0.0) || (fVar20 <= 0.0)) || (fVar11 <= fVar20)) {
        if ((0.0 <= fVar18) ||
           (fVar18 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                            0x7f000000U - (int)fVar11), fVar18 = (2.0 - fVar11 * fVar18) * fVar18,
           fVar18 = (2.0 - fVar11 * fVar18) * fVar18,
           fVar18 = (2.0 - fVar11 * fVar18) * fVar18 *
                    ((fVar25 * (float)uStack_60 + fVar24 * local_68._4_4_ + fVar22 * (float)local_68
                     ) - fVar21), fVar5 = (float)local_68 - ((*param_3 - fVar6) * fVar18 + fVar6),
           fVar16 = local_68._4_4_ - ((param_3[1] - fVar16) * fVar18 + fVar16),
           fVar6 = (float)uStack_60 - ((param_3[2] - fVar17) * fVar18 + fVar17),
           fVar6 * fVar6 + fVar16 * fVar16 + fVar5 * fVar5 <= fVar19)) {
          bVar1 = 0.0 < fVar20;
          pfVar4 = param_2;
          if (bVar1) {
            pfVar4 = param_3;
          }
          local_88 = *pfVar4;
          pfVar4 = param_2;
          if (bVar1) {
            pfVar4 = param_3;
          }
          local_84 = pfVar4[1];
          if (bVar1) {
            param_2 = param_3;
          }
          local_80 = param_2[2];
          iVar3 = FUN_1008a4d50(&local_68,&local_88,local_70,param_6,0);
          uVar9 = 0;
          if (iVar3 != 0) {
            local_8c = local_148 * (1.0 - local_70[0]);
            pfVar4 = &local_8c;
            if (iVar8 == 0) {
              pfVar4 = local_70;
            }
            *param_5 = *pfVar4;
            *param_7 = (0.0 < fVar20) + 1;
            uVar9 = uVar7;
          }
        }
      }
      else {
        fVar19 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                        0x7f000000U - (int)fVar11);
        fVar19 = (2.0 - fVar11 * fVar19) * fVar19;
        fVar19 = (2.0 - fVar11 * fVar19) * fVar19;
        fVar20 = (2.0 - fVar11 * fVar19) * fVar19 * fVar20;
        fVar19 = param_3[3];
        fVar21 = param_2[3];
        fVar14 = fVar14 - ((*param_3 - fVar6) * fVar20 + fVar6);
        fVar12 = fVar12 - ((param_3[1] - fVar16) * fVar20 + fVar16);
        fVar5 = fVar5 - ((param_3[2] - fVar17) * fVar20 + fVar17);
        fVar16 = fVar5 * fVar5 + fVar12 * fVar12 + fVar14 * fVar14;
        fVar6 = 0.0;
        if (0.0 < fVar16) {
          fVar17 = fVar16 * 0.5;
          fVar6 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
          fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar17 * fVar6;
          fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar17 * fVar6;
          fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar17 * fVar6;
        }
        *param_6 = fVar14 * fVar6;
        param_6[1] = fVar12 * fVar6;
        param_6[2] = fVar5 * fVar6;
        param_6[3] = ((uStack_50._4_4_ * fVar18 + uStack_60._4_4_) -
                     ((fVar19 - fVar21) * fVar20 + fVar21)) * fVar6;
        if (iVar8 != 0) {
          fVar18 = local_148 * (1.0 - fVar18);
        }
        *param_5 = fVar18;
        *param_7 = 3;
        uVar9 = uVar7;
      }
    }
  }
  return uVar9;
}

