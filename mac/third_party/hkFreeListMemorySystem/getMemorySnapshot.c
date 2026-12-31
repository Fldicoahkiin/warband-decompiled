// hkFreeListMemorySystem::getMemorySnapshot(hkMemorySnapshot&) const  macOS 0x1008149d0

undefined8 FUN_1008149d0(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  uVar6 = 1;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = FUN_1007fb780(param_2,"<System>",0xffffffff);
    uVar3 = FUN_1007fb780(param_2,"hkSolverAllocator(Solver)",uVar2);
    uVar6 = 1;
    FUN_1007fb870(param_2,uVar2,1,*(undefined8 *)(param_1 + 0x140),
                  *(int *)(param_1 + 0x148) - (int)*(undefined8 *)(param_1 + 0x140));
    FUN_1007fb870(param_2,uVar3,1,*(undefined8 *)(param_1 + 0x140),
                  *(int *)(param_1 + 0x148) - (int)*(undefined8 *)(param_1 + 0x140));
    iVar4 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))
                      (*(long **)(param_1 + 0x20),param_2,uVar2);
    if (iVar4 != -1) {
      uVar5 = FUN_1007fb780(param_2,"hkRecallAllocator(Debug)",uVar2);
      for (puVar7 = *(undefined8 **)(param_1 + 0xb0); puVar7 != (undefined8 *)0x0;
          puVar7 = (undefined8 *)*puVar7) {
        FUN_1007fb870(param_2,uVar2,1,puVar7,*(undefined4 *)(puVar7 + 1));
        FUN_1007fb870(param_2,uVar5,0,puVar7,0x10);
        FUN_1007fb870(param_2,uVar5,1,puVar7 + 2,*(undefined4 *)((long)puVar7 + 0xc));
        lVar1 = (long)*(int *)((long)puVar7 + 0xc) + 0x10 + (long)puVar7;
        if (lVar1 != (long)*(int *)(puVar7 + 1) + (long)puVar7) {
          FUN_1007fb870(param_2,uVar5,0,lVar1,
                        (int)((long)*(int *)(puVar7 + 1) + (long)puVar7) - (int)lVar1);
        }
      }
      FUN_1007fb8f0(param_2,iVar4,iVar4,iVar4,uVar5,uVar3);
      uVar6 = 0;
    }
  }
  return uVar6;
}

