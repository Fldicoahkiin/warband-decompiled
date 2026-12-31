// hkpConstraintSolverSetup_calcBufferSize(hkpSimulationIsland const&)  Linux 0x1286360

/* hkpConstraintSolverSetup_calcBufferSize(hkpSimulationIsland const&) */

ulong hkpConstraintSolverSetup_calcBufferSize(hkpSimulationIsland *param_1)

{
  ulong uVar1;
  hkpBuildJacobianTaskHeader local_d8 [16];
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined2 local_18;
  
  local_c0 = 1;
  local_c8 = 1;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar1 = hkpConstraintSolverSetup::calcBufferOffsetsForSolve(param_1,(char *)0x0,0,local_d8);
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_50,local_44 << 3);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

