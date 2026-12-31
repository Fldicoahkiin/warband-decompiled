// hkpVehicleLinearCastWheelCollide::castSingleWheel(hkpVehicleInstance const*, unsigned char, hkpRootCdPoint&) const  macOS 0x100026480

bool FUN_100026480(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined ***pppuVar4;
  undefined **local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  long local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_c8;
  undefined4 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined2 local_a6;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined4 local_9c;
  undefined1 local_98 [56];
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)(param_1 + 0x18);
  param_3 = param_3 * 0x60;
  local_c8 = *(undefined8 *)(lVar2 + 8 + param_3);
  local_b8 = lVar2 + 0x10 + param_3;
  local_b0 = 0;
  local_c0 = 0xffffffff;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_9e = 0xff;
  local_9f = 0x7f;
  FUN_1008b3e70(local_98);
  pppuVar4 = &local_128;
  local_60 = 0xbf800000;
  local_9f = 0xdc;
  local_a7 = 8;
  local_a6 = 0;
  local_9c = *(undefined4 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(lVar2 + 0x50 + param_3);
  local_58 = *puVar1;
  uStack_50 = puVar1[1];
  local_48 = *(undefined4 *)(param_1 + 0x48);
  local_44 = *(undefined4 *)(param_1 + 0x4c);
  local_120 = 0x7f7fffee;
  local_128 = &PTR_FUN_100dca370;
  FUN_100887240(&local_128);
  if (*(char *)(param_1 + 0x50) == '\0') {
    pppuVar4 = (undefined ***)0x0;
  }
  FUN_1007d1c60(*(undefined8 *)(lVar2 + param_3),&local_c8,&local_58,&local_128,pppuVar4);
  if (local_f8 != 0) {
    *param_4 = local_118;
    param_4[1] = uStack_110;
    *(undefined4 *)(param_4 + 2) = local_108;
    *(undefined4 *)((long)param_4 + 0x14) = uStack_104;
    *(undefined4 *)(param_4 + 3) = uStack_100;
    *(undefined4 *)((long)param_4 + 0x1c) = uStack_fc;
    *(undefined4 *)(param_4 + 7) = local_e0;
    param_4[6] = local_e8;
    param_4[5] = local_f0;
    param_4[4] = local_f8;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_f8 != 0;
}

