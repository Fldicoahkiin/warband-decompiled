// Party::tick(float)  Windows 0x561c40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00561c40(int param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float fVar13;
  float unaff_retaddr;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_7c [8];
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined1 local_65;
  undefined4 uStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40 [16];
  
  local_74 = *(float *)(param_1 + 0x23c);
  if ((*(uint *)(param_1 + 0x238) & 0x100) != 0) {
LAB_00562e9f:
    *(undefined1 *)(*(int *)(param_1 + 0x5378) + 0x134) = 0;
    return;
  }
  if ((((*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) &&
       (0.0 < *(float *)(DAT_008b82a0 + 0x14350))) && (*(int *)(DAT_008b82a0 + 0x14354) != 0)) ||
     (-1 < *(int *)(param_1 + 0x274))) goto LAB_00562e9f;
  if ((*(uint *)(param_1 + 0x238) & 0x400) == 0) {
    if (*(int *)(param_1 + 8) != *(int *)(DAT_008b82a0 + 0x6cc)) {
      fVar11 = (float10)FUN_00448e90();
      fVar12 = (float10)*(float *)(param_1 + 0x290);
      if ((!NAN(fVar12) && !NAN(fVar11)) && fVar12 < fVar11 != (fVar12 == fVar11)) {
        *(undefined4 *)(param_1 + 0x5348) = 0;
        FUN_0055d040();
        *(undefined4 *)(param_1 + 0x288) = (&DAT_008b84c8)[*(int *)(param_1 + 0x280) * 2];
        *(undefined4 *)(param_1 + 0x28c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x280) * 2];
        fVar11 = (float10)FUN_004043b0();
        local_90 = (float)(fVar11 * (float10)0.15000000596046448 + (float10)0.25);
        *(float *)(param_1 + 0x290) = local_90;
        if (*(int *)(param_1 + 0x2d0) == 0xb) {
          *(float *)(param_1 + 0x290) = local_90 * 0.1;
        }
        *(undefined4 *)(param_1 + 0x2ec) = 0;
      }
    }
    fVar11 = (float10)FUN_00448e90();
    if ((float10)*(float *)(param_1 + 0x2ec) < fVar11) {
      FUN_0055c530();
      FUN_00448e50(0x3dcccccd);
      *(undefined4 *)(param_1 + 0x2f8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x2f0) * 2];
      *(undefined4 *)(param_1 + 0x2fc) = (&DAT_008b84cc)[*(int *)(param_1 + 0x2f0) * 2];
      fVar11 = (float10)FUN_004043b0();
      *(float *)(param_1 + 0x2ec) =
           (float)((float10)0.10000000149011612 + fVar11 * (float10)0.10000000149011612);
      if (*(float *)(param_1 + 0x5338) < 5.0) {
        *(float *)(param_1 + 0x5338) = *(float *)(param_1 + 0x5338) + 0.5;
      }
    }
    fVar11 = (float10)FUN_00448e90();
    if (((float10)0.05000000074505806 < fVar11) ||
       (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc))) {
      FUN_00560680();
      *(undefined4 *)(param_1 + 0x308) = (&DAT_008b84c8)[*(int *)(param_1 + 0x300) * 2];
      *(undefined4 *)(param_1 + 0x30c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x300) * 2];
    }
    if ((*(int *)(param_1 + 0x533c) == 0) && (*(int *)(param_1 + 0x5354) == 2)) {
      uVar3 = *(undefined4 *)(param_1 + 0x5364);
      iVar6 = FUN_00548280(uVar3);
      if (iVar6 != 0) {
        iVar6 = FUN_004a6120(uVar3);
        *(undefined4 *)(param_1 + 800) = *(undefined4 *)(iVar6 + 0x130);
        *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(iVar6 + 0x134);
      }
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x5378) + 0x134) = 1;
  if (*(int *)(param_1 + 0x2d0) == 8) {
    *(undefined1 *)(*(int *)(param_1 + 0x5378) + 0x134) = 0;
    return;
  }
  FUN_00561890();
  fVar11 = (float10)FUN_0055a1f0();
  local_7c._0_4_ = (BADTYPE)fVar11;
  if ((*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) && (*(int *)(param_1 + 0x2d0) == 10)
     ) {
    uVar3 = *(undefined4 *)(param_1 + 0x2d4);
    iVar6 = FUN_00548280(uVar3);
    if (iVar6 != 0) {
      iVar6 = FUN_004a6120(uVar3);
      FUN_00410ae0((void *)(param_1 + 0x130),&local_50,(float *)(iVar6 + 0x130));
      fVar11 = (float10)FUN_0040f310();
      if (fVar11 < (float10)1.600000023841858) {
        FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
        fVar11 = (float10)FUN_0055a1f0();
        local_90 = (float)fVar11;
        if (local_90 < (float)local_7c._0_4_) {
          local_7c._0_4_ = local_90;
        }
      }
    }
  }
  pfVar1 = (float *)(param_1 + 0x130);
  local_7c._4_4_ = *(float *)(param_1 + 800) - *pfVar1;
  local_74 = *(float *)(param_1 + 0x324) - *(float *)(param_1 + 0x134);
  fVar11 = (float10)FUN_00433480();
  fVar13 = (float)fVar11;
  local_65 = 0;
  local_7c._0_4_ = (float)local_7c._0_4_ * param_2;
  if ((*(int *)(param_1 + 0x533c) == 0) && (*(int *)(param_1 + 0x5354) == 2)) {
    local_8c = *(float *)(param_1 + 0x1e4) * 1.2;
    local_90 = fVar13 - local_8c;
    if ((float)local_7c._0_4_ <= local_90) {
      goto LAB_00562317;
    }
    local_8c = local_90;
    local_7c._0_4_ = local_90;
    if (0.0 <= local_90) goto LAB_0056231b;
    local_7c._0_4_ = 0.0;
  }
  else {
    if (fVar13 < (float)local_7c._0_4_) {
      local_7c._0_4_ = fVar13;
    }
LAB_00562317:
    local_90 = fVar13;
LAB_0056231b:
    if (0.0 < local_90) {
      *(float *)(param_1 + 0x144) = local_74;
      *(undefined4 *)(param_1 + 0x140) = local_7c._4_4_;
      local_7c._4_4_ = *(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x148);
      local_74 = *(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x14c);
      FUN_00433480();
      fVar11 = (float10)FUN_00629b1a();
      local_90 = (float)fVar11;
      local_8c = local_90;
      if (*(float *)(param_1 + 0x150) <= 6.2831855) {
        if (*(float *)(param_1 + 0x150) < 0.0) {
          fVar11 = (float10)FUN_00626f5a();
          *(float *)(param_1 + 0x150) = 6.2831855 - (float)fVar11;
        }
      }
      else {
        fVar11 = (float10)FUN_00626f5a();
        *(float *)(param_1 + 0x150) = (float)fVar11;
      }
      if (local_90 <= 6.2831855) {
        if (local_90 < 0.0) {
          local_90 = local_90 + 6.2831855;
        }
      }
      else {
        local_90 = local_90 - 6.2831855;
      }
      fVar13 = local_90 - *(float *)(param_1 + 0x150);
      if (3.1415927 < fVar13) {
        fVar13 = -(6.2831855 - fVar13);
      }
      if (fVar13 < -3.1415927) {
        fVar13 = fVar13 + 6.2831855;
      }
      local_90 = param_2 * 50.0;
      if (1.0 < local_90) {
        local_90 = 1.0;
      }
      local_65 = 1;
      *(float *)(param_1 + 0x150) = fVar13 * local_90 + *(float *)(param_1 + 0x150);
    }
  }
  local_8c = (float)local_7c._0_4_ * *(float *)(param_1 + 0x140) + *pfVar1;
  local_88 = *(float *)(param_1 + 0x134) + (float)local_7c._0_4_ * *(float *)(param_1 + 0x144);
  local_7c._4_4_ = local_8c;
  local_74 = local_88;
  iVar6 = FUN_00545dc0(local_7c + 4,*(undefined4 *)(param_1 + 0x5330));
  if (iVar6 == 0) goto LAB_005620ee;
  local_90 = *(float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14) + 0x24 +
                       *(int *)(iVar6 + 4) * 0x88);
  local_7c[0] = 1;
  local_7c[0] = FUN_00541eb0((int *)(iVar6 + 4),*(int *)(param_1 + 0x5330) + 4,local_7c);
  if ((*(uint *)(param_1 + 0x238) & 0x200) == 0) {
    if (((uint)local_90 & 7) != 0) goto LAB_00562574;
LAB_005620d3:
    *(undefined4 *)(param_1 + 0x5338) = 0;
    if (*(int *)(param_1 + 0x5348) == 0) {
      *(undefined4 *)(param_1 + 0x5344) = 1;
    }
  }
  else {
    cVar5 = FUN_0053f9c0(local_90);
    if (cVar5 == '\0') {
      if (((local_90 != 2.10195e-44) && (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)))
         && (fVar11 = (float10)FUN_00448e90(), (float10)0.05000000074505806 < fVar11)) {
        local_7c._4_4_ = local_8c;
        _DAT_00dd15a0 = local_8c;
        local_74 = local_88;
        local_70 = 0.0;
        _DAT_00dd15a4 = local_88;
        _DAT_00dd15a8 = 0;
        _DAT_00dd15ac = local_6c;
        FUN_00488650(0x18,0,0);
        iVar7 = DAT_008b82a0;
        piVar2 = (int *)(DAT_008b82a0 + 0x14210);
        *(undefined4 *)(DAT_008b82a0 + 0x14218) = (&DAT_008b84c8)[*piVar2 * 2];
        *(undefined4 *)(iVar7 + 0x1421c) = (&DAT_008b84cc)[*piVar2 * 2];
        *(undefined4 *)(param_1 + 0x5354) = 0;
        *(undefined4 *)(param_1 + 0x533c) = 0;
        *(undefined4 *)(param_1 + 0x5344) = 0;
      }
LAB_00562574:
      if (local_7c[0] == '\0') goto LAB_005620d3;
    }
    *(float *)(param_1 + 0x134) = local_88;
    *pfVar1 = local_8c;
    *(int *)(param_1 + 0x5330) = iVar6;
    *(undefined4 *)(param_1 + 0x5334) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14) + 0x24 + *(int *)(iVar6 + 4) * 0x88);
    fVar11 = (float10)FUN_00429e90(pfVar1);
    *(float *)(param_1 + 0x138) = (float)fVar11;
  }
LAB_005620ee:
  if ((((*(int *)(param_1 + 0x2d0) != 4) || (iVar6 = *(int *)(param_1 + 0x2d4), iVar6 < 0)) ||
      ((iVar7 = FUN_00548280(iVar6), iVar7 == 0 ||
       ((iVar6 = FUN_004a6120(iVar6), (*(uint *)(iVar6 + 0x238) & 0x100) != 0 ||
        (iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4)), *(int *)(iVar6 + 0x2d0) == 8))))))
     || (param_2 <= 0.0)) {
    if (*(int *)(param_1 + 0x2d0) == 9) {
      iVar6 = *(int *)(DAT_008b82a0 + 2000);
      uVar4 = *(uint *)(param_1 + 0x2d4);
      iVar8 = (uVar4 & 0xf) * 0x118;
      iVar7 = *(int *)(iVar6 + (uVar4 >> 4) * 4);
      local_7c._4_4_ = *(float *)(iVar7 + 0xac + iVar8);
      local_74 = *(float *)(iVar7 + 0xb0 + iVar8);
      local_88 = local_74 - *(float *)(param_1 + 0x134);
      local_8c = local_88 * local_88 +
                 ((float)local_7c._4_4_ - *pfVar1) * ((float)local_7c._4_4_ - *pfVar1);
      fVar11 = (float10)FUN_00623ff0();
      local_8c = (float)fVar11;
      if (local_8c <
          *(float *)(*(int *)(iVar6 + (uVar4 >> 4) * 4) + 0xc0 + (uVar4 & 0xf) * 0x118) +
          *(float *)(param_1 + 0x1e4)) {
        iVar7 = (uVar4 & 0xf) * 0x118;
        iVar6 = *(int *)(iVar6 + (uVar4 >> 4) * 4);
        *pfVar1 = *(float *)(iVar6 + 0xa4 + iVar7);
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar6 + 0xa8 + iVar7);
        *(undefined4 *)(param_1 + 0x138) =
             *(undefined4 *)
              (*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar4 >> 4) * 4) + 0xbc +
              (uVar4 & 0xf) * 0x118);
        uVar3 = *(undefined4 *)
                 (*(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar4 >> 4) * 4) + 200 +
                 (uVar4 & 0xf) * 0x118);
        *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | 0x200;
        *(undefined4 *)(param_1 + 0x5330) = uVar3;
        *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
        FUN_0055ece0();
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined4 *)(param_1 + 0x5354) = 0;
        *(undefined4 *)(param_1 + 0x533c) = 0;
        *(undefined4 *)(param_1 + 0x5344) = 0;
        FUN_00560d70();
      }
    }
    else if (((*(int *)(param_1 + 0x2d0) == 1) && (iVar6 = *(int *)(param_1 + 0x2d4), -1 < iVar6))
            && (iVar7 = FUN_00548280(iVar6), iVar7 != 0)) {
      iVar6 = FUN_004a6120(iVar6);
      local_7c._4_4_ = *(float *)(iVar6 + 0x130);
      local_74 = *(float *)(iVar6 + 0x134);
      local_8c = (float)local_7c._4_4_ - *pfVar1;
      local_88 = local_74 - *(float *)(param_1 + 0x134);
      fVar11 = (float10)FUN_004320d0();
      local_8c = (float)fVar11;
      iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
      if (local_8c < *(float *)(iVar6 + 0x1e4) + *(float *)(param_1 + 0x1e4)) {
        *(undefined4 *)(param_1 + 0x2d0) = 8;
        *(undefined4 *)(param_1 + 0x5354) = 0;
        *(undefined4 *)(param_1 + 0x533c) = 0;
        *(undefined4 *)(param_1 + 0x5344) = 0;
      }
    }
  }
  else {
    iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
    local_7c._4_4_ = *(float *)(iVar6 + 0x130);
    local_74 = *(float *)(iVar6 + 0x134);
    local_8c = (float)local_7c._4_4_ - *pfVar1;
    local_88 = local_74 - *(float *)(param_1 + 0x134);
    fVar11 = (float10)FUN_004320d0();
    local_8c = (float)fVar11;
    iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
    if (local_8c < *(float *)(iVar6 + 0x1e4) + *(float *)(param_1 + 0x1e4)) {
      iVar6 = *(int *)(param_1 + 8);
      fVar13 = *(float *)(param_1 + 0x2d4);
      if (iVar6 == *(int *)(DAT_008b82a0 + 0x6cc)) {
        iVar7 = FUN_004a6120(fVar13);
        if ((*(uint *)(iVar7 + 0x238) & 0x400) == 0) {
          iVar7 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
          if (*(int *)(iVar7 + 0x20c) < 0) {
            iVar7 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
            if (*(int *)(iVar7 + 0x2d0) == 4) {
              local_8c = *(float *)(param_1 + 8);
              iVar7 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
              if (*(float *)(iVar7 + 0x2d4) == local_8c) {
                iVar6 = *(int *)(param_1 + 0x2d4);
                fVar13 = local_8c;
              }
            }
          }
        }
      }
      FUN_00559550(iVar6,fVar13);
      iVar6 = FUN_004a6120(*(undefined4 *)(param_1 + 0x2d4));
      *(undefined4 *)(iVar6 + 0x5354) = 0;
      *(undefined4 *)(iVar6 + 0x533c) = 0;
      *(undefined4 *)(iVar6 + 0x5344) = 0;
      *(undefined4 *)(param_1 + 0x5354) = 0;
      *(undefined4 *)(param_1 + 0x533c) = 0;
      *(undefined4 *)(param_1 + 0x5344) = 0;
    }
  }
  local_60 = *pfVar1 - *(float *)(param_1 + 0x5380);
  local_5c = *(float *)(param_1 + 0x134) - *(float *)(param_1 + 0x5384);
  local_58 = *(float *)(param_1 + 0x138) - *(float *)(param_1 + 0x5388);
  fVar13 = FUN_0040f340(&local_60);
  unique0x10000da9 = (double)CONCAT44(local_74,local_7c._4_4_);
  if (((*(float *)(param_1 + 0x537c) < fVar13) &&
      (unique0x10000db1 = (double)CONCAT44(local_74,local_7c._4_4_),
      (*(uint *)(param_1 + 0x238) & 0x200) == 0)) &&
     (unique0x10000db9 = (double)CONCAT44(local_74,local_7c._4_4_), *(int *)(param_1 + 0x5334) != 7)
     ) {
    local_8c = *(float *)(param_1 + 0x5380) * 0.5;
    local_88 = *(float *)(param_1 + 0x5384) * 0.5;
    local_84 = *(float *)(param_1 + 0x5388) * 0.5;
    local_7c._4_4_ = *pfVar1 * 0.5;
    local_74 = *(float *)(param_1 + 0x134) * 0.5;
    local_70 = *(float *)(param_1 + 0x138) * 0.5;
    local_50 = (float)local_7c._4_4_ + local_8c;
    local_4c = local_74 + local_88;
    local_48 = local_70 + local_84;
    fVar11 = (float10)FUN_00629b1a();
    local_8c = (float)fVar11;
    FUN_0055eb60(*(undefined4 *)(param_1 + 8),&local_50,&local_8c);
    fVar11 = (float10)FUN_004043b0();
    unique0x0000aa00 = (double)fVar11;
    fVar11 = (float10)FUN_004043b0();
    *(float *)(param_1 + 0x5380) = *pfVar1;
    *(undefined4 *)(param_1 + 0x5384) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0x5388) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 0x538c) = *(undefined4 *)(param_1 + 0x13c);
    *(float *)(param_1 + 0x537c) =
         (float)((fVar11 + (float10)stack0xffffff88) * (float10)0.699999988079071 + (float10)0.5);
  }
  puVar9 = (undefined4 *)FUN_00414630(local_40);
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0x5378) + 0x58);
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00423f10((void *)(*(int *)(param_1 + 0x5378) + 0x58),(float *)(param_1 + 0x150));
  iVar6 = *(int *)(param_1 + 0x5378);
  *(float *)(iVar6 + 0x88) = *pfVar1;
  *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(param_1 + 0x13c);
  if (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
    if ((*(uint *)(param_1 + 0x238) & 0x1000000) == 0) {
      uStack_64 = 0xffffffff;
    }
    else {
      uStack_64 = 0x88ffffff;
    }
  }
  else {
    local_60 = 1.0;
    local_5c = 1.0;
    local_58 = 1.0;
    fStack_54 = *(float *)(param_1 + 0x1e8);
    uStack_64 = FUN_0041ea90(&local_60);
    *(bool *)(*(int *)(param_1 + 0x5378) + 0x134) = 0.01 < *(float *)(param_1 + 0x1e8);
    local_8c = *(float *)(param_1 + 0x1e8) * 0.5;
    *(float *)(*(int *)(param_1 + 0x5378) + 0x2b4) = local_8c;
  }
  (**(code **)(**(int **)(param_1 + 0x5378) + 0x68))(&uStack_64);
  if (*(char *)(*(int *)(param_1 + 0x5378) + 0x134) != '\0') {
    if (*(int *)(param_1 + 0x53a4) != 0) {
      FUN_00419bf0();
    }
    if (*(int *)(param_1 + 0x53a8) != 0) {
      FUN_00419bf0();
    }
    if (*(int *)(param_1 + 0x53ac) != 0) {
      FUN_00419bf0();
    }
    if (((0.0 < *(float *)(param_1 + 0x220)) && (0.0 < *(float *)(param_1 + 0x224))) ||
       ((0.0 < *(float *)(param_1 + 0x228) || (0.0 < *(float *)(param_1 + 0x22c))))) {
      FUN_00419bd0();
      puVar9 = (undefined4 *)FUN_004146c0(&uStack_44);
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x53ac) + 0x218);
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      fVar13 = (float)((float10)_DAT_008b84c8 / (float10)100000.0) * 3.1415927;
      local_90 = (fVar13 + fVar13) * *(float *)(param_1 + 0x224);
      fVar11 = (float10)FUN_00629f00();
      *(float *)(*(int *)(param_1 + 0x53ac) + 0x250) = (float)fVar11 * *(float *)(param_1 + 0x220);
      fVar13 = (float)((float10)_DAT_008b84c8 / (float10)100000.0) * 3.1415927;
      local_90 = (fVar13 + fVar13) * *(float *)(param_1 + 0x228);
      FUN_00423f10((void *)(*(int *)(param_1 + 0x53ac) + 0x218),&local_90);
      if (0.0 < *(float *)(param_1 + 0x22c)) {
        local_90 = (float)((float10)_DAT_008b84c8 / (float10)100000.0);
        iVar6 = FUN_00624870();
        fVar13 = (float)(extraout_ST0 - (float10)iVar6);
        if (0.5 <= fVar13) {
          local_7c = (undefined1  [8])(longlong)ROUND(((1.0 - fVar13) + (1.0 - fVar13)) * 255.0);
        }
        else {
          local_7c = (undefined1  [8])(longlong)ROUND((fVar13 + fVar13) * 255.0);
        }
        local_90 = (float)(local_7c._0_4_ << 0x18);
        FUN_00448f70(&local_90);
      }
    }
    if (local_6c._3_1_ == '\0') {
      if (*(int *)(param_1 + 0x53a4) != 0) {
        cVar5 = FUN_00559980();
        if (cVar5 != '\0') {
          local_90 = 1.0;
          FUN_0049f800(&local_90);
        }
      }
    }
    else if (*(int *)(param_1 + 0x53a4) != 0) {
      cVar5 = FUN_00559980();
      if (cVar5 != '\0') {
        local_90 = ((float)((float10)_DAT_008b84c8 / (float10)100000.0) +
                   (float)*(int *)(param_1 + 8)) * 2.3;
        fVar11 = (float10)FUN_00626f5a();
        local_90 = (float)fVar11 * 40.0 + 100.0;
        FUN_0049f800(&local_90);
        FUN_00419bd0();
        fVar11 = (float10)FUN_00448e90();
        if (((float10)0.5 < fVar11) && (0.0 < unaff_retaddr)) {
          *(undefined4 *)(param_1 + 0x2c8) = (&DAT_008b84c8)[*(int *)(param_1 + 0x2c0) * 2];
          *(undefined4 *)(param_1 + 0x2cc) = (&DAT_008b84cc)[*(int *)(param_1 + 0x2c0) * 2];
          iVar6 = (*(uint *)(param_1 + 0x238) & 0xff) * 0x148;
          puVar9 = (undefined4 *)(iVar6 + 0x128 + DAT_008b8584);
          if (-1 < *(int *)(iVar6 + 0x128 + DAT_008b8584)) {
            FUN_004a1cb0(&uStack_44,(undefined4 *)(*(int *)(param_1 + 0x5378) + 0x88),0x3f800000);
            local_90 = 0.0;
            FUN_004e0dc0(*puVar9,&uStack_44,&local_90);
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x53a8) != 0) {
      cVar5 = FUN_00559980();
      if (cVar5 != '\0') {
        FUN_00410ae0((void *)(DAT_00dd7f94 + 0x344),&fStack_54,pfVar1);
        fVar11 = (float10)FUN_00410a80();
        if (fVar11 < (float10)2000.0) {
          local_90 = (float)*(int *)(param_1 + 8) * 0.05 +
                     (float)((float10)_DAT_008b84c8 / (float10)100000.0);
          fVar11 = (float10)FUN_00626f5a();
          local_90 = (float)fVar11 * 40.0 + 100.0;
          FUN_0049f800(&local_90);
          FUN_00419bd0();
          return;
        }
      }
    }
  }
  return;
}

