// _hkSolveConstraints  Linux 0x12e0e30

undefined8
hkSolveConstraints(hkpSolverInfo *param_1,hkpJacobianSchema *param_2,hkpVelocityAccumulator *param_3
                  ,hkpSolverElemTemp *param_4)

{
  if (HK_flyingcolors_solver == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&HK_flyingcolors_solver);
    if (HK_flyingcolors_solver == '\0') {
      return 0;
    }
  }
  hkSolver::solve(param_1,param_2,param_3,param_4);
  return 1;
}

