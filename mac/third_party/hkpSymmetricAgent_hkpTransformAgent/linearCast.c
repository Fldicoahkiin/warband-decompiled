// hkpSymmetricAgent<hkpTransformAgent>::linearCast  macOS 0x1008957c0

/* hkpSymmetricAgent<hkpTransformAgent>::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpSymmetricAgent<hkpTransformAgent>::linearCast
          (hkpSymmetricAgent<hkpTransformAgent> *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined ***pppuVar3;
  long *plVar4;
  undefined ***pppuVar5;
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
  ulong local_118;
  ulong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined **local_f8;
  undefined4 local_f0;
  undefined1 *local_e8;
  hkpCdBody *local_e0;
  undefined1 local_d8 [64];
  undefined **local_98;
  undefined4 local_90;
  undefined1 *local_88;
  hkpCdBody *phStack_80;
  hkpCdPointCollector *local_78;
  undefined **local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  hkpCdPointCollector *local_48;
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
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
    lVar2 = *(long *)param_2;
    FUN_1008046f0(local_d8,*(undefined8 *)(param_2 + 0x10),lVar2 + 0x40);
    local_98 = *(undefined ***)(lVar2 + 0x20);
    local_90 = 0;
    plVar4 = *(long **)(this + 0x18);
    lVar2 = *plVar4;
    pppuVar3 = &local_98;
    pppuVar5 = (undefined ***)0x0;
    local_88 = local_d8;
    phStack_80 = param_2;
  }
  else {
    local_90 = 0x7f7fffee;
    local_98 = &PTR_FUN_100dcd550;
    local_88 = *(undefined1 **)(param_3 + 0x60);
    phStack_80 = *(hkpCdBody **)(param_3 + 0x68);
    lVar2 = *(long *)param_2;
    local_78 = param_5;
    FUN_1008046f0(local_d8,*(undefined8 *)(param_2 + 0x10),lVar2 + 0x40);
    local_f8 = *(undefined ***)(lVar2 + 0x20);
    local_f0 = 0;
    plVar4 = *(long **)(this + 0x18);
    lVar2 = *plVar4;
    pppuVar3 = &local_f8;
    pppuVar5 = &local_98;
    local_e8 = local_d8;
    local_e0 = param_2;
  }
  (**(code **)(lVar2 + 0x38))(plVar4,pppuVar3,param_1,&local_178,&local_68,pppuVar5);
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

