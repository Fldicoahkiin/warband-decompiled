// hkpIterativeLinearCastAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008975e0

void FUN_1008975e0(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                  long *param_5,long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 local_228 [16];
  undefined8 local_208;
  undefined4 local_200;
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined **local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined8 local_178;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  int iStack_100;
  undefined4 uStack_fc;
  float local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_7c;
  long local_78;
  float local_58;
  float local_54;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_a0 = 0x7f7fffee;
  local_a8 = &PTR_FUN_100dca370;
  FUN_100887240(&local_a8);
  local_b8 = param_4[10];
  uStack_b0 = param_4[0xb];
  local_c8 = param_4[8];
  uStack_c0 = param_4[9];
  local_108 = *param_4;
  uStack_f0 = param_4[3];
  local_e8 = param_4[4];
  uStack_e0 = param_4[5];
  local_d8 = *(undefined4 *)(param_4 + 6);
  uStack_d4 = *(undefined4 *)((long)param_4 + 0x34);
  uStack_d0 = *(undefined4 *)(param_4 + 7);
  uStack_cc = *(undefined4 *)((long)param_4 + 0x3c);
  local_f8 = (float)param_4[2];
  _local_f8 = CONCAT44((int)((ulong)param_4[2] >> 0x20),local_f8 + *(float *)((long)param_4 + 0x74))
  ;
  iStack_100 = (int)param_4[1];
  _iStack_100 = CONCAT44(1,iStack_100);
  (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3,&local_108,&local_a8);
  if (local_78 != 0) {
    local_48 = local_98;
    uVar3 = local_48;
    uStack_40 = uStack_90;
    uVar4 = uStack_40;
    if ((local_7c < *(float *)(param_4 + 2)) && (param_6 != (long *)0x0)) {
      local_48._0_4_ = (undefined4)local_98;
      local_48._4_4_ = (undefined4)((ulong)local_98 >> 0x20);
      uStack_40._0_4_ = (undefined4)uStack_90;
      uStack_40._4_4_ = (undefined4)((ulong)uStack_90 >> 0x20);
      local_148 = (undefined4)local_48;
      uStack_144 = local_48._4_4_;
      uStack_140 = (undefined4)uStack_40;
      uStack_13c = uStack_40._4_4_;
      local_138 = local_58;
      local_134 = local_54;
      local_130 = local_50;
      local_12c = local_7c;
      local_128 = local_58;
      local_124 = local_54;
      local_120 = local_50;
      local_11c = local_7c;
      local_118 = param_2;
      local_110 = param_3;
      local_48 = uVar3;
      uStack_40 = uVar4;
      (**(code **)(*param_6 + 0x10))(param_6,&local_148);
    }
    fVar6 = *(float *)(param_4 + 0xd) * local_50 +
            *(float *)((long)param_4 + 100) * local_54 + *(float *)(param_4 + 0xc) * local_58;
    fVar7 = local_7c + fVar6;
    if ((fVar7 <= 0.0) && (fVar6 + *(float *)(param_4 + 0xe) < 0.0)) {
      fVar7 = local_7c - fVar7;
      fVar6 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                     0x7f000000U - (int)fVar7);
      fVar6 = (2.0 - fVar7 * fVar6) * fVar6;
      fVar6 = (2.0 - fVar7 * fVar6) * fVar6;
      local_228._0_4_ = (SUB164(ZEXT816(0x40000000),0) - fVar7 * fVar6) * fVar6 * local_7c;
      local_228._4_8_ = SUB168(ZEXT816(0x40000000),4);
      local_228._12_4_ = 0;
      if (local_7c <= *(float *)param_4[0xf]) {
        if (local_7c <= 0.0) {
          local_228 = ZEXT416(0);
        }
        else if (*(float *)(param_5 + 1) <= (float)local_228._0_4_ &&
                 (float)local_228._0_4_ != *(float *)(param_5 + 1)) goto LAB_100897c27;
        local_148 = (undefined4)local_48;
        uStack_144 = local_48._4_4_;
        uStack_140 = (undefined4)uStack_40;
        uStack_13c = uStack_40._4_4_;
        local_12c = local_228._0_4_;
        local_128 = local_58;
        local_124 = local_54;
        local_120 = local_50;
      }
      else {
        local_1a0 = 0x7f7fffee;
        local_1a8 = &PTR_FUN_100dca370;
        FUN_100887240();
        puVar1 = (undefined8 *)param_2[2];
        local_1e8 = *puVar1;
        uStack_1e0 = puVar1[1];
        local_1d8 = puVar1[2];
        uStack_1d0 = puVar1[3];
        local_1c8 = puVar1[4];
        uStack_1c0 = puVar1[5];
        local_1b8 = *(float *)(puVar1 + 6);
        fStack_1b4 = *(float *)((long)puVar1 + 0x34);
        fStack_1b0 = *(float *)(puVar1 + 7);
        fStack_1ac = *(float *)((long)puVar1 + 0x3c);
        local_1f8 = &local_1e8;
        local_208 = *param_2;
        local_200 = 0xffffffff;
        iVar5 = *(int *)(param_4[0xf] + 4) + 1;
        local_1f0 = param_2;
        do {
          iVar5 = iVar5 + -1;
          if (iVar5 < 1) break;
          local_178 = 0;
          local_17c = 3.40282e+38;
          local_1a0 = 0x7f7fffee;
          lVar2 = param_2[2];
          local_1b8 = (float)local_228._0_4_ * *(float *)(param_4 + 0xc) + *(float *)(lVar2 + 0x30);
          fStack_1b4 = (float)local_228._0_4_ * *(float *)((long)param_4 + 100) +
                       *(float *)(lVar2 + 0x34);
          fStack_1b0 = (float)local_228._0_4_ * *(float *)(param_4 + 0xd) + *(float *)(lVar2 + 0x38)
          ;
          fStack_1ac = (float)local_228._0_4_ * *(float *)((long)param_4 + 0x6c) +
                       *(float *)(lVar2 + 0x3c);
          (**(code **)(*param_1 + 0x30))(param_1,&local_208,param_3,&local_108,&local_1a8);
          fVar6 = *(float *)(param_4 + 0xd) * local_150 +
                  *(float *)((long)param_4 + 100) * local_154 +
                  *(float *)(param_4 + 0xc) * local_158;
          if (((0.0 <= fVar6) ||
              (fVar7 = -fVar6, fVar7 < local_17c - (float)local_228._0_4_ * fVar6)) ||
             (fVar6 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                             0x7f000000U - (int)fVar7), fVar6 = (2.0 - fVar6 * fVar7) * fVar6,
             fVar6 = (2.0 - fVar6 * fVar7) * fVar6,
             local_228._0_4_ = (float)local_228._0_4_ + (2.0 - fVar7 * fVar6) * fVar6 * local_17c,
             *(float *)(param_5 + 1) <= (float)local_228._0_4_ &&
             (float)local_228._0_4_ != *(float *)(param_5 + 1))) goto LAB_100897c27;
          local_228._4_4_ = 0;
          local_48 = local_198;
          uStack_40 = uStack_190;
          local_50 = local_150;
          local_58 = local_158;
          local_54 = local_154;
        } while (*(float *)param_4[0xf] < local_17c);
        local_12c = local_228._0_4_;
        local_120 = local_50;
        local_128 = local_58;
        local_124 = local_54;
        if (iStack_100 != 0) {
          local_120 = local_180;
          local_128 = local_188;
          local_124 = local_184;
        }
        local_148 = (undefined4)local_48;
        uStack_144 = local_48._4_4_;
        uStack_140 = (undefined4)uStack_40;
        uStack_13c = uStack_40._4_4_;
      }
      local_138 = local_128;
      local_134 = local_124;
      local_130 = local_120;
      local_11c = local_12c;
      local_118 = param_2;
      local_110 = param_3;
      (**(code **)(*param_5 + 0x10))(param_5,&local_148);
    }
  }
LAB_100897c27:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

