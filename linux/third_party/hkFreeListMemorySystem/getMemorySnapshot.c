// hkFreeListMemorySystem::getMemorySnapshot(hkMemorySnapshot&) const  Linux 0x110c530

/* hkFreeListMemorySystem::getMemorySnapshot(hkMemorySnapshot&) const */

undefined8 __thiscall
hkFreeListMemorySystem::getMemorySnapshot(hkFreeListMemorySystem *this,hkMemorySnapshot *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  
  uVar6 = 1;
  if (*(long *)(this + 0x20) != 0) {
    iVar2 = hkMemorySnapshot::addProvider(param_1,"<System>",-1);
    iVar3 = hkMemorySnapshot::addProvider(param_1,"hkSolverAllocator(Solver)",iVar2);
    hkMemorySnapshot::addItem
              (param_1,iVar2,1,*(undefined8 *)(this + 0x128),
               *(int *)(this + 0x130) - (int)*(undefined8 *)(this + 0x128));
    hkMemorySnapshot::addItem
              (param_1,iVar3,1,*(undefined8 *)(this + 0x128),
               *(int *)(this + 0x130) - (int)*(undefined8 *)(this + 0x128));
    iVar4 = (**(code **)(**(long **)(this + 0x20) + 0x50))(*(long **)(this + 0x20),param_1,iVar2);
    uVar6 = 1;
    if (iVar4 != -1) {
      iVar5 = hkMemorySnapshot::addProvider(param_1,"hkRecallAllocator(Debug)",iVar2);
      for (puVar1 = *(undefined8 **)(this + 0x98); puVar1 != (undefined8 *)0x0;
          puVar1 = (undefined8 *)*puVar1) {
        hkMemorySnapshot::addItem(param_1,iVar2,1,puVar1,*(undefined4 *)(puVar1 + 1));
        hkMemorySnapshot::addItem(param_1,iVar5,0,puVar1,0x10);
        hkMemorySnapshot::addItem(param_1,iVar5,1,puVar1 + 2,*(undefined4 *)((long)puVar1 + 0xc));
        lVar7 = (long)*(int *)((long)puVar1 + 0xc) + (long)(puVar1 + 2);
        if (lVar7 != (long)*(int *)(puVar1 + 1) + (long)puVar1) {
          hkMemorySnapshot::addItem
                    (param_1,iVar5,0,lVar7,
                     (int)((long)*(int *)(puVar1 + 1) + (long)puVar1) - (int)lVar7);
        }
      }
      hkMemorySnapshot::setRouterWiring(param_1,iVar4,iVar4,iVar4,iVar5,iVar3);
      uVar6 = 0;
    }
  }
  return uVar6;
}

