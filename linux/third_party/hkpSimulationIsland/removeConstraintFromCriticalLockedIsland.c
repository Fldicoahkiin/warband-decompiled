// hkpSimulationIsland::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*)  Linux 0x1299230

/* hkpSimulationIsland::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*) */

void __thiscall
hkpSimulationIsland::removeConstraintFromCriticalLockedIsland
          (hkpSimulationIsland *this,hkpConstraintInstance *param_1)

{
  hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
            (*(hkpWorld **)(*(long *)(param_1 + 0x28) + 0x10),param_1);
  return;
}

