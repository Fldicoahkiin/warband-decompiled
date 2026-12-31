// Agent::get_dir_with_aim_error(rglVec3, float)  Linux 0x108d700

/* Agent::get_dir_with_aim_error(rglVec3, float) */

undefined1  [16]
Agent::get_dir_with_aim_error(undefined8 param_1,float param_2,float param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long in_FS_OFFSET;
  float fVar7;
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
  float fVar21;
  undefined1 auVar22 [16];
  float local_60;
  float local_30;
  float local_2c [3];
  long local_20;
  
  fVar10 = (float)((ulong)param_1 >> 0x20);
  fVar14 = (float)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game._32304_4_ == 0) {
LAB_0108d75f:
    fVar11 = 15817.0;
    uVar3 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar3 * 0x343fd + 0x269ec3;
    uVar4 = vc_rand_seed >> 0x10 & 0x7fff;
    iVar2 = (uVar4 / 0x3dc9) * 0x3dc9;
    local_60 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * (param_3 + param_3);
  }
  else {
    if (basic_game._32304_4_ != 1) {
      if (*(int *)(param_4 + 0x2a8) == 0) {
        iVar2 = Multiplayer_data::get_player_with_agent_id
                          ((Multiplayer_data *)&multiplayer_data,(int *)(param_4 + 0xc));
        if (-1 < iVar2) goto LAB_0108da92;
      }
      goto LAB_0108d75f;
    }
    iVar2 = 0;
LAB_0108da92:
    lVar6 = (long)iVar2;
    iVar2 = ((&DAT_031274cc)[lVar6 * 0x40f2] + 1) % 0x400;
    (&DAT_031274cc)[lVar6 * 0x40f2] = iVar2;
    uVar4 = ((iVar2 + 0x400) - (&DAT_031274c8)[lVar6 * 0x40f2]) % 0x400;
    if ((uVar4 == 0) || (0x3ce < (int)uVar4)) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar4 = vc_rand_seed >> 0x10 & 1;
    }
    else if (10 < (int)uVar4) {
      uVar4 = 10;
    }
    fVar11 = 323482.0;
    iVar5 = (int)((&DAT_031274c8)[lVar6 * 0x40f2] + uVar4) % 0x400;
    iVar1 = *(int *)(&DAT_0143f1a0 + (long)iVar5 * 4);
    (&DAT_031274c8)[lVar6 * 0x40f2] = iVar5;
    iVar2 = (iVar2 + 1) % 0x400;
    (&DAT_031274cc)[lVar6 * 0x40f2] = iVar2;
    uVar4 = ((iVar2 + 0x400) - iVar5) % 0x400;
    local_60 = ((float)(iVar1 % 0x4ef9a) / 323482.0 - 0.5) * (param_3 + param_3);
    if ((uVar4 == 0) || (0x3ce < (int)uVar4)) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar4 = vc_rand_seed >> 0x10 & 1;
    }
    else if (10 < (int)uVar4) {
      uVar4 = 10;
    }
    iVar2 = (int)(uVar4 + iVar5) % 0x400;
    (&DAT_031274c8)[lVar6 * 0x40f2] = iVar2;
    uVar4 = *(uint *)(&DAT_0143f1a0 + (long)iVar2 * 4);
    iVar2 = ((int)uVar4 / 0x4ef9a) * 0x4ef9a;
  }
  sincosf(((float)(int)(uVar4 - iVar2) / fVar11) * 6.2831855,local_2c,&local_30);
  fVar7 = local_2c[0];
  fVar11 = local_30;
  sincosf(local_60,local_2c,&local_30);
  fVar13 = local_30 * 0.0 + local_2c[0];
  fVar18 = local_30 - local_2c[0] * 0.0;
  fVar17 = fVar11 * 0.0 + fVar7 * fVar13;
  fVar13 = fVar13 * fVar11 - fVar7 * 0.0;
  fVar7 = fVar10 * fVar10 + fVar14 * fVar14 + param_2 * param_2;
  fVar11 = SQRT(fVar7);
  if (NAN(fVar11)) {
    fVar11 = sqrtf(fVar7);
  }
  fVar7 = 0.0;
  if (fVar11 <= 0.0) {
    fVar15 = 1.0;
    fVar19 = 1.0;
    fVar10 = 1.0;
    fVar11 = fVar7;
    fVar14 = fVar7;
    fVar16 = fVar7;
    fVar9 = fVar7;
  }
  else {
    fVar11 = 1.0 / fVar11;
    fVar10 = fVar10 * fVar11;
    fVar14 = fVar14 * fVar11;
    fVar11 = fVar11 * param_2;
    fVar12 = fVar14 * 0.0;
    fVar20 = fVar11 * 0.0;
    fVar21 = fVar10 * 0.0;
    fVar19 = fVar10 - fVar20;
    fVar16 = fVar20 - fVar14;
    fVar9 = fVar12 - fVar21;
    fVar8 = fVar16 * fVar16 + fVar19 * fVar19 + fVar9 * fVar9;
    fVar15 = SQRT(fVar8);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar8);
    }
    fVar8 = 1.0;
    if (fVar15 <= 0.0) {
      fVar16 = fVar21;
      fVar19 = fVar7;
      goto LAB_0108d9e0;
    }
  }
  fVar15 = 1.0 / fVar15;
  fVar19 = fVar19 * fVar15;
  fVar8 = fVar16 * fVar15;
  fVar7 = fVar15 * fVar9;
  fVar20 = fVar19 * fVar11;
  fVar16 = fVar7 * fVar10;
  fVar12 = fVar7 * fVar14;
  fVar21 = fVar19 * fVar10;
LAB_0108d9e0:
  auVar22._0_4_ = (fVar8 * fVar11 - fVar16) * fVar13 + fVar18 * fVar14 + fVar19 * fVar17;
  auVar22._4_4_ = (fVar12 - fVar20) * fVar13 + fVar10 * fVar18 + fVar17 * fVar8;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar22._8_4_ = fVar7 * fVar17 + fVar11 * fVar18 + fVar13 * (fVar21 - fVar14 * fVar8);
  auVar22._12_4_ = 0;
  return auVar22;
}

