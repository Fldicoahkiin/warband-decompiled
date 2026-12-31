// hkpConstraintChainInstance::rebuildBaseEntities()  Linux 0x12855e0

/* hkpConstraintChainInstance::rebuildBaseEntities() */

ulong __thiscall hkpConstraintChainInstance::rebuildBaseEntities(hkpConstraintChainInstance *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  bool bVar7;
  
  uVar1 = *(uint *)(this + 0x78);
  uVar3 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    plVar5 = *(long **)(this + 0x28);
    if (plVar5 == (long *)0x0) {
      plVar5 = *(long **)(this + 0x30);
      plVar4 = (long *)0x0;
      if (plVar5 == (long *)0x0) {
        return uVar3;
      }
      goto LAB_012856bd;
    }
    plVar6 = (long *)0x0;
    plVar4 = (long *)0x0;
LAB_0128564c:
    if (*(short *)((long)plVar5 + 10) != 0) {
      do {
        uVar2 = *(uint *)(plVar5 + 1);
        LOCK();
        uVar1 = *(uint *)(plVar5 + 1);
        bVar7 = uVar2 == uVar1;
        if (bVar7) {
          *(uint *)(plVar5 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar3 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar2 - 1) == 0) {
        uVar3 = (**(code **)(*plVar5 + 0x20))();
      }
    }
LAB_01285682:
    *(long **)(this + 0x28) = plVar6;
  }
  else {
    plVar6 = (long *)**(long **)(this + 0x70);
    if (uVar1 == 1) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = (long *)(*(long **)(this + 0x70))[1];
    }
    plVar5 = *(long **)(this + 0x28);
    if (plVar6 != plVar5) {
      if ((plVar6 != (long *)0x0) && (*(short *)((long)plVar6 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar6 + 1);
          LOCK();
          uVar1 = *(uint *)(plVar6 + 1);
          bVar7 = uVar2 == uVar1;
          if (bVar7) {
            *(uint *)(plVar6 + 1) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
            uVar1 = uVar2;
          }
          uVar3 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar7);
        plVar5 = *(long **)(this + 0x28);
      }
      if (plVar5 != (long *)0x0) goto LAB_0128564c;
      goto LAB_01285682;
    }
  }
  plVar5 = *(long **)(this + 0x30);
  if (plVar4 == plVar5) {
    return uVar3;
  }
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar4 + 1);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(plVar4 + 1) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
    plVar5 = *(long **)(this + 0x30);
  }
LAB_012856bd:
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar5 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar5 + 1);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(plVar5 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      uVar3 = (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
  *(long **)(this + 0x30) = plVar4;
  return uVar3;
}

