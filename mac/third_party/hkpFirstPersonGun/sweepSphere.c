// hkpFirstPersonGun::sweepSphere(hkpWorld const*, hkVector4f const&, float, hkVector4f const&, hkpFirstPersonGun::SweepSphereOut&)  macOS 0x100828dc0

undefined8
FUN_100828dc0(undefined4 param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
             undefined8 *param_5)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  undefined **local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  long local_138;
  long local_128;
  undefined4 local_120;
  long *local_108;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined2 local_e6;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 local_de;
  undefined4 local_dc;
  undefined1 local_d8 [56];
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                             (*(long **)((long)pvVar4 + 0x58),0x28);
  FUN_1008a3620(param_1,plVar5);
  local_98 = 0x3f800000;
  uStack_90 = 0;
  local_88 = 0x3f80000000000000;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0x3f800000;
  local_68 = *param_3;
  uStack_64 = param_3[1];
  uStack_60 = param_3[2];
  uStack_5c = param_3[3];
  local_f8 = &local_98;
  local_f0 = 0;
  local_100 = 0xffffffff;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_de = 0xff;
  local_df = 0x7f;
  local_108 = plVar5;
  FUN_1008b3e70(local_d8);
  local_a0 = 0xbf800000;
  local_df = 0xdc;
  local_e7 = 8;
  local_e6 = 0;
  local_160 = 0x7f7fffee;
  local_168 = &PTR_FUN_100dca370;
  FUN_100887240(&local_168);
  local_48 = 0x34000000;
  local_44 = 0x34000000;
  local_58 = *(undefined4 *)param_4;
  uStack_54 = *(undefined4 *)((long)param_4 + 4);
  uStack_50 = *(undefined4 *)(param_4 + 1);
  uStack_4c = *(undefined4 *)((long)param_4 + 0xc);
  FUN_1007c1a90(param_2,&local_108,&local_58,&local_168,0);
  if (0xffff < *(uint *)(plVar5 + 1)) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      uVar8 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar8,plVar5 + 1);
    } while (cVar3 == '\0');
    if (uVar8 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
  if (local_138 == 0) {
    param_5[5] = 0;
    uVar6 = param_4[1];
    *param_5 = *param_4;
    param_5[1] = uVar6;
    *(undefined4 *)(param_5 + 2) = 0;
    *(undefined4 *)((long)param_5 + 0x14) = 0;
    *(undefined4 *)(param_5 + 3) = 0;
    *(undefined4 *)((long)param_5 + 0x1c) = 0;
    *(undefined4 *)(param_5 + 4) = 0xffffffff;
    uVar6 = 1;
  }
  else {
    *param_5 = local_158;
    param_5[1] = uStack_150;
    *(undefined4 *)(param_5 + 2) = local_148;
    *(undefined4 *)((long)param_5 + 0x14) = uStack_144;
    *(undefined4 *)(param_5 + 3) = uStack_140;
    *(undefined4 *)((long)param_5 + 0x1c) = uStack_13c;
    uVar6 = 0;
    lVar7 = 0;
    if (*(char *)(local_128 + 0x28) == '\x01') {
      lVar7 = *(char *)(local_128 + 0x20) + local_128;
    }
    param_5[5] = lVar7;
    *(undefined4 *)(param_5 + 4) = local_120;
  }
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

