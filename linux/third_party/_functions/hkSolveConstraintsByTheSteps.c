// _hkSolveConstraintsByTheSteps  Linux 0x12e0d80

undefined8
hkSolveConstraintsByTheSteps
          (hkpSolverInfo *param_1,int param_2,undefined8 param_3,hkpJacobianSchema *param_4,
          hkpVelocityAccumulator *param_5,hkpSolverElemTemp *param_6)

{
  int local_48 [4];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if ((HK_flyingcolors_solver == '\0') &&
     (hkpProcessFlyingColors(&HK_flyingcolors_solver), HK_flyingcolors_solver == '\0')) {
    return 0;
  }
  local_38 = (float)(param_2 + 1);
  local_48[0] = param_2;
  fStack_34 = local_38;
  fStack_30 = local_38;
  fStack_2c = local_38;
  hkSolver::_stepJacobian(param_1,(hkSolverStepTemp *)local_48,param_4,param_5,param_6);
  return 1;
}

