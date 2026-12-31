// hkpSimulationIsland::addConstraintToCriticalLockedIsland(hkpConstraintInstance*)  Linux 0x1299240

/* hkpSimulationIsland::addConstraintToCriticalLockedIsland(hkpConstraintInstance*) */

void __thiscall
hkpSimulationIsland::addConstraintToCriticalLockedIsland
          (hkpSimulationIsland *this,hkpConstraintInstance *param_1)

{
  hkpWorldOperationUtil::addConstraintToCriticalLockedIsland
            (*(hkpWorld **)(*(long *)(param_1 + 0x28) + 0x10),param_1);
  return;
}

