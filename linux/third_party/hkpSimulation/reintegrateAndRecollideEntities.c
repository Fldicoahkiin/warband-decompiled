// hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  Linux 0x1265b60

/* hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int) */

void __thiscall
hkpSimulation::reintegrateAndRecollideEntities
          (hkpSimulation *this,hkpEntity **param_1,int param_2,hkpWorld *param_3,int param_4)

{
  hkpWorld *phVar1;
  long lVar2;
  hkpEntity *phVar3;
  hkpEntity **pphVar4;
  float fVar5;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  
  *(int *)(param_3 + 0xe8) = *(int *)(param_3 + 0xe8) + 1;
  fVar5 = (float)hkpWorld::getCurrentPsiTime(param_3);
  local_48 = (float)hkpWorld::getCurrentTime(param_3);
  fStack_3c = 0.0;
  local_40 = fVar5 - local_48;
  if (local_40 != 0.0) {
    fStack_3c = 1.0 / local_40;
  }
  lVar2 = *(long *)(param_3 + 0xb8);
  *(ulong *)(lVar2 + 0x60) = CONCAT44(fVar5,local_48);
  *(ulong *)(lVar2 + 0x68) = CONCAT44(fStack_3c,local_40);
  fStack_44 = fVar5;
  if ((param_4 & 1U) != 0) {
    if (0 < param_2) {
      pphVar4 = param_1;
      do {
        while (phVar3 = *pphVar4, phVar3[0x15c] != (hkpEntity)0x5) {
          pphVar4 = pphVar4 + 1;
          fVar5 = (float)hkpWorld::getCurrentTime(param_3);
          hkSweptTransformUtil::backStepMotionState(fVar5,(hkMotionState *)(phVar3 + 0x170));
          if (pphVar4 == param_1 + (ulong)(param_2 - 1) + 1) goto LAB_01265c5a;
        }
        pphVar4 = pphVar4 + 1;
      } while (pphVar4 != param_1 + (ulong)(param_2 - 1) + 1);
    }
LAB_01265c5a:
    hkRigidMotionUtilStep(&local_48,param_1,param_2,0x150);
    hkpEntityAabbUtil::entityBatchRecalcAabb
              (*(hkpCollisionInput **)(param_3 + 0xb8),param_1,param_2);
  }
  if ((param_4 & 2U) != 0) {
    collideEntitiesBroadPhaseDiscrete(param_1,param_2,param_3);
  }
  if ((param_4 & 4U) == 0) {
    if ((param_4 & 1U) != 0) {
      (**(code **)(*(long *)this + 0x70))(this,param_1,param_2,param_3,2);
    }
  }
  else {
    collideEntitiesNarrowPhaseDiscrete(this,param_1,param_2,*(undefined8 *)(param_3 + 0xb8),0);
  }
  phVar1 = param_3 + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (param_3[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_3 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_3);
    }
    if ((*(int *)(param_3 + 0x100) == 1) && (*(int *)(param_3 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_3);
    }
  }
  return;
}

