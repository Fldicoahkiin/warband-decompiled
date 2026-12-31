// FUN_00412920  Windows 0x412920

void FUN_00412920(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float local_114;
  float local_110;
  float local_10c;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined8 local_f0;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  int local_d4;
  double local_d0;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0 [6];
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  local_a0[2] = *(float *)(param_1 + 0x4c);
  local_a0[1] = *(float *)(param_1 + 0x48);
  local_a0[0] = *(float *)(param_1 + 0x44);
  local_a0[5] = *(float *)(param_1 + 0x58);
  local_a0[4] = *(float *)(param_1 + 0x54);
  local_80 = *(float *)(param_1 + 100);
  local_a0[3] = *(float *)(param_1 + 0x50);
  local_84 = *(undefined4 *)(param_1 + 0x60);
  local_88 = *(float *)(param_1 + 0x5c);
  local_114 = local_80 - local_a0[4];
  local_7c = *(float *)(param_1 + 0x68);
  local_78 = *(float *)(param_1 + 0x6c);
  local_74 = *(undefined4 *)(param_1 + 0x70);
  local_110 = local_7c - local_a0[5];
  local_70 = *(undefined4 *)(param_1 + 0x74);
  local_6c = *(undefined4 *)(param_1 + 0x78);
  local_68 = *(undefined4 *)(param_1 + 0x7c);
  local_64 = *(undefined4 *)(param_1 + 0x80);
  local_10c = local_78 - local_88;
  local_104 = local_a0[4] - local_a0[0];
  local_100 = local_a0[5] - local_a0[1];
  local_fc = local_88 - local_a0[2];
  local_c0 = local_10c * local_100 - local_110 * local_fc;
  local_bc = local_114 * local_fc - local_104 * local_10c;
  local_b8 = local_104 * local_110 - local_114 * local_100;
  FUN_00410bb0(&local_c0,&local_c0);
  local_f4 = local_bc * (*(float *)(param_2 + 0x58) - local_a0[1]) +
             local_c0 * (*(float *)(param_2 + 0x54) - local_a0[0]) +
             local_b8 * (*(float *)(param_2 + 0x5c) - local_a0[2]);
  if ((local_f4 <= *(float *)(param_2 + 100)) &&
     (local_c4 = -*(float *)(param_2 + 100), local_c4 <= local_f4)) {
    local_3c = 0;
    bVar3 = false;
    local_5c = -local_c0;
    bVar2 = true;
    local_58 = -local_bc;
    local_54 = -local_b8;
    local_104 = -local_c0 * local_f4 + *(float *)(param_2 + 0x54);
    local_100 = *(float *)(param_2 + 0x58) + -local_bc * local_f4;
    local_fc = *(float *)(param_2 + 0x5c) + -local_b8 * local_f4;
    local_d8 = local_f8;
    local_f4 = *(float *)(param_2 + 100) - local_f4;
    local_d4 = *(int *)(param_1 + 0x114);
    pfVar5 = local_a0 + 2;
    local_e4 = local_104;
    local_e0 = local_100;
    local_dc = local_fc;
    do {
      local_3c = local_3c + 1;
      iVar4 = local_3c % local_d4;
      local_114 = local_a0[iVar4 * 4] - pfVar5[-2];
      local_110 = local_a0[iVar4 * 4 + 1] - pfVar5[-1];
      local_10c = local_a0[iVar4 * 4 + 2] - *pfVar5;
      FUN_00410bb0(&local_104,&local_114);
      local_38 = *(float *)(param_2 + 0x54) - pfVar5[-2];
      local_34 = *(float *)(param_2 + 0x58) - pfVar5[-1];
      local_30 = *(float *)(param_2 + 0x5c) - *pfVar5;
      local_4c = local_30 * local_100 - local_34 * local_fc;
      local_48 = local_38 * local_fc - local_30 * local_104;
      local_44 = local_34 * local_104 - local_100 * local_38;
      if (local_44 * local_b8 + local_4c * local_c0 + local_48 * local_bc < 0.0) {
        bVar3 = true;
        local_f0 = (double)local_44;
        fVar1 = *(float *)(param_2 + 100);
        local_d0 = (double)fVar1;
        if (fVar1 * fVar1 < local_44 * local_44 + local_4c * local_4c + local_48 * local_48) {
          bVar2 = false;
        }
        else {
          fVar1 = local_30 * local_fc + local_100 * local_34 + local_104 * local_38;
          if (local_c4 < fVar1) {
            local_d0 = (double)fVar1;
            local_f0._4_4_ = (undefined4)((ulonglong)local_f0 >> 0x20);
            local_f0._0_4_ = local_114 * local_114 + local_110 * local_110 + local_10c * local_10c;
            fVar7 = (float10)FUN_00623ff0();
            local_f0 = (double)CONCAT44(local_f0._4_4_,(float)fVar7);
            if ((float)local_d0 < (float)fVar7 + *(float *)(param_2 + 100)) {
              local_18 = fVar1 * local_104;
              local_14 = local_100 * fVar1;
              local_10 = fVar1 * local_fc;
              local_e4 = pfVar5[-2] + fVar1 * local_104;
              local_e0 = pfVar5[-1] + local_100 * fVar1;
              local_d8 = local_a4;
              local_dc = *pfVar5 + fVar1 * local_fc;
              local_28 = local_e4 - *(float *)(param_2 + 0x54);
              local_24 = local_e0 - *(float *)(param_2 + 0x58);
              local_20 = local_dc - *(float *)(param_2 + 0x5c);
              local_d0 = (double)*(float *)(param_2 + 100);
              local_f0._0_4_ = local_20 * local_20 + local_24 * local_24 + local_28 * local_28;
              local_b0 = local_e4;
              local_ac = local_e0;
              local_a8 = local_dc;
              fVar7 = (float10)FUN_00623ff0();
              local_f0 = (double)CONCAT44(local_f0._4_4_,(float)fVar7);
              bVar2 = true;
              local_f4 = (float)local_d0 - (float)fVar7;
              goto LAB_00412d38;
            }
          }
          bVar2 = false;
        }
      }
LAB_00412d38:
      pfVar5 = pfVar5 + 4;
    } while ((!bVar3) && (local_3c < local_d4));
    if (bVar2) {
      *param_5 = *param_5 + 1;
      if (*param_5 <= param_3) {
        local_80 = local_f4;
        local_a0[0] = local_5c;
        local_a0[1] = local_58;
        local_a0[2] = local_54;
        local_a0[3] = (float)local_50;
        local_a0[4] = local_e4;
        local_a0[5] = local_e0;
        local_88 = local_dc;
        local_84 = local_d8;
        pfVar5 = local_a0;
        pfVar6 = (float *)(param_4 + -0x24 + *param_5 * 0x24);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar6 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
        return;
      }
    }
  }
  return;
}

