// hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008b9650

/* hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpSymmetricAgent<hkpShapeCollectionAgent>::linearCast
          (hkpSymmetricAgent<hkpShapeCollectionAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined *puVar1;
  undefined ***pppuVar2;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  ulong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  hkpCdPointCollector *local_58;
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
  local_88 = *(undefined8 *)(param_3 + 0x70);
  uStack_80 = *(undefined8 *)(param_3 + 0x78);
  local_a8 = *(undefined8 *)(param_3 + 0x50);
  uStack_a0 = *(undefined8 *)(param_3 + 0x58);
  local_b8 = *(undefined8 *)(param_3 + 0x40);
  uStack_b0 = *(undefined8 *)(param_3 + 0x48);
  local_f8 = *(undefined8 *)param_3;
  uStack_f0 = *(undefined8 *)(param_3 + 8);
  local_e8 = *(undefined4 *)(param_3 + 0x10);
  uStack_e4 = *(undefined4 *)(param_3 + 0x14);
  uStack_e0 = *(undefined4 *)(param_3 + 0x18);
  uStack_dc = *(undefined4 *)(param_3 + 0x1c);
  local_d8 = *(undefined4 *)(param_3 + 0x20);
  uStack_d4 = *(undefined4 *)(param_3 + 0x24);
  uStack_d0 = *(undefined4 *)(param_3 + 0x28);
  uStack_cc = *(undefined4 *)(param_3 + 0x2c);
  local_c8 = *(undefined4 *)(param_3 + 0x30);
  uStack_c4 = *(undefined4 *)(param_3 + 0x34);
  uStack_c0 = *(undefined4 *)(param_3 + 0x38);
  uStack_bc = *(undefined4 *)(param_3 + 0x3c);
  local_98 = *(ulong *)(param_3 + 0x60) ^ 0x8000000080000000;
  uStack_90 = *(ulong *)(param_3 + 0x68) ^ 0x8000000080000000;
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
    local_70 = 0x7f7fffee;
    local_78 = &PTR_FUN_100dcd550;
    local_68 = *(undefined4 *)(param_3 + 0x60);
    uStack_64 = *(undefined4 *)(param_3 + 100);
    uStack_60 = *(undefined4 *)(param_3 + 0x68);
    uStack_5c = *(undefined4 *)(param_3 + 0x6c);
    pppuVar2 = &local_78;
    local_58 = param_5;
  }
  local_28 = param_4;
  FUN_1008b2d20(this,param_2,param_1,&local_f8,&local_48,pppuVar2);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

