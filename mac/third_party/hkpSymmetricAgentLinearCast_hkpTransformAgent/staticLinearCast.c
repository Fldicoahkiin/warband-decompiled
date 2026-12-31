// hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast  macOS 0x1008953d0

/* hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast(hkpCdBody const&, hkpCdBody
   const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined ***pppuVar4;
  undefined **local_160;
  undefined4 local_158;
  hkpCdPointCollector *local_150;
  long local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined4 local_c0;
  undefined1 *local_b8;
  hkpCdBody *local_b0;
  undefined1 local_a8 [64];
  undefined **local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  hkpCdPointCollector *local_48;
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_d8 = *(undefined8 *)(param_3 + 0x70);
  uStack_d0 = *(undefined8 *)(param_3 + 0x78);
  local_f8 = *(undefined8 *)(param_3 + 0x50);
  uStack_f0 = *(undefined8 *)(param_3 + 0x58);
  local_108 = *(undefined8 *)(param_3 + 0x40);
  uStack_100 = *(undefined8 *)(param_3 + 0x48);
  local_148 = *(long *)param_3;
  uStack_140 = *(undefined8 *)(param_3 + 8);
  local_138 = *(undefined4 *)(param_3 + 0x10);
  uStack_134 = *(undefined4 *)(param_3 + 0x14);
  uStack_130 = *(undefined4 *)(param_3 + 0x18);
  uStack_12c = *(undefined4 *)(param_3 + 0x1c);
  local_128 = *(undefined4 *)(param_3 + 0x20);
  uStack_124 = *(undefined4 *)(param_3 + 0x24);
  uStack_120 = *(undefined4 *)(param_3 + 0x28);
  uStack_11c = *(undefined4 *)(param_3 + 0x2c);
  local_118 = *(undefined4 *)(param_3 + 0x30);
  uStack_114 = *(undefined4 *)(param_3 + 0x34);
  uStack_110 = *(undefined4 *)(param_3 + 0x38);
  uStack_10c = *(undefined4 *)(param_3 + 0x3c);
  local_e8 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_e0 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
  local_60 = 0x7f7fffee;
  local_68 = &PTR_FUN_100dcd550;
  local_58 = *(undefined4 *)(param_3 + 0x60);
  uStack_54 = *(undefined4 *)(param_3 + 100);
  uStack_50 = *(undefined4 *)(param_3 + 0x68);
  uStack_4c = *(undefined4 *)(param_3 + 0x6c);
  local_48 = param_4;
  if (param_5 == (hkpCdPointCollector *)0x0) {
    lVar2 = *(long *)param_2;
    FUN_1008046f0(local_a8,*(undefined8 *)(param_2 + 0x10),lVar2 + 0x40);
    local_c8 = *(long *)(lVar2 + 0x20);
    bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x2b0 +
                     (ulong)*(byte *)(local_c8 + 0xc) * 0x23 + local_148);
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_158 = 0x7f7fffee;
    local_160 = &PTR_FUN_100dcd500;
    lVar2 = *(long *)param_2;
    local_150 = param_5;
    FUN_1008046f0(local_a8,*(undefined8 *)(param_2 + 0x10),lVar2 + 0x40);
    local_c8 = *(long *)(lVar2 + 0x20);
    bVar1 = *(byte *)((ulong)*(byte *)(*(long *)param_1 + 0xc) + 0x2b0 +
                     (ulong)*(byte *)(local_c8 + 0xc) * 0x23 + local_148);
    pppuVar4 = &local_160;
  }
  local_b8 = local_a8;
  local_c0 = 0;
  local_b0 = param_2;
  (**(code **)(local_148 + 0xc60 + (ulong)bVar1 * 0x28))
            (&local_c8,param_1,&local_148,&local_68,pppuVar4);
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

