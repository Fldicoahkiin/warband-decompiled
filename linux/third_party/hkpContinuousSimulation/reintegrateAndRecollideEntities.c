// hkpContinuousSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)  Linux 0x124d0e0

/* hkpContinuousSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int) */

void __thiscall
hkpContinuousSimulation::reintegrateAndRecollideEntities
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2,hkpWorld *param_3,
          int param_4)

{
  hkpWorld *phVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  hkpEntity *phVar7;
  hkpEntity **pphVar8;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  
  *(int *)(param_3 + 0xe8) = *(int *)(param_3 + 0xe8) + 1;
  lVar6 = *(long *)(param_3 + 0xb8);
  local_48 = *(float *)(this + 0x1c);
  uVar2 = *(undefined4 *)(lVar6 + 0x60);
  fStack_44 = *(float *)(this + 0x20);
  uVar3 = *(undefined4 *)(lVar6 + 100);
  local_40 = fStack_44 - local_48;
  fStack_3c = 0.0;
  uVar4 = *(undefined4 *)(lVar6 + 0x68);
  uVar5 = *(undefined4 *)(lVar6 + 0x6c);
  if (local_40 != 0.0) {
    fStack_3c = 1.0 / local_40;
  }
  *(undefined8 *)(lVar6 + 0x60) = *(undefined8 *)(this + 0x1c);
  *(ulong *)(lVar6 + 0x68) = CONCAT44(fStack_3c,local_40);
  if ((param_4 & 1U) != 0) {
    if (0 < param_2) {
      pphVar8 = param_1;
      do {
        while (phVar7 = *pphVar8, phVar7[0x15c] != (hkpEntity)0x5) {
          pphVar8 = pphVar8 + 1;
          hkSweptTransformUtil::backStepMotionState
                    (*(float *)(this + 0x1c),(hkMotionState *)(phVar7 + 0x170));
          if (pphVar8 == param_1 + (ulong)(param_2 - 1) + 1) goto LAB_0124d1e6;
        }
        pphVar8 = pphVar8 + 1;
      } while (pphVar8 != param_1 + (ulong)(param_2 - 1) + 1);
    }
LAB_0124d1e6:
    hkRigidMotionUtilStep(&local_48,param_1,param_2,0x150);
    hkpEntityAabbUtil::entityBatchRecalcAabb
              (*(hkpCollisionInput **)(param_3 + 0xb8),param_1,param_2);
  }
  (**(code **)(*(long *)this + 0x70))(this,param_1,param_2,param_3);
  if ((param_4 & 2U) != 0) {
    collideEntitiesBroadPhaseContinuous(this,param_1,param_2,param_3,(signed *)0x0);
  }
  if ((param_4 & 4U) == 0) {
    if ((param_4 & 1U) != 0) {
      (**(code **)(*(long *)this + 0x70))(this,param_1,param_2,param_3,2);
    }
  }
  else {
    collideEntitiesNarrowPhaseContinuous
              ((hkpEntity **)this,(int)param_1,(hkpProcessCollisionInput *)(ulong)(uint)param_2);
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
  lVar6 = *(long *)(param_3 + 0xb8);
  *(undefined4 *)(lVar6 + 0x60) = uVar2;
  *(undefined4 *)(lVar6 + 100) = uVar3;
  *(undefined4 *)(lVar6 + 0x68) = uVar4;
  *(undefined4 *)(lVar6 + 0x6c) = uVar5;
  return;
}

