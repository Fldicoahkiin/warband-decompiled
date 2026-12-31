// _hkSolveApplyGravityByTheSteps  Linux 0x12e06a0

void hkSolveApplyGravityByTheSteps
               (hkpSolverInfo *param_1,hkpVelocityAccumulator *param_2,
               hkpVelocityAccumulator *param_3)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *(undefined8 *)(param_1 + 0x10);
  uStack_10 = *(undefined8 *)(param_1 + 0x18);
  hkSolver::applyVelField(param_1,(hkVector4f *)&local_18,param_2,param_3);
  return;
}

