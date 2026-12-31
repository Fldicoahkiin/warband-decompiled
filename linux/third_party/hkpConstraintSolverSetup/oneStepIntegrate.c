// hkpConstraintSolverSetup::oneStepIntegrate(hkpSolverInfo const&, hkStepInfo const&, hkpVelocityAccumulator const*, hkpEntity* const*, int)  Linux 0x1286450

/* hkpConstraintSolverSetup::oneStepIntegrate(hkpSolverInfo const&, hkStepInfo const&,
   hkpVelocityAccumulator const*, hkpEntity* const*, int) */

void hkpConstraintSolverSetup::oneStepIntegrate
               (hkpSolverInfo *param_1,hkStepInfo *param_2,hkpVelocityAccumulator *param_3,
               hkpEntity **param_4,int param_5)

{
  hkpEntity **pphVar1;
  hkpEntity hVar2;
  hkpVelocityAccumulator *phVar3;
  hkpEntity *local_c8;
  hkpEntity *local_c0;
  hkpVelocityAccumulator local_b8;
  hkpVelocityAccumulator local_b7;
  undefined4 local_b4;
  undefined4 local_b0;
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
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (0 < param_5) {
    pphVar1 = param_4 + (ulong)(param_5 - 1) + 1;
    do {
      local_c8 = *param_4;
      param_4 = param_4 + 1;
      local_c0 = local_c8 + 0x150;
      hVar2 = local_c8[0x15d];
      phVar3 = param_3 + *(uint *)(local_c8 + 0xf0);
      local_b8 = *phVar3;
      local_b0 = *(undefined4 *)(phVar3 + 8);
      local_88 = *(undefined8 *)(phVar3 + 0x30);
      uStack_80 = *(undefined8 *)(phVar3 + 0x38);
      local_a8 = *(undefined4 *)(phVar3 + 0x10);
      uStack_a4 = *(undefined4 *)(phVar3 + 0x14);
      uStack_a0 = *(undefined4 *)(phVar3 + 0x18);
      uStack_9c = *(undefined4 *)(phVar3 + 0x1c);
      local_b7 = phVar3[1];
      local_b4 = *(undefined4 *)(phVar3 + 4);
      local_98 = *(undefined4 *)(phVar3 + 0x20);
      uStack_94 = *(undefined4 *)(phVar3 + 0x24);
      uStack_90 = *(undefined4 *)(phVar3 + 0x28);
      uStack_8c = *(undefined4 *)(phVar3 + 0x2c);
      local_58 = *(undefined8 *)(phVar3 + 0x60);
      uStack_50 = *(undefined8 *)(phVar3 + 0x68);
      local_48 = *(undefined4 *)(phVar3 + 0x70);
      uStack_44 = *(undefined4 *)(phVar3 + 0x74);
      uStack_40 = *(undefined4 *)(phVar3 + 0x78);
      uStack_3c = *(undefined4 *)(phVar3 + 0x7c);
      local_c8[0x15d] = (hkpEntity)0xff;
      local_78 = local_a8;
      uStack_74 = uStack_a4;
      uStack_70 = uStack_a0;
      uStack_6c = uStack_9c;
      local_68 = local_98;
      uStack_64 = uStack_94;
      uStack_60 = uStack_90;
      uStack_5c = uStack_8c;
      hkRigidMotionUtilApplyAccumulators(param_1,param_2,&local_b8,&local_c0,1,0);
      hkpEntityAabbUtil::entityBatchRecalcAabb
                (*(hkpCollisionInput **)(*(long *)(local_c8 + 0x10) + 0xb8),&local_c8,1);
      local_c0[0xd] = hVar2;
    } while (param_4 != pphVar1);
  }
  return;
}

