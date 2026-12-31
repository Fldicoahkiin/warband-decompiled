// FUN_006a6c20  Windows 0x6a6c20

void __thiscall FUN_006a6c20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_2[2] = *(int *)(param_1 + 0x74);
  if (-1 < *(int *)(param_1 + 0x30)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x30) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"activeIslands",*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x2c) * 4,uVar3)
    ;
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    (**(code **)(*param_2 + 0xc))("Active",*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar4 * 4),0);
  }
  if (-1 < *(int *)(param_1 + 0x3c)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x3c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"inactiveIslands",*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x38) * 4,
               uVar3);
  }
  iVar4 = *(int *)(param_1 + 0x38);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    (**(code **)(*param_2 + 0xc))
              ("Inactive",*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 * 4),0);
  }
  (**(code **)(*param_2 + 0xc))("Fixed",*(undefined4 *)(param_1 + 0x20),0);
  if (-1 < *(int *)(param_1 + 0x10c)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x10c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PhantomPtrs",*(undefined4 *)(param_1 + 0x104),*(int *)(param_1 + 0x108) * 4,uVar3)
    ;
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      (**(code **)(*param_2 + 0xc))
                ("Phantoms",*(undefined4 *)(*(int *)(param_1 + 0x104) + iVar4 * 4),0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x108));
  }
  FUN_00655e50("modifyConstraintCriticalSection",*(undefined4 *)(param_1 + 0xb4),0x24,0);
  FUN_00655e50("islandDirtyListCriticalSection",*(undefined4 *)(param_1 + 0xbc),0x24,0);
  FUN_00655e50("propertyMasterLock",*(undefined4 *)(param_1 + 0xc0),0x24,0);
  FUN_00655e50("multithreadedSimulationJobData",*(undefined4 *)(param_1 + 0x70),0xf0,0);
  iVar4 = *(int *)(param_1 + 0x9c);
  if (iVar4 != 0) {
    do {
      FUN_00655e50("pendingOperationQueues",*(undefined4 *)(param_1 + 0x9c),0x10,0);
      if (**(int **)(param_1 + 0x9c) != 0) {
        puVar1 = (undefined4 *)**(int **)(param_1 + 0x9c);
        uVar2 = puVar1[2];
        if (-1 < (int)uVar2) {
          uVar3 = FUN_00655e30(((uVar2 & 0x3fffffff) + uVar2 * 4) * 4);
          (**(code **)(*param_2 + 0x14))
                    (3,"pendingOperationQueuesArray",*puVar1,puVar1[1] * 0x14,uVar3);
        }
      }
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
  }
  (**(code **)(*param_2 + 0x18))("Internal");
  (**(code **)(*param_2 + 0xc))("Simulation",*(undefined4 *)(param_1 + 8),0);
  if (-1 < *(int *)(param_1 + 0x48)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x48) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"DirtyIslPtr",*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44) * 4,uVar3);
  }
  (**(code **)(*param_2 + 0xc))("MaintnceMgr",*(undefined4 *)(param_1 + 0x4c),0);
  FUN_00655e50("OpQueue",*(undefined4 *)(param_1 + 0x84),0x28,0);
  (**(code **)(*param_2 + 0x18))("OpQueue");
  puVar1 = *(undefined4 **)(param_1 + 0x84);
  uVar2 = puVar1[2];
  if (-1 < (int)uVar2) {
    uVar3 = FUN_00655e30(((uVar2 & 0x3fffffff) + uVar2 * 4) * 4);
    (**(code **)(*param_2 + 0x14))(3,"Operations",*puVar1,puVar1[1] * 0x14,uVar3);
  }
  iVar4 = *(int *)(param_1 + 0x84);
  uVar2 = *(uint *)(iVar4 + 0x18);
  if (-1 < (int)uVar2) {
    uVar3 = FUN_00655e30(((uVar2 & 0x3fffffff) + uVar2 * 4) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"IslandMerges",*(undefined4 *)(iVar4 + 0x10),*(int *)(iVar4 + 0x14) * 0x14,uVar3);
  }
  iVar4 = *(int *)(param_1 + 0x84);
  if (-1 < *(int *)(iVar4 + 0x24)) {
    uVar3 = FUN_00655e30(*(int *)(iVar4 + 0x24) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"BodyOperations",*(undefined4 *)(iVar4 + 0x1c),*(int *)(iVar4 + 0x20) << 4,uVar3);
  }
  (**(code **)(*param_2 + 0x1c))();
  (**(code **)(*param_2 + 0xc))("broadPhaseBorder",*(undefined4 *)(param_1 + 0x1ac),0);
  (**(code **)(*param_2 + 0x18))("Collide");
  (**(code **)(*param_2 + 0xc))("Broadphase",*(undefined4 *)(param_1 + 0x54),0);
  FUN_00655e50("BpDispatch",*(undefined4 *)(param_1 + 0x60),0x10c,0);
  FUN_00655e50("BpDispatch",*(undefined4 *)(param_1 + 0x68),0x10,0);
  FUN_00655e50("BpDispatch",*(undefined4 *)(param_1 + 100),0xc,0);
  FUN_00655e50("BpDispatch",*(undefined4 *)(param_1 + 0x6c),0xc,0);
  FUN_00655e50("CollInput",*(undefined4 *)(param_1 + 0x74),0x70,0);
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00655e50("collisionAgentConfig",*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x6c),0x10,0);
  }
  (**(code **)(*param_2 + 0xc))("Filter",*(undefined4 *)(param_1 + 0x78),0);
  (**(code **)(*param_2 + 0xc))("convexListFilter",*(undefined4 *)(param_1 + 0x80),0);
  (**(code **)(*param_2 + 0xc))("Dispatcher",*(undefined4 *)(param_1 + 0x7c),0);
  (**(code **)(*param_2 + 0x1c))();
  (**(code **)(*param_2 + 0x1c))();
  (**(code **)(*param_2 + 0x18))("Listeners");
  if (-1 < *(int *)(param_1 + 0x124)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x124) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"EntLisPtr",*(undefined4 *)(param_1 + 0x11c),*(int *)(param_1 + 0x120) * 4,uVar3);
  }
  if (-1 < *(int *)(param_1 + 0x130)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x130) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PhantLisPtr",*(undefined4 *)(param_1 + 0x128),*(int *)(param_1 + 300) * 4,uVar3);
  }
  if (-1 < *(int *)(param_1 + 0x13c)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x13c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"ConstrLisPtr",*(undefined4 *)(param_1 + 0x134),*(int *)(param_1 + 0x138) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x148)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x148) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"WldDelLisPtr",*(undefined4 *)(param_1 + 0x140),*(int *)(param_1 + 0x144) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x154)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x154) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"IslActLisPtr",*(undefined4 *)(param_1 + 0x14c),*(int *)(param_1 + 0x150) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x160)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x160) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PstSimLisPtr",*(undefined4 *)(param_1 + 0x158),*(int *)(param_1 + 0x15c) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x16c)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x16c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PstIntLisPtr",*(undefined4 *)(param_1 + 0x164),*(int *)(param_1 + 0x168) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x178)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x178) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PstColLisPtr",*(undefined4 *)(param_1 + 0x170),*(int *)(param_1 + 0x174) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x184)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x184) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PstIntLisPtr",*(undefined4 *)(param_1 + 0x17c),*(int *)(param_1 + 0x180) * 4,uVar3
              );
  }
  if (-1 < *(int *)(param_1 + 0x19c)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x19c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"CollLisPtr",*(undefined4 *)(param_1 + 0x194),*(int *)(param_1 + 0x198) * 4,uVar3);
  }
  (**(code **)(*param_2 + 0x1c))();
  param_2[2] = 0;
  return;
}

