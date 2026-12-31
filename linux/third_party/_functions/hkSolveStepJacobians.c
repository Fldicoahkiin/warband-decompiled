// _hkSolveStepJacobians  Linux 0x12e0ec0

void hkSolveStepJacobians
               (hkpSolverInfo *param_1,hkpJacobianSchema *param_2,hkpVelocityAccumulator *param_3,
               hkpSolverElemTemp *param_4)

{
  undefined4 local_28 [4];
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28[0] = 0;
  local_18 = 0;
  uStack_10 = 0;
  hkSolver::_stepJacobian(param_1,(hkSolverStepTemp *)local_28,param_2,param_3,param_4);
  return;
}

