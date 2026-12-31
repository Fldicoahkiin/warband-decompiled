// hkpSymmetricAgent<hkpListAgent>::linearCast  macOS 0x1008b0da0

/* hkpSymmetricAgent<hkpListAgent>::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpSymmetricAgent<hkpListAgent>::linearCast
          (hkpSymmetricAgent<hkpListAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined *puVar1;
  undefined ***pppuVar2;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined **local_140;
  undefined4 local_138;
  undefined ***local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  hkpCdPointCollector *local_88;
  undefined **local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  hkpCdPointCollector *local_58;
  undefined **local_48;
  undefined4 local_40;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined ***local_28;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_d8 = *(undefined8 *)(param_3 + 0x50);
  uStack_d0 = *(undefined8 *)(param_3 + 0x58);
  local_e8 = *(undefined8 *)(param_3 + 0x40);
  uStack_e0 = *(undefined8 *)(param_3 + 0x48);
  local_128 = *(undefined8 *)param_3;
  uStack_120 = *(undefined8 *)(param_3 + 8);
  local_118 = *(undefined8 *)(param_3 + 0x10);
  uStack_110 = *(undefined8 *)(param_3 + 0x18);
  local_c8 = *(uint *)(param_3 + 0x60);
  local_b8 = *(undefined8 *)(param_3 + 0x70);
  uStack_b0 = *(undefined8 *)(param_3 + 0x78);
  local_38 = local_c8 ^ 0x80000000;
  uStack_c4 = *(uint *)(param_3 + 100);
  uStack_34 = uStack_c4 ^ 0x80000000;
  uStack_c0 = *(uint *)(param_3 + 0x68);
  uStack_30 = uStack_c0 ^ 0x80000000;
  uStack_bc = *(uint *)(param_3 + 0x6c);
  uStack_2c = uStack_bc ^ 0x80000000;
  local_70 = 0x7f7fffee;
  local_78 = &PTR_FUN_100dcd550;
  local_68 = *(undefined8 *)(param_3 + 0x60);
  uStack_60 = *(undefined8 *)(param_3 + 0x68);
  local_188 = (undefined4)*(undefined8 *)(param_3 + 0x20);
  uStack_184 = (undefined4)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
  uStack_180 = (undefined4)*(undefined8 *)(param_3 + 0x28);
  uStack_17c = (undefined4)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20);
  local_178 = (undefined4)*(undefined8 *)(param_3 + 0x30);
  uStack_174 = (undefined4)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
  uStack_170 = (undefined4)*(undefined8 *)(param_3 + 0x38);
  uStack_16c = (undefined4)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20);
  if (param_5 == (hkpCdPointCollector *)0x0) {
    pppuVar2 = (undefined ***)0x0;
  }
  else {
    local_a0 = 0x7f7fffee;
    local_a8 = &PTR_FUN_100dcd550;
    local_98 = *(undefined8 *)(param_3 + 0x60);
    uStack_90 = *(undefined8 *)(param_3 + 0x68);
    local_138 = 0x7f7fffee;
    local_140 = &PTR_FUN_100dcd500;
    local_130 = &local_a8;
    pppuVar2 = &local_140;
    local_88 = param_5;
  }
  local_28 = &local_78;
  local_40 = 0x7f7fffee;
  local_48 = &PTR_FUN_100dcd550;
  uStack_ec = uStack_16c;
  uStack_f0 = uStack_170;
  uStack_f4 = uStack_174;
  local_f8 = local_178;
  uStack_fc = uStack_17c;
  uStack_100 = uStack_180;
  uStack_104 = uStack_184;
  local_108 = local_188;
  local_58 = param_4;
  FUN_1008b2600(param_1,param_2,&local_128,&local_48,pppuVar2);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

