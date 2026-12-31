// hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100892a40

/* hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast(hkpCdBody const&, hkpCdBody
   const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  undefined *puVar1;
  undefined ***pppuVar2;
  undefined **local_e0;
  undefined4 local_d8;
  hkpCdPointCollector *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  hkpCdPointCollector *local_28;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_58 = *(undefined8 *)(param_3 + 0x70);
  uStack_50 = *(undefined8 *)(param_3 + 0x78);
  local_78 = *(undefined8 *)(param_3 + 0x50);
  uStack_70 = *(undefined8 *)(param_3 + 0x58);
  local_88 = *(undefined8 *)(param_3 + 0x40);
  uStack_80 = *(undefined8 *)(param_3 + 0x48);
  local_c8 = *(undefined8 *)param_3;
  uStack_c0 = *(undefined8 *)(param_3 + 8);
  local_b8 = *(undefined4 *)(param_3 + 0x10);
  uStack_b4 = *(undefined4 *)(param_3 + 0x14);
  uStack_b0 = *(undefined4 *)(param_3 + 0x18);
  uStack_ac = *(undefined4 *)(param_3 + 0x1c);
  local_a8 = *(undefined4 *)(param_3 + 0x20);
  uStack_a4 = *(undefined4 *)(param_3 + 0x24);
  uStack_a0 = *(undefined4 *)(param_3 + 0x28);
  uStack_9c = *(undefined4 *)(param_3 + 0x2c);
  local_98 = *(undefined4 *)(param_3 + 0x30);
  uStack_94 = *(undefined4 *)(param_3 + 0x34);
  uStack_90 = *(undefined4 *)(param_3 + 0x38);
  uStack_8c = *(undefined4 *)(param_3 + 0x3c);
  local_68 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_60 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
  local_40 = 0x7f7fffee;
  local_48 = &PTR_FUN_100dcd550;
  local_38 = *(undefined4 *)(param_3 + 0x60);
  uStack_34 = *(undefined4 *)(param_3 + 100);
  uStack_30 = *(undefined4 *)(param_3 + 0x68);
  uStack_2c = *(undefined4 *)(param_3 + 0x6c);
  if (param_5 == (hkpCdPointCollector *)0x0) {
    pppuVar2 = (undefined ***)0x0;
  }
  else {
    local_d8 = 0x7f7fffee;
    local_e0 = &PTR_FUN_100dcd500;
    pppuVar2 = &local_e0;
    local_d0 = param_5;
  }
  local_28 = param_4;
  FUN_1008923e0(param_2,param_1,&local_c8,&local_48,pppuVar2);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

