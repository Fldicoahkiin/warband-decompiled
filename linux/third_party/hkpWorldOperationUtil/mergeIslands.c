// hkpWorldOperationUtil::mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*)  Linux 0x127d780

/* hkpWorldOperationUtil::mergeIslands(hkpWorld*, hkpEntity*, hkpEntity*) */

void hkpWorldOperationUtil::mergeIslands(hkpWorld *param_1,hkpEntity *param_2,hkpEntity *param_3)

{
  BaseOperation local_28 [8];
  hkpEntity *local_20;
  hkpEntity *local_18;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    internalMergeTwoIslands
              (param_1,*(hkpSimulationIsland **)(param_2 + 0x128),
               *(hkpSimulationIsland **)(param_3 + 0x128));
    return;
  }
  local_28[0] = (BaseOperation)0xd;
  local_20 = param_2;
  local_18 = param_3;
  hkpWorld::queueOperation(param_1,local_28);
  return;
}

