// hkpConstraintSolverSetup::oneStepIntegrate(hkpSolverInfo const&, hkStepInfo const&, hkpVelocityAccumulator const*, hkpEntity* const*, int)  macOS 0x1007d6d30

void FUN_1007d6d30(undefined8 param_1,undefined8 param_2,long param_3,long *param_4,int param_5)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 local_c8;
  undefined4 local_c0;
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
  undefined8 local_58;
  undefined8 uStack_50;
  long local_40;
  long local_38;
  
  if (0 < param_5) {
    do {
      local_38 = *param_4;
      local_40 = local_38 + 0x150;
      uVar3 = (ulong)*(uint *)(local_38 + 0xf0);
      local_c0 = *(undefined4 *)(uVar3 + 8 + param_3);
      local_c8 = *(undefined8 *)(uVar3 + param_3);
      puVar1 = (undefined8 *)(uVar3 + 0x10 + param_3);
      local_b8 = *puVar1;
      uStack_b0 = puVar1[1];
      puVar1 = (undefined8 *)(uVar3 + 0x20 + param_3);
      local_a8 = *puVar1;
      uStack_a0 = puVar1[1];
      puVar1 = (undefined8 *)(uVar3 + 0x30 + param_3);
      local_98 = *puVar1;
      uStack_90 = puVar1[1];
      puVar1 = (undefined8 *)(uVar3 + 0x60 + param_3);
      local_68 = *puVar1;
      uStack_60 = puVar1[1];
      puVar1 = (undefined8 *)(uVar3 + 0x70 + param_3);
      local_58 = *puVar1;
      uStack_50 = puVar1[1];
      uVar2 = *(undefined1 *)(local_38 + 0x15d);
      *(undefined1 *)(local_38 + 0x15d) = 0xff;
      local_88 = local_b8;
      uStack_80 = uStack_b0;
      local_78 = local_a8;
      uStack_70 = uStack_a0;
      FUN_1007ee350(param_1,param_2,&local_c8,&local_40,1,0);
      FUN_1007b0e30(*(undefined8 *)(*(long *)(local_38 + 0x10) + 0xb8),&local_38,1);
      *(undefined1 *)(local_40 + 0xd) = uVar2;
      param_4 = param_4 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

