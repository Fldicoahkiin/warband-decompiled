// hkpWorldAgentUtil::addAgent(hkpLinkedCollidable*, hkpLinkedCollidable*, hkpProcessCollisionInput const&)  Linux 0x12719a0

/* hkpWorldAgentUtil::addAgent(hkpLinkedCollidable*, hkpLinkedCollidable*, hkpProcessCollisionInput
   const&) */

undefined8
hkpWorldAgentUtil::addAgent
          (hkpLinkedCollidable *param_1,hkpLinkedCollidable *param_2,
          hkpProcessCollisionInput *param_3)

{
  short sVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  hkpLinkedCollidable *phVar5;
  hkpLinkedCollidable *phVar6;
  hkpLinkedCollidable *phVar7;
  hkpEntity *phVar8;
  hkpEntity *phVar9;
  hkpLinkedCollidable *phVar10;
  long lVar11;
  undefined1 local_6c8 [8];
  undefined4 local_6c0;
  int local_6bc;
  long local_6b8 [16];
  long local_638 [16];
  float local_5b8 [176];
  float local_2f8 [178];
  
  phVar8 = (hkpEntity *)(param_1 + (char)param_1[0x20]);
  phVar9 = (hkpEntity *)(param_2 + (char)param_2[0x20]);
  if ((phVar8[0x15c] == (hkpEntity)0x5) || (phVar9[0x15c] == (hkpEntity)0x5)) {
    lVar3 = *(long *)(phVar9 + 0x128);
    lVar11 = *(long *)(phVar8 + 0x128);
  }
  else {
    lVar3 = *(long *)(phVar8 + 0x128);
    if (lVar3 != *(long *)(phVar9 + 0x128)) {
      hkpWorldOperationUtil::mergeIslands(*(hkpWorld **)(phVar8 + 0x10),phVar8,phVar9);
      lVar11 = *(long *)(phVar8 + 0x128);
      lVar3 = *(long *)(phVar9 + 0x128);
      sVar1 = *(short *)(lVar11 + 0x2c);
      goto joined_r0x01271b5b;
    }
    lVar11 = lVar3;
  }
  sVar1 = *(short *)(lVar11 + 0x2c);
joined_r0x01271b5b:
  if ((sVar1 == -1) && (*(short *)(lVar3 + 0x2c) != -1)) {
    lVar11 = lVar3;
  }
  local_6c8[0] = 0;
  phVar6 = param_1;
  if (*(char *)(*(long *)param_1 + 0xc) == '\x0e') {
    phVar6 = (hkpLinkedCollidable *)
             hkAgentMachine_processTransformedShapes
                       ((long *)param_1,local_6b8,local_5b8,4,local_6c8);
  }
  phVar5 = param_2;
  if (*(char *)(*(long *)param_2 + 0xc) == '\x0e') {
    phVar5 = (hkpLinkedCollidable *)
             hkAgentMachine_processTransformedShapes
                       ((long *)param_2,local_638,local_2f8,4,local_6c8);
  }
  hkAgentNnMachine_GetAgentType(phVar6,phVar5,param_3,&local_6c0,&local_6bc);
  phVar7 = param_1;
  phVar10 = phVar6;
  if (local_6bc != 0) {
    phVar7 = param_2;
    param_2 = param_1;
    phVar10 = phVar5;
    phVar5 = phVar6;
  }
  plVar2 = *(long **)(*(long *)param_3 + 8 +
                     ((long)(char)phVar9[200] + 2 + (long)(char)phVar8[200] * 8) * 8);
  uVar4 = (**(code **)(*plVar2 + 0x28))(plVar2,phVar7,param_2,param_3);
  uVar4 = hkAgentNnMachine_CreateAgent
                    (lVar11 + 0x98,phVar7,phVar10,param_2,phVar5,local_6c8[0],local_6c0,param_3,
                     uVar4);
  return uVar4;
}

