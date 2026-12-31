// hkpInertiaTensorComputer::computeShapeVolumeMassProperties(hkcdShape const*, float, hkMassProperties&)  macOS 0x10081a8e0

void FUN_10081a8e0(float param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  float fVar2;
  float local_118 [4];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_d0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_e8 = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_108 = 0;
  local_c4 = 0.0;
  local_c8 = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_78 = 0x3f800000;
  uStack_70 = 0;
  local_68 = 0x3f80000000000000;
  uStack_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0x3f800000;
  uStack_4c = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_10081ab70(0,param_2,&local_78,&local_c8);
  if ((local_c8 == 0.0) && (!NAN(local_c8))) {
    FUN_10081ab70(0x3c23d70a,param_2,&local_78,&local_c8);
    if ((local_c8 == 0.0) && (!NAN(local_c8))) {
      local_c4 = 0.0;
      local_c8 = 0.0;
      local_88 = 0;
      uStack_80 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      goto LAB_10081aafb;
    }
  }
  local_118[0] = param_1 / local_c8;
  fVar2 = local_118[0] * local_c4;
  FUN_1008001e0(&local_a8,local_118);
  local_100 = uStack_b0;
  local_108 = local_b8;
  local_f0 = uStack_a0;
  local_f8 = local_a8;
  local_e0 = uStack_90;
  local_e8 = local_98;
  local_d0 = uStack_80;
  local_d8 = local_88;
  local_c4 = fVar2;
LAB_10081aafb:
  *(float *)(param_3 + 0x90) = local_c4;
  *(undefined8 *)(param_3 + 0x88) = local_100;
  *(undefined8 *)(param_3 + 0x80) = local_108;
  *(undefined8 *)(param_3 + 0x58) = local_f0;
  *(undefined8 *)(param_3 + 0x50) = local_f8;
  *(undefined8 *)(param_3 + 0x68) = local_e0;
  *(undefined8 *)(param_3 + 0x60) = local_e8;
  *(undefined8 *)(param_3 + 0x78) = local_d0;
  *(undefined8 *)(param_3 + 0x70) = local_d8;
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

