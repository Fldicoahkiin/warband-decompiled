// hkpPhysicsSystem::removeAll()  Linux 0x125be30

/* hkpPhysicsSystem::removeAll() */

ulong __thiscall hkpPhysicsSystem::removeAll(hkpPhysicsSystem *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  
  iVar2 = *(int *)(this + 0x18);
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      plVar5 = *(long **)(*(long *)(this + 0x10) + lVar7);
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar8 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  iVar2 = *(int *)(this + 0x48);
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      plVar5 = *(long **)(*(long *)(this + 0x40) + lVar7);
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar8 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  iVar2 = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x48) = 0;
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      plVar5 = *(long **)(*(long *)(this + 0x20) + lVar7);
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar8 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  uVar3 = *(uint *)(this + 0x38);
  uVar6 = (ulong)uVar3;
  *(undefined4 *)(this + 0x28) = 0;
  if (0 < (int)uVar3) {
    lVar7 = 0;
    do {
      uVar6 = *(ulong *)(this + 0x30);
      plVar5 = *(long **)(uVar6 + lVar7);
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar4 = *(uint *)(plVar5 + 1);
          LOCK();
          uVar1 = *(uint *)(plVar5 + 1);
          bVar8 = uVar4 == uVar1;
          if (bVar8) {
            *(uint *)(plVar5 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            uVar1 = uVar4;
          }
          uVar6 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar8);
        if ((short)(uVar4 - 1) == 0) {
          uVar6 = (**(code **)(*plVar5 + 0x20))();
        }
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(uVar3 - 1) * 8 + 8);
  }
  *(undefined4 *)(this + 0x38) = 0;
  return uVar6;
}

