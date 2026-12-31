// hkpIterativeLinearCastAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100897c60

void FUN_100897c60(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_244;
  float fStack_240;
  long local_208;
  undefined4 local_200;
  undefined8 *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined **local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  long local_178;
  float local_158;
  float local_154;
  float local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [8];
  float fStack_120;
  float fStack_11c;
  long *local_118;
  long *local_110;
  long local_108;
  int iStack_100;
  undefined4 uStack_fc;
  float local_f8;
  undefined4 uStack_f4;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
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
  local_b8 = param_3[10];
  lStack_b0 = param_3[0xb];
  local_c8 = param_3[8];
  lStack_c0 = param_3[9];
  local_108 = *param_3;
  lStack_f0 = param_3[3];
  local_e8 = param_3[4];
  lStack_e0 = param_3[5];
  local_d8 = param_3[6];
  lStack_d0 = param_3[7];
  local_f8 = (float)param_3[2];
  _local_f8 = CONCAT44((int)((ulong)param_3[2] >> 0x20),local_f8 + *(float *)((long)param_3 + 0x74))
  ;
  iStack_100 = (int)param_3[1];
  _iStack_100 = CONCAT44(1,iStack_100);
  pcVar1 = *(code **)(*param_3 + 0xc58 +
                     (ulong)*(byte *)((ulong)*(byte *)(*param_2 + 0xc) + 0x2b0 +
                                     (ulong)*(byte *)(*param_1 + 0xc) * 0x23 + *param_3) * 0x28);
  (*pcVar1)(param_1,param_2,&local_108,&local_a8);
  if (local_78 != 0) {
    local_48 = local_98;
    uStack_40 = uStack_90;
    fVar9 = local_88._12_4_;
    if ((fVar9 < *(float *)(param_3 + 2)) && (param_5 != (long *)0x0)) {
      local_148 = local_98;
      uStack_140 = uStack_90;
      _local_138 = local_88;
      _local_128 = local_88;
      local_118 = param_1;
      local_110 = param_2;
      (**(code **)(*param_5 + 0x10))(param_5,&local_148);
    }
    fVar8 = local_50 * *(float *)(param_3 + 0xd) +
            local_54 * *(float *)((long)param_3 + 100) + local_58 * *(float *)(param_3 + 0xc);
    fVar7 = fVar9 + fVar8;
    if ((fVar7 <= 0.0) && (fVar8 + *(float *)(param_3 + 0xe) < 0.0)) {
      fStack_244 = local_88._4_4_;
      fStack_240 = local_88._8_4_;
      if (*(float *)param_3[0xf] < fVar9) {
        fVar7 = fVar9 - fVar7;
        fVar4 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                       0x7f000000U - (int)fVar7);
        fVar4 = (2.0 - fVar7 * fVar4) * fVar4;
        fVar4 = (2.0 - fVar7 * fVar4) * fVar4;
        local_1a0 = 0x7f7fffee;
        local_1a8 = &PTR_FUN_100dca370;
        FUN_100887240();
        puVar2 = (undefined8 *)param_1[2];
        local_1e8 = *puVar2;
        uStack_1e0 = puVar2[1];
        local_1d8 = puVar2[2];
        uStack_1d0 = puVar2[3];
        local_1c8 = puVar2[4];
        uStack_1c0 = puVar2[5];
        local_1b8 = puVar2[6];
        uStack_1b0 = puVar2[7];
        local_1f8 = &local_1e8;
        local_208 = *param_1;
        local_200 = 0xffffffff;
        iVar6 = *(int *)(param_3[0xf] + 4) + 1;
        fVar8 = local_88._0_4_;
        local_1f0 = param_1;
        fVar7 = (2.0 - fVar7 * fVar4) * fVar4 * fVar9;
        do {
          iVar6 = iVar6 + -1;
          if (iVar6 < 1) {
LAB_1008981ec:
            if (iStack_100 != 0) {
              fStack_244 = local_184;
              fStack_240 = local_180;
              fVar8 = local_188;
            }
            local_138._4_4_ = fStack_244;
            local_138._0_4_ = fVar8;
            fStack_130 = fStack_240;
            fStack_12c = fVar9;
            local_128._4_4_ = fStack_244;
            local_128._0_4_ = fVar8;
            fStack_120 = fStack_240;
            fStack_11c = fVar9;
            goto LAB_100898284;
          }
          local_178 = 0;
          local_17c = 3.40282e+38;
          local_1a0 = 0x7f7fffee;
          lVar3 = param_1[2];
          local_1b8 = CONCAT44(fVar7 * *(float *)((long)param_3 + 100) + *(float *)(lVar3 + 0x34),
                               fVar7 * *(float *)(param_3 + 0xc) + *(float *)(lVar3 + 0x30));
          uStack_1b0 = CONCAT44(fVar7 * *(float *)((long)param_3 + 0x6c) + *(float *)(lVar3 + 0x3c),
                                fVar7 * *(float *)(param_3 + 0xd) + *(float *)(lVar3 + 0x38));
          (*pcVar1)(&local_208,param_2,&local_108,&local_1a8);
          if (local_178 == 0) goto LAB_100898297;
          local_48 = local_198;
          uStack_40 = uStack_190;
          fVar9 = *(float *)(param_3 + 0xd) * local_150 +
                  *(float *)((long)param_3 + 100) * local_154 +
                  *(float *)(param_3 + 0xc) * local_158;
          if ((0.0 <= fVar9) || (fVar4 = -fVar9, fVar4 < local_17c - fVar7 * fVar9))
          goto LAB_100898297;
          fStack_244 = local_154;
          fStack_240 = local_150;
          fVar8 = local_158;
          fVar9 = fVar7;
          if (local_17c <= *(float *)param_3[0xf]) goto LAB_1008981ec;
          fVar5 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                         0x7f000000U - (int)fVar4);
          fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
          fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
          fVar7 = (2.0 - fVar4 * fVar5) * fVar5 * local_17c + fVar7;
          if (*(float *)(param_4 + 1) <= fVar7 && fVar7 != *(float *)(param_4 + 1))
          goto LAB_100898297;
        } while( true );
      }
      if ((fVar9 <= 0.0) || (fVar9 <= (fVar9 - fVar7) * *(float *)(param_4 + 1))) {
        _local_138 = local_88._0_12_;
        fStack_12c = 0.0;
        fStack_11c = 0.0;
        _local_128 = _local_138;
LAB_100898284:
        local_148 = local_48;
        uStack_140 = uStack_40;
        local_118 = param_1;
        local_110 = param_2;
        (**(code **)(*param_4 + 0x10))(param_4,&local_148);
      }
    }
  }
LAB_100898297:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

