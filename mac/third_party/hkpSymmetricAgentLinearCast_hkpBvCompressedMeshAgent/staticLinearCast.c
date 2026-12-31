// hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticLinearCast  macOS 0x1008903d0

/* hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticLinearCast(hkpCdBody const&,
   hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)
    */

void hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  float *pfVar1;
  undefined *puVar2;
  long *plVar3;
  undefined **local_170;
  undefined4 local_168;
  hkpCdPointCollector *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined **local_d8;
  undefined4 local_d0;
  hkpCdBody *local_c8;
  hkpCdBody *local_c0;
  undefined8 *local_b8;
  undefined ***local_b0;
  undefined ***local_a8;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined **local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  hkpCdPointCollector *local_48;
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_e8 = *(undefined8 *)(param_3 + 0x70);
  uStack_e0 = *(undefined8 *)(param_3 + 0x78);
  local_108 = *(undefined8 *)(param_3 + 0x50);
  uStack_100 = *(undefined8 *)(param_3 + 0x58);
  local_118 = *(undefined8 *)(param_3 + 0x40);
  uStack_110 = *(undefined8 *)(param_3 + 0x48);
  local_158 = *(undefined8 *)param_3;
  uStack_150 = *(undefined8 *)(param_3 + 8);
  local_148 = *(undefined4 *)(param_3 + 0x10);
  uStack_144 = *(undefined4 *)(param_3 + 0x14);
  uStack_140 = *(undefined4 *)(param_3 + 0x18);
  uStack_13c = *(undefined4 *)(param_3 + 0x1c);
  local_138 = *(undefined4 *)(param_3 + 0x20);
  uStack_134 = *(undefined4 *)(param_3 + 0x24);
  uStack_130 = *(undefined4 *)(param_3 + 0x28);
  uStack_12c = *(undefined4 *)(param_3 + 0x2c);
  local_128 = *(undefined4 *)(param_3 + 0x30);
  uStack_124 = *(undefined4 *)(param_3 + 0x34);
  uStack_120 = *(undefined4 *)(param_3 + 0x38);
  uStack_11c = *(undefined4 *)(param_3 + 0x3c);
  local_f8 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_f0 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dcd550;
  local_58 = *(undefined4 *)(param_3 + 0x60);
  uStack_54 = *(undefined4 *)(param_3 + 100);
  uStack_50 = *(undefined4 *)(param_3 + 0x68);
  uStack_4c = *(undefined4 *)(param_3 + 0x6c);
  local_48 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    pfVar1 = *(float **)(param_1 + 0x10);
    FUN_100804800(&local_d8,pfVar1,*(undefined8 *)(param_2 + 0x10));
    (**(code **)(**(long **)param_2 + 0x30))(local_148,*(long **)param_2,&local_d8,&local_88);
    fStack_8c = (float)uStack_f0 * pfVar1[10] +
                local_f8._4_4_ * pfVar1[9] + (float)local_f8 * pfVar1[8];
    local_98 = pfVar1[2] * (float)uStack_f0 + pfVar1[1] * local_f8._4_4_ + *pfVar1 * (float)local_f8
               + (local_88 + local_78) * 0.5;
    fStack_94 = pfVar1[6] * (float)uStack_f0 +
                pfVar1[5] * local_f8._4_4_ + pfVar1[4] * (float)local_f8 +
                (fStack_84 + fStack_74) * 0.5;
    fStack_90 = fStack_8c + (fStack_80 + fStack_70) * 0.5;
    fStack_8c = fStack_8c + (fStack_7c + fStack_6c) * 0.5;
    plVar3 = *(long **)param_1;
    local_a8 = (undefined ***)0x0;
  }
  else {
    local_168 = 0x7f7fffee;
    local_170 = &PTR_FUN_100dcd500;
    pfVar1 = *(float **)(param_1 + 0x10);
    local_160 = param_5;
    FUN_100804800(&local_d8,pfVar1,*(undefined8 *)(param_2 + 0x10));
    (**(code **)(**(long **)param_2 + 0x30))(local_148,*(long **)param_2,&local_d8,&local_88);
    fStack_8c = (float)uStack_f0 * pfVar1[10] +
                local_f8._4_4_ * pfVar1[9] + (float)local_f8 * pfVar1[8];
    local_98 = pfVar1[2] * (float)uStack_f0 + pfVar1[1] * local_f8._4_4_ + *pfVar1 * (float)local_f8
               + (local_88 + local_78) * 0.5;
    fStack_94 = pfVar1[6] * (float)uStack_f0 +
                pfVar1[5] * local_f8._4_4_ + pfVar1[4] * (float)local_f8 +
                (fStack_84 + fStack_74) * 0.5;
    fStack_90 = fStack_8c + (fStack_80 + fStack_70) * 0.5;
    fStack_8c = fStack_8c + (fStack_7c + fStack_6c) * 0.5;
    plVar3 = *(long **)param_1;
    local_a8 = &local_170;
  }
  local_b0 = &local_68;
  local_b8 = &local_158;
  local_d0 = 0x3f800000;
  local_d8 = &PTR_FUN_100dcc010;
  local_c8 = param_2;
  local_c0 = param_1;
  (**(code **)(*plVar3 + 0xa0))(plVar3,&local_88,&local_98,&local_d8);
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

