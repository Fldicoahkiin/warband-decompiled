// hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticLinearCast  macOS 0x1008cedb0

/* hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticLinearCast(hkpCdBody const&, hkpCdBody
   const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined **local_190;
  undefined4 local_188;
  hkpCdPointCollector *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  float fStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 local_a8 [64];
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
  local_108 = *(undefined8 *)(param_3 + 0x70);
  uStack_100 = *(undefined8 *)(param_3 + 0x78);
  local_128 = *(undefined8 *)(param_3 + 0x50);
  uStack_120 = *(undefined8 *)(param_3 + 0x58);
  local_138 = *(undefined8 *)(param_3 + 0x40);
  uStack_130 = *(undefined8 *)(param_3 + 0x48);
  local_178 = *(undefined8 *)param_3;
  uStack_170 = *(undefined8 *)(param_3 + 8);
  local_168 = *(undefined4 *)(param_3 + 0x10);
  uStack_164 = *(undefined4 *)(param_3 + 0x14);
  uStack_160 = *(undefined4 *)(param_3 + 0x18);
  uStack_15c = *(undefined4 *)(param_3 + 0x1c);
  local_158 = *(undefined4 *)(param_3 + 0x20);
  uStack_154 = *(undefined4 *)(param_3 + 0x24);
  uStack_150 = *(undefined4 *)(param_3 + 0x28);
  uStack_14c = *(undefined4 *)(param_3 + 0x2c);
  local_148 = *(undefined4 *)(param_3 + 0x30);
  uStack_144 = *(undefined4 *)(param_3 + 0x34);
  uStack_140 = *(undefined4 *)(param_3 + 0x38);
  uStack_13c = *(undefined4 *)(param_3 + 0x3c);
  local_118 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_110 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dcd550;
  local_58 = *(undefined4 *)(param_3 + 0x60);
  uStack_54 = *(undefined4 *)(param_3 + 100);
  uStack_50 = *(undefined4 *)(param_3 + 0x68);
  uStack_4c = *(undefined4 *)(param_3 + 0x6c);
  local_48 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    lVar1 = *(long *)(param_2 + 0x10);
    FUN_100804610(&local_f8,*(undefined8 *)(param_1 + 0x10));
    FUN_1008046f0(local_a8,&local_f8,*(undefined8 *)(param_2 + 0x10));
    fVar4 = *(float *)(lVar1 + 0x30) + (float)local_118;
    fVar5 = *(float *)(lVar1 + 0x34) + local_118._4_4_;
    fVar6 = *(float *)(lVar1 + 0x38) + (float)uStack_110;
    local_b8 = fVar6 * (float)local_d8 + fVar5 * (float)local_e8 + fVar4 * (float)local_f8 +
               (float)local_c8;
    fStack_b4 = fVar6 * local_d8._4_4_ + fVar5 * local_e8._4_4_ + fVar4 * local_f8._4_4_ +
                local_c8._4_4_;
    fStack_b0 = fVar6 * (float)uStack_d0 + fVar5 * (float)uStack_e0 + fVar4 * fStack_f0 + fStack_c0;
    fStack_ac = fVar6 * uStack_d0._4_4_ + fVar5 * uStack_e0._4_4_ + fVar4 * fStack_ec + fStack_bc;
    uVar3 = *(undefined8 *)param_1;
    local_c8 = (undefined ***)0x0;
  }
  else {
    local_188 = 0x7f7fffee;
    local_190 = &PTR_FUN_100dcd500;
    lVar1 = *(long *)(param_2 + 0x10);
    local_180 = param_5;
    FUN_100804610(&local_f8,*(undefined8 *)(param_1 + 0x10));
    FUN_1008046f0(local_a8,&local_f8,*(undefined8 *)(param_2 + 0x10));
    fVar4 = *(float *)(lVar1 + 0x30) + (float)local_118;
    fVar5 = *(float *)(lVar1 + 0x34) + local_118._4_4_;
    fVar6 = *(float *)(lVar1 + 0x38) + (float)uStack_110;
    local_b8 = fVar6 * (float)local_d8 + fVar5 * (float)local_e8 + fVar4 * (float)local_f8 +
               (float)local_c8;
    fStack_b4 = fVar6 * local_d8._4_4_ + fVar5 * local_e8._4_4_ + fVar4 * local_f8._4_4_ +
                local_c8._4_4_;
    fStack_b0 = fVar6 * (float)uStack_d0 + fVar5 * (float)uStack_e0 + fVar4 * fStack_f0 + fStack_c0;
    fStack_ac = fVar6 * uStack_d0._4_4_ + fVar5 * uStack_e0._4_4_ + fVar4 * fStack_ec + fStack_bc;
    uVar3 = *(undefined8 *)param_1;
    local_c8 = &local_190;
  }
  uStack_d0 = &local_68;
  local_d8 = &local_178;
  fStack_f0 = 1.0;
  local_f8 = &PTR_FUN_100dcc010;
  local_e8 = param_2;
  uStack_e0 = param_1;
  FUN_100758c00(local_168,uVar3,*(undefined8 *)param_2,local_a8,&local_b8,&local_f8);
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

