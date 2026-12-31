// FUN_100957ac8  macOS 0x100957ac8

void FUN_100957ac8(long *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  bool bVar11;
  undefined1 uVar12;
  int iVar13;
  long lVar14;
  float fVar15;
  float extraout_XMM0_Dc;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  
  (**(code **)(*param_1 + 0x20))();
  fVar19 = (float)((&DAT_101843d90)[(int)param_1[3]] - param_1[4]) / 100000.0;
  fVar18 = (float)((&DAT_101843d90)[(int)param_1[5]] - param_1[6]);
  lVar14 = (&DAT_101843d90)[(int)param_1[7]];
  lVar5 = param_1[8];
  lVar6 = (&DAT_101843d90)[(int)param_1[9]];
  lVar7 = param_1[10];
  fVar15 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  lVar8 = (&DAT_101843d90)[(int)param_1[0xd]];
  lVar9 = param_1[0xe];
  fVar17 = *(float *)(param_1 + 0x11);
  if (fVar17 <= fVar15) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      local_58 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_54 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_50 = 0x3f800000;
      local_34 = fVar18;
      FUN_100901314(0x3f800000,param_1[0x3d],&local_58,0);
      local_58 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_54 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_50 = 0x3f800000;
      FUN_100901314(0x3f800000,param_1[0x3c],&local_58,0);
      local_58 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_54 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_50 = 0x3f800000;
      FUN_100901314(0x3f800000,param_1[0x3e],&local_58,0);
      local_58 = *(float *)((long)param_1 + 0x9c) * 0.02;
      local_54 = local_58;
      (**(code **)(*param_1 + 0x100))(param_1,&local_58);
      local_58 = *(float *)((long)param_1 + 0x9c) * 0.02;
      local_54 = *(float *)((long)param_1 + 0x9c) * 0.013;
      (**(code **)(*param_1 + 0x108))(param_1,&local_58);
      (**(code **)(*param_1 + 0x48))(param_1);
      *(long *)((long)param_1 + 0x19c) = param_1[0x13];
      goto LAB_100957ea3;
    }
    bVar11 = false;
  }
  else {
    fVar16 = (1.0 / fVar17) *
             (fVar15 * (float)param_1[0x13] + (fVar17 - fVar15) * (float)param_1[0x17]);
    fVar17 = (1.0 / fVar17) *
             (fVar15 * (float)((ulong)param_1[0x13] >> 0x20) +
             (fVar17 - fVar15) * (float)((ulong)param_1[0x17] >> 0x20));
    fStack_40 = (extraout_XMM0_Dc * 0.0 + 0.0) * 0.0;
    local_58 = fVar16 / *(float *)((long)param_1 + 0x19c);
    local_54 = fVar17 / *(float *)(param_1 + 0x34);
    local_50 = 0x3f800000;
    local_48 = fVar17;
    fStack_44 = fVar17;
    fStack_3c = fStack_40;
    local_34 = fVar18;
    FUN_100901314(0x3f800000,param_1[0x3d],&local_58,0);
    local_58 = fVar16 / *(float *)((long)param_1 + 0x19c);
    local_54 = local_48 / *(float *)(param_1 + 0x34);
    local_50 = 0x3f800000;
    FUN_100901314(0x3f800000,param_1[0x3c],&local_58,0);
    local_58 = fVar16 / *(float *)((long)param_1 + 0x19c);
    local_54 = local_48 / *(float *)(param_1 + 0x34);
    local_50 = 0x3f800000;
    FUN_100901314(0x3f800000,param_1[0x3e],&local_58,0);
    local_58 = local_48 * 0.02;
    local_54 = local_58;
    local_38 = local_58;
    (**(code **)(*param_1 + 0x100))(param_1,&local_58);
    local_54 = local_48 * 0.013;
    local_58 = local_38;
    (**(code **)(*param_1 + 0x108))(param_1,&local_58);
    (**(code **)(*param_1 + 0x48))(param_1);
    *(float *)((long)param_1 + 0x19c) = fVar16;
    *(float *)(param_1 + 0x34) = fVar17;
LAB_100957ea3:
    bVar11 = true;
    fVar18 = local_34;
  }
  local_48 = (float)(lVar14 - lVar5);
  fVar18 = fVar18 / 100000.0;
  fVar17 = *(float *)(param_1 + 0xf);
  if (fVar17 <= fVar19) {
    if ((char)param_1[0x1a] != '\0') {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      local_58 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                        *(uint *)(param_1 + 0x14) & 0xffffff);
      lVar14 = *param_1;
      local_34 = fVar18;
      goto LAB_100958068;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x14);
    uVar4 = *(uint *)(param_1 + 0x18);
    fVar20 = fVar17 - fVar19;
    local_38 = 1.0 / fVar17;
    fVar17 = ((float)(uVar3 & 0xff) * fVar19 + (float)(uVar4 & 0xff) * fVar20) * local_38;
    local_34 = fVar18;
    fVar18 = (float)_floorf();
    fVar15 = ((float)(uVar3 >> 8 & 0xff) * fVar19 + (float)(uVar4 >> 8 & 0xff) * fVar20) * local_38;
    fVar16 = (float)_floorf();
    fVar19 = ((float)(uVar3 >> 0x10 & 0xff) * fVar19 + (float)(uVar4 >> 0x10 & 0xff) * fVar20) *
             local_38;
    fVar20 = (float)_floorf();
    local_58 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                      ((int)fVar20 + (uint)(0.5 < fVar19 - fVar20)) * 0x10000 +
                      ((int)fVar16 + (uint)(0.5 < fVar15 - fVar16)) * 0x100 +
                      (int)fVar18 + (uint)(0.5 < fVar17 - fVar18));
    lVar14 = *param_1;
LAB_100958068:
    (**(code **)(lVar14 + 0x180))(param_1);
    bVar11 = true;
    fVar18 = local_34;
  }
  fVar15 = (float)(lVar6 - lVar7);
  local_48 = local_48 / 100000.0;
  fVar17 = *(float *)((long)param_1 + 0x7c);
  if (fVar17 <= fVar18) {
    if (*(char *)((long)param_1 + 0xd1) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd1) = 0;
      uVar3 = *(uint *)((long)param_1 + 0xa4);
      *(uint *)(param_1[0x3d] + 0x164) = *(uint *)(param_1[0x3d] + 0x164) & 0xffffff | uVar3;
      *(uint *)(param_1[0x3c] + 0x164) = *(uint *)(param_1[0x3c] + 0x164) & 0xffffff | uVar3;
      *(uint *)(param_1[0x3e] + 0x164) = *(uint *)(param_1[0x3e] + 0x164) & 0xffffff | uVar3;
      local_58 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar3 & 0xff000000);
      lVar14 = *param_1;
      local_34 = fVar15;
      goto LAB_1009581d2;
    }
  }
  else {
    bVar1 = *(byte *)((long)param_1 + 199);
    bVar2 = *(byte *)((long)param_1 + 0xa7);
    local_34 = fVar15;
    fVar15 = (float)_floorf();
    iVar13 = (int)fVar15 +
             (uint)(0.5 < (1.0 / fVar17) *
                          ((float)bVar2 * fVar18 + (fVar17 - fVar18) * (float)bVar1) - fVar15);
    uVar12 = (undefined1)iVar13;
    *(undefined1 *)(param_1[0x3d] + 0x167) = uVar12;
    *(undefined1 *)(param_1[0x3c] + 0x167) = uVar12;
    *(undefined1 *)(param_1[0x3e] + 0x167) = uVar12;
    local_58 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | iVar13 * 0x1000000);
    lVar14 = *param_1;
LAB_1009581d2:
    (**(code **)(lVar14 + 0x180))(param_1);
    bVar11 = true;
    fVar15 = local_34;
  }
  fVar15 = fVar15 / 100000.0;
  fVar17 = *(float *)(param_1 + 0x10);
  if (fVar17 <= local_48) {
    if (*(char *)((long)param_1 + 0xd2) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd2) = 0;
      local_58 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xff000000 |
                        *(uint *)(param_1 + 0x15) & 0xffffff);
      lVar14 = *param_1;
      local_34 = fVar15;
      goto LAB_1009583a7;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x15);
    uVar4 = *(uint *)(param_1 + 0x19);
    fVar20 = fVar17 - local_48;
    fVar17 = 1.0 / fVar17;
    local_38 = ((float)(uVar3 & 0xff) * local_48 + (float)(uVar4 & 0xff) * fVar20) * fVar17;
    local_34 = fVar15;
    fVar18 = (float)_floorf();
    fVar19 = local_38 - fVar18;
    local_38 = ((float)(uVar3 >> 8 & 0xff) * local_48 + (float)(uVar4 >> 8 & 0xff) * fVar20) *
               fVar17;
    fVar15 = (float)_floorf();
    fVar16 = local_38 - fVar15;
    local_48 = ((float)(uVar3 >> 0x10 & 0xff) * local_48 + (float)(uVar4 >> 0x10 & 0xff) * fVar20) *
               fVar17;
    fVar17 = (float)_floorf();
    local_58 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xff000000 |
                      ((int)fVar17 + (uint)(0.5 < local_48 - fVar17)) * 0x10000 +
                      ((int)fVar15 + (uint)(0.5 < fVar16)) * 0x100 +
                      (int)fVar18 + (uint)(0.5 < fVar19));
    lVar14 = *param_1;
LAB_1009583a7:
    (**(code **)(lVar14 + 0x188))(param_1);
    bVar11 = true;
    fVar15 = local_34;
  }
  fVar18 = (float)(lVar8 - lVar9) / 100000.0;
  fVar17 = *(float *)((long)param_1 + 0x84);
  if (fVar17 <= fVar15) {
    if (*(char *)((long)param_1 + 0xd3) == '\0') goto LAB_1009584a1;
    *(undefined1 *)((long)param_1 + 0xd3) = 0;
    local_58 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xffffff |
                      *(uint *)((long)param_1 + 0xac) & 0xff000000);
    lVar14 = *param_1;
  }
  else {
    local_48 = (1.0 / fVar17) *
               ((float)*(byte *)((long)param_1 + 0xaf) * fVar15 +
               (fVar17 - fVar15) * (float)*(byte *)((long)param_1 + 0xcf));
    fVar17 = (float)_floorf();
    local_58 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xffffff |
                      ((uint)(0.5 < local_48 - fVar17) + (int)fVar17) * 0x1000000);
    lVar14 = *param_1;
  }
  (**(code **)(lVar14 + 0x188))(param_1);
  bVar11 = true;
LAB_1009584a1:
  fVar17 = *(float *)((long)param_1 + 0x8c);
  if (fVar17 <= fVar18) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      *(long *)((long)param_1 + 0x1ac) = param_1[0x12];
      plVar10 = (long *)param_1[0x5d];
      if (plVar10 == (long *)0x0) {
        *(long *)((long)param_1 + 0x1a4) = param_1[0x12];
      }
      else {
        (**(code **)(*plVar10 + 0xe0))(plVar10,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar15 = (1.0 / fVar17) *
             (fVar18 * (float)param_1[0x12] + (fVar17 - fVar18) * (float)param_1[0x16]);
    fVar17 = (1.0 / fVar17) *
             (fVar18 * (float)((ulong)param_1[0x12] >> 0x20) +
             (fVar17 - fVar18) * (float)((ulong)param_1[0x16] >> 0x20));
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fVar17,fVar15);
    plVar10 = (long *)param_1[0x5d];
    if (plVar10 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fVar17,fVar15);
    }
    else {
      (**(code **)(*plVar10 + 0xe0))(plVar10,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  if (bVar11) {
    (**(code **)(*param_1 + 0x178))(param_1);
  }
  return;
}

