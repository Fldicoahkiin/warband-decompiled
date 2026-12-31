// hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(hkpConstraintSolverResources&, hkpEntity**, int)  Linux 0x1287910

/* hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(hkpConstraintSolverResources&,
   hkpEntity**, int) */

undefined4
hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators
          (hkpConstraintSolverResources *param_1,hkpEntity **param_2,int param_3)

{
  int iVar1;
  
  iVar1 = ((int)*(undefined8 *)(param_1 + 0x20) - (int)*(long *)(param_1 + 0x28)) + -0x10;
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  (int)((param_3 + (uint)(*(long *)(param_1 + 0x28) == *(long *)(param_1 + 0x18))) *
                       0x80) <= iVar1);
}

