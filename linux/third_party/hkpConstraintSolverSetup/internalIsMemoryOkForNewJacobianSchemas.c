// hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas(hkpConstraintSolverResources&, hkpConstraintInstance**, int)  Linux 0x1287940

/* hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas(hkpConstraintSolverResources&,
   hkpConstraintInstance**, int) */

undefined8
hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas
          (hkpConstraintSolverResources *param_1,hkpConstraintInstance **param_2,int param_3)

{
  hkpConstraintInstance **pphVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_28 [5];
  
  pphVar1 = param_2 + param_3;
  uVar2 = *(ulong *)(param_1 + 0xb8);
  local_28[0] = *(long *)(param_1 + 0x50);
  local_28[1] = *(long *)(param_1 + 0x70);
  local_28[2] = *(long *)(param_1 + 0x90);
  for (; param_2 < pphVar1; param_2 = param_2 + 1) {
    lVar3 = *(long *)(*param_2 + 0x60);
    uVar2 = uVar2 + (ulong)*(uint *)(lVar3 + 0x2c) * 4;
    local_28[(byte)param_1[(ulong)(byte)(*param_2)[0x38] + 0xa0]] =
         local_28[(byte)param_1[(ulong)(byte)(*param_2)[0x38] + 0xa0]] +
         (ulong)*(uint *)(lVar3 + 0x28);
  }
  uVar4 = 0;
  if (((uVar2 <= *(ulong *)(param_1 + 0xb0)) && (local_28[0] + 4U <= *(ulong *)(param_1 + 0x48))) &&
     (local_28[1] + 4U <= *(ulong *)(param_1 + 0x68))) {
    uVar4 = CONCAT71((int7)(local_28[2] + 4U >> 8),local_28[2] + 4U <= *(ulong *)(param_1 + 0x88));
  }
  return uVar4;
}

