// hkPhysicsCommandMachineProcess(hkpWorld*, hkpPhysicsCommand*, int)  Linux 0x1293ce0

/* hkPhysicsCommandMachineProcess(hkpWorld*, hkpPhysicsCommand*, int) */

void hkPhysicsCommandMachineProcess(hkpWorld *param_1,hkpPhysicsCommand *param_2,int param_3)

{
  byte *pbVar1;
  hkpPhysicsCommand *phVar2;
  undefined4 uVar3;
  hkpConstraintInstance *phVar4;
  hkpPhysicsCommand *phVar5;
  
  phVar5 = param_2 + param_3;
  while( true ) {
    while( true ) {
      if (phVar5 <= param_2) {
        return;
      }
      if (*param_2 != (hkpPhysicsCommand)0x0) break;
      phVar4 = *(hkpConstraintInstance **)(param_2 + 8);
      uVar3 = *(undefined4 *)(param_2 + 0x10);
      param_2 = param_2 + 0x20;
      hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(param_1,phVar4);
      pbVar1 = (byte *)(*(long *)(phVar4 + 0x60) + 0x22);
      *pbVar1 = *pbVar1 | (byte)uVar3;
    }
    if (*param_2 != (hkpPhysicsCommand)0x1) break;
    phVar2 = param_2 + 8;
    param_2 = param_2 + 0x10;
    hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
              (param_1,*(hkpConstraintInstance **)phVar2);
  }
  return;
}

