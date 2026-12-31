// FUN_100a6ed32  macOS 0x100a6ed32

void FUN_100a6ed32(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float extraout_XMM0_Dc;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  (**(code **)(*param_1 + 0x20))();
  local_38 = (float)((&DAT_101843d90)[(int)param_1[3]] - param_1[4]) / 100000.0;
  fVar9 = (float)((&DAT_101843d90)[(int)param_1[5]] - param_1[6]);
  fVar7 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  lVar6 = (&DAT_101843d90)[(int)param_1[0xd]];
  lVar3 = param_1[0xe];
  fVar8 = *(float *)(param_1 + 0x11);
  if (fVar8 <= fVar7) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      local_68 = *(float *)(param_1 + 0x13) / *(float *)((long)param_1 + 0x19c);
      local_64 = *(float *)((long)param_1 + 0x9c) / *(float *)(param_1 + 0x34);
      local_60 = 0x3f800000;
      local_34 = fVar9;
      FUN_100901314(0x3f800000,param_1[0x39],&local_68,0);
      (**(code **)(*param_1 + 0x48))(param_1);
      *(long *)((long)param_1 + 0x19c) = param_1[0x13];
      fVar9 = local_34;
    }
  }
  else {
    local_58._0_4_ =
         (1.0 / fVar8) * (fVar7 * (float)param_1[0x13] + (fVar8 - fVar7) * (float)param_1[0x17]);
    local_58._4_4_ =
         (1.0 / fVar8) *
         (fVar7 * (float)((ulong)param_1[0x13] >> 0x20) +
         (fVar8 - fVar7) * (float)((ulong)param_1[0x17] >> 0x20));
    fStack_50 = (extraout_XMM0_Dc * 0.0 + 0.0) * 0.0;
    fStack_4c = (extraout_XMM0_Dc * 0.0 + 0.0) * 0.0;
    local_68 = (float)local_58._0_4_ / *(float *)((long)param_1 + 0x19c);
    local_64 = (float)local_58._4_4_ / *(float *)(param_1 + 0x34);
    local_60 = 0x3f800000;
    local_34 = fVar9;
    FUN_100901314(param_1[0x39],&local_68,0);
    (**(code **)(*param_1 + 0x48))(param_1);
    *(undefined4 *)((long)param_1 + 0x19c) = local_58._0_4_;
    *(undefined4 *)(param_1 + 0x34) = local_58._4_4_;
    fVar9 = local_34;
  }
  uVar10 = 0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar7 = (float)(lVar6 - lVar3);
  fVar9 = fVar9 / 100000.0;
  fVar8 = *(float *)(param_1 + 0xf);
  if (fVar8 <= local_38) {
    if ((char)param_1[0x1a] != '\0') {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                        *(uint *)(param_1 + 0x14) & 0xffffff);
      *(float *)(param_1[0x39] + 0x164) = local_68;
      lVar6 = *param_1;
      _local_58 = ZEXT416((uint)fVar7);
      local_34 = fVar9;
      goto LAB_100a6f0a4;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0x18);
    local_44 = fVar8 - local_38;
    local_40 = 1.0 / fVar8;
    local_3c = ((float)(uVar1 & 0xff) * local_38 + (float)(uVar2 & 0xff) * local_44) * local_40;
    _local_58 = ZEXT416((uint)fVar7);
    local_34 = fVar9;
    fVar8 = (float)_floorf();
    fVar11 = local_3c - fVar8;
    local_3c = ((float)(uVar1 >> 8 & 0xff) * local_38 + (float)(uVar2 >> 8 & 0xff) * local_44) *
               local_40;
    fVar9 = (float)_floorf();
    fVar12 = local_3c - fVar9;
    local_38 = ((float)(uVar1 >> 0x10 & 0xff) * local_38 + (float)(uVar2 >> 0x10 & 0xff) * local_44)
               * local_40;
    fVar7 = (float)_floorf();
    local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xff000000 |
                      ((int)fVar7 + (uint)(0.5 < local_38 - fVar7)) * 0x10000 +
                      ((int)fVar9 + (uint)(0.5 < fVar12)) * 0x100 +
                      (int)fVar8 + (uint)(0.5 < fVar11));
    *(float *)(param_1[0x39] + 0x164) = local_68;
    lVar6 = *param_1;
LAB_100a6f0a4:
    (**(code **)(lVar6 + 0x180))(param_1);
    fVar7 = (float)local_58._0_4_;
    uVar10 = local_58._4_4_;
    fVar11 = fStack_50;
    fVar12 = fStack_4c;
    fVar9 = local_34;
  }
  fVar7 = fVar7 / 100000.0;
  fVar8 = *(float *)((long)param_1 + 0x7c);
  if (fVar8 <= fVar9) {
    if (*(char *)((long)param_1 + 0xd1) == '\0') goto LAB_100a6f1b0;
    *(undefined1 *)((long)param_1 + 0xd1) = 0;
    uVar1 = *(uint *)((long)param_1 + 0xa4);
    *(uint *)(param_1[0x39] + 0x164) = *(uint *)(param_1[0x39] + 0x164) & 0xffffff | uVar1;
    local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | uVar1);
    lVar6 = *param_1;
    local_58._4_4_ = uVar10;
    local_58._0_4_ = fVar7;
    fStack_50 = fVar11;
    fStack_4c = fVar12;
  }
  else {
    local_34 = (1.0 / fVar8) *
               ((float)*(byte *)((long)param_1 + 0xa7) * fVar9 +
               (fVar8 - fVar9) * (float)*(byte *)((long)param_1 + 199));
    local_58._4_4_ = uVar10;
    local_58._0_4_ = fVar7;
    fStack_50 = fVar11;
    fStack_4c = fVar12;
    fVar8 = (float)_floorf();
    iVar5 = (int)fVar8 + (uint)(0.5 < local_34 - fVar8);
    *(char *)(param_1[0x39] + 0x167) = (char)iVar5;
    local_68 = (float)(*(uint *)(param_1 + 0x5c) & 0xffffff | iVar5 * 0x1000000);
    lVar6 = *param_1;
  }
  (**(code **)(lVar6 + 0x180))(param_1);
  fVar7 = (float)local_58._0_4_;
LAB_100a6f1b0:
  fVar8 = *(float *)((long)param_1 + 0x8c);
  if (fVar8 <= fVar7) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      *(long *)((long)param_1 + 0x1ac) = param_1[0x12];
      plVar4 = (long *)param_1[0x5d];
      if (plVar4 == (long *)0x0) {
        *(long *)((long)param_1 + 0x1a4) = param_1[0x12];
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar9 = (1.0 / fVar8) * (fVar7 * (float)param_1[0x12] + (fVar8 - fVar7) * (float)param_1[0x16]);
    fVar8 = (1.0 / fVar8) *
            (fVar7 * (float)((ulong)param_1[0x12] >> 0x20) +
            (fVar8 - fVar7) * (float)((ulong)param_1[0x16] >> 0x20));
    *(ulong *)((long)param_1 + 0x1ac) = CONCAT44(fVar8,fVar9);
    plVar4 = (long *)param_1[0x5d];
    if (plVar4 == (long *)0x0) {
      *(ulong *)((long)param_1 + 0x1a4) = CONCAT44(fVar8,fVar9);
    }
    else {
      (**(code **)(*plVar4 + 0xe0))(plVar4,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  return;
}

