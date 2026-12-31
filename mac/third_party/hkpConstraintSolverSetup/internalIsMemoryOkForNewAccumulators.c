// hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(hkpConstraintSolverResources&, hkpEntity**, int)  macOS 0x1007d8090

undefined4 FUN_1007d8090(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = ((uint)(*(long *)(param_1 + 0x28) == *(long *)(param_1 + 0x18)) + param_3) * 0x80;
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  iVar1 <= (*(int *)(param_1 + 0x20) - (int)*(long *)(param_1 + 0x28)) + -0x10);
}

