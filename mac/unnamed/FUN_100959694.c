// FUN_100959694  macOS 0x100959694

void FUN_100959694(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  bool bVar9;
  undefined1 uVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  float local_38;
  float local_34;
  
  (**(code **)(*param_1 + 0x20))();
  if (*(char *)((long)param_1 + 0x329) == '\0') {
LAB_1009596f9:
    uVar10 = 0;
  }
  else {
    fVar13 = (float)_fmodf((float)((&DAT_101843d90)[(int)param_1[99]] - param_1[100]) / 100000.0,
                           0x3f800000);
    uVar10 = 1;
    if (0.5 <= fVar13) goto LAB_1009596f9;
  }
  *(undefined1 *)(param_1 + 0x44) = uVar10;
  fVar19 = (float)((&DAT_101843d90)[(int)param_1[3]] - param_1[4]) / 100000.0;
  fVar15 = (float)((&DAT_101843d90)[(int)param_1[5]] - param_1[6]);
  lVar12 = (&DAT_101843d90)[(int)param_1[7]];
  lVar3 = param_1[8];
  lVar4 = (&DAT_101843d90)[(int)param_1[9]];
  lVar5 = param_1[10];
  fVar14 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  lVar6 = (&DAT_101843d90)[(int)param_1[0xd]];
  lVar7 = param_1[0xe];
  fVar13 = *(float *)(param_1 + 0x11);
  local_48._0_4_ = fVar19;
  if (fVar13 <= fVar14) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      local_68 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_64 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_60 = 0x3f800000;
      local_34 = fVar15;
      FUN_100901314(0x3f800000,param_1[0x3d],&local_68,0);
      local_68 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_64 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_60 = 0x3f800000;
      FUN_100901314(0x3f800000,param_1[0x3c],&local_68,0);
      local_68 = *(float *)((long)param_1 + 0x9c) * 0.02;
      local_64 = local_68;
      (**(code **)(*param_1 + 0x100))(param_1,&local_68);
      local_64 = *(float *)((long)param_1 + 0x9c) * 0.009;
      local_68 = 0.0;
      (**(code **)(*param_1 + 0x108))(param_1,&local_68);
      (**(code **)(*param_1 + 0x48))(param_1);
      *(long *)((long)param_1 + 0x19c) = param_1[0x13];
      goto LAB_100959a20;
    }
    bVar9 = false;
  }
  else {
    fVar19 = (1.0 / fVar13) *
             (fVar14 * (float)param_1[0x13] + (fVar13 - fVar14) * (float)param_1[0x17]);
    fVar13 = (1.0 / fVar13) *
             (fVar14 * (float)((ulong)param_1[0x13] >> 0x20) +
             (fVar13 - fVar14) * (float)((ulong)param_1[0x17] >> 0x20));
    local_58 = CONCAT44(fVar13,fVar13);
    uStack_50 = 0;
    local_68 = fVar19 / *(float *)((long)param_1 + 0x19c);
    local_64 = fVar13 / *(float *)(param_1 + 0x34);
    local_60 = 0x3f800000;
    local_34 = fVar15;
    FUN_100901314(0x3f800000,param_1[0x3d],&local_68,0);
    local_68 = fVar19 / *(float *)((long)param_1 + 0x19c);
    local_64 = (float)local_58 / *(float *)(param_1 + 0x34);
    local_60 = 0x3f800000;
    FUN_100901314(0x3f800000,param_1[0x3c],&local_68,0);
    local_68 = (float)local_58 * 0.02;
    local_64 = local_68;
    (**(code **)(*param_1 + 0x100))(param_1,&local_68);
    local_64 = (float)local_58 * 0.009;
    local_68 = 0.0;
    (**(code **)(*param_1 + 0x108))(param_1,&local_68);
    (**(code **)(*param_1 + 0x48))(param_1);
    *(float *)((long)param_1 + 0x19c) = fVar19;
    *(float *)(param_1 + 0x34) = fVar13;
LAB_100959a20:
    bVar9 = true;
    fVar15 = local_34;
    fVar19 = (float)local_48._0_4_;
  }
  fVar14 = (float)(lVar12 - lVar3);
  fVar15 = fVar15 / 100000.0;
  fVar13 = *(float *)(param_1 + 0xf);
  if (fVar13 <= fVar19) {
    if ((char)param_1[0x1a] != '\0') {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                        *(uint *)(param_1 + 0x14) & 0xffffff);
      lVar12 = *param_1;
      local_58 = CONCAT44(local_58._4_4_,fVar14);
      local_34 = fVar15;
      goto LAB_100959be5;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    fVar20 = fVar13 - fVar19;
    local_38 = 1.0 / fVar13;
    fVar13 = ((float)(uVar1 & 0xff) * fVar19 + (float)(uVar2 & 0xff) * fVar20) * local_38;
    local_58 = CONCAT44(local_58._4_4_,fVar14);
    local_34 = fVar15;
    fVar15 = (float)_floorf();
    fVar19 = ((float)(uVar1 >> 8 & 0xff) * (float)local_48._0_4_ +
             (float)(uVar2 >> 8 & 0xff) * fVar20) * local_38;
    fVar14 = (float)_floorf();
    local_48._0_4_ =
         ((float)(uVar1 >> 0x10 & 0xff) * (float)local_48._0_4_ +
         (float)(uVar2 >> 0x10 & 0xff) * fVar20) * local_38;
    fVar20 = (float)_floorf();
    local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                      ((int)fVar20 + (uint)(0.5 < (float)local_48._0_4_ - fVar20)) * 0x10000 +
                      ((int)fVar14 + (uint)(0.5 < fVar19 - fVar14)) * 0x100 +
                      (int)fVar15 + (uint)(0.5 < fVar13 - fVar15));
    lVar12 = *param_1;
LAB_100959be5:
    (**(code **)(lVar12 + 0x180))(param_1);
    bVar9 = true;
    fVar14 = (float)local_58;
    fVar15 = local_34;
  }
  fVar19 = (float)(lVar4 - lVar5);
  fVar14 = fVar14 / 100000.0;
  fVar13 = *(float *)((long)param_1 + 0x7c);
  local_58._0_4_ = fVar14;
  if (fVar13 <= fVar15) {
    if (*(char *)((long)param_1 + 0xd1) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd1) = 0;
      uVar1 = *(uint *)((long)param_1 + 0xa4);
      *(uint *)(param_1[0x3d] + 0x164) = *(uint *)(param_1[0x3d] + 0x164) & 0xffffff | uVar1;
      *(uint *)(param_1[0x3c] + 0x164) = *(uint *)(param_1[0x3c] + 0x164) & 0xffffff | uVar1;
      local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar1 & 0xff000000);
      lVar12 = *param_1;
      local_34 = fVar19;
      goto LAB_100959d24;
    }
  }
  else {
    local_48._0_4_ =
         (1.0 / fVar13) *
         ((float)*(byte *)((long)param_1 + 0xa7) * fVar15 +
         (fVar13 - fVar15) * (float)*(byte *)((long)param_1 + 199));
    local_34 = fVar19;
    fVar13 = (float)_floorf();
    iVar11 = (int)fVar13 + (uint)(0.5 < (float)local_48._0_4_ - fVar13);
    uVar10 = (undefined1)iVar11;
    *(undefined1 *)(param_1[0x3d] + 0x167) = uVar10;
    *(undefined1 *)(param_1[0x3c] + 0x167) = uVar10;
    local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | iVar11 * 0x1000000);
    lVar12 = *param_1;
LAB_100959d24:
    (**(code **)(lVar12 + 0x180))(param_1);
    bVar9 = true;
    fVar19 = local_34;
  }
  uVar16 = 0;
  uVar17 = 0;
  uVar18 = 0;
  fVar15 = (float)(lVar6 - lVar7);
  fVar19 = fVar19 / 100000.0;
  fVar13 = *(float *)(param_1 + 0x10);
  if (fVar13 <= (float)local_58) {
    if (*(char *)((long)param_1 + 0xd2) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd2) = 0;
      local_68 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xff000000 |
                        *(uint *)(param_1 + 0x15) & 0xffffff);
      lVar12 = *param_1;
      local_48 = ZEXT416((uint)fVar15);
      local_34 = fVar19;
      goto LAB_100959eed;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x15);
    uVar2 = *(uint *)(param_1 + 0x19);
    fVar21 = fVar13 - (float)local_58;
    fVar13 = 1.0 / fVar13;
    local_38 = ((float)(uVar1 & 0xff) * (float)local_58 + (float)(uVar2 & 0xff) * fVar21) * fVar13;
    local_48 = ZEXT416((uint)fVar15);
    local_34 = fVar19;
    fVar15 = (float)_floorf();
    fVar14 = local_38 - fVar15;
    local_38 = ((float)(uVar1 >> 8 & 0xff) * (float)local_58 + (float)(uVar2 >> 8 & 0xff) * fVar21)
               * fVar13;
    fVar19 = (float)_floorf();
    fVar20 = local_38 - fVar19;
    local_58._0_4_ =
         ((float)(uVar1 >> 0x10 & 0xff) * (float)local_58 + (float)(uVar2 >> 0x10 & 0xff) * fVar21)
         * fVar13;
    fVar13 = (float)_floorf();
    local_68 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xff000000 |
                      ((int)fVar13 + (uint)(0.5 < (float)local_58 - fVar13)) * 0x10000 +
                      ((int)fVar19 + (uint)(0.5 < fVar20)) * 0x100 +
                      (int)fVar15 + (uint)(0.5 < fVar14));
    lVar12 = *param_1;
LAB_100959eed:
    (**(code **)(lVar12 + 0x188))(param_1);
    bVar9 = true;
    fVar15 = (float)local_48._0_4_;
    uVar16 = local_48._4_4_;
    uVar17 = local_48._8_4_;
    uVar18 = local_48._12_4_;
    fVar19 = local_34;
  }
  fVar15 = fVar15 / 100000.0;
  fVar13 = *(float *)((long)param_1 + 0x84);
  if (fVar13 <= fVar19) {
    if (*(char *)((long)param_1 + 0xd3) == '\0') goto LAB_100959fe7;
    *(undefined1 *)((long)param_1 + 0xd3) = 0;
    local_68 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xffffff |
                      *(uint *)((long)param_1 + 0xac) & 0xff000000);
    lVar12 = *param_1;
    local_48._4_4_ = uVar16;
    local_48._0_4_ = fVar15;
    local_48._8_4_ = uVar17;
    local_48._12_4_ = uVar18;
  }
  else {
    local_58._0_4_ =
         (1.0 / fVar13) *
         ((float)*(byte *)((long)param_1 + 0xaf) * fVar19 +
         (fVar13 - fVar19) * (float)*(byte *)((long)param_1 + 0xcf));
    local_48._4_4_ = uVar16;
    local_48._0_4_ = fVar15;
    local_48._8_4_ = uVar17;
    local_48._12_4_ = uVar18;
    fVar13 = (float)_floorf();
    local_68 = (float)(*(uint *)((long)param_1 + 0x2e4) & 0xffffff |
                      ((uint)(0.5 < (float)local_58 - fVar13) + (int)fVar13) * 0x1000000);
    lVar12 = *param_1;
  }
  (**(code **)(lVar12 + 0x188))(param_1);
  bVar9 = true;
  fVar15 = (float)local_48._0_4_;
LAB_100959fe7:
  fVar13 = *(float *)((long)param_1 + 0x8c);
  if (fVar13 <= fVar15) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      *(long *)((long)param_1 + 0x1ac) = param_1[0x12];
      plVar8 = (long *)param_1[0x5d];
      if (plVar8 == (long *)0x0) {
        *(long *)((long)param_1 + 0x1a4) = param_1[0x12];
      }
      else {
        (**(code **)(*plVar8 + 0xe0))(plVar8,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar19 = (1.0 / fVar13) *
             (fVar15 * (float)param_1[0x12] + (fVar13 - fVar15) * (float)param_1[0x16]);
    fVar13 = (1.0 / fVar13) *
             (fVar15 * (float)((ulong)param_1[0x12] >> 0x20) +
             (fVar13 - fVar15) * (float)((ulong)param_1[0x16] >> 0x20));
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fVar13,fVar19);
    plVar8 = (long *)param_1[0x5d];
    if (plVar8 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fVar13,fVar19);
    }
    else {
      (**(code **)(*plVar8 + 0xe0))(plVar8,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  if (bVar9) {
    (**(code **)(*param_1 + 0x178))(param_1);
  }
  return;
}

