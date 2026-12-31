// hkMemoryMeshShape::unlockSection(hkMeshSection const&) const  Linux 0x11cffe0

/* hkMemoryMeshShape::unlockSection(hkMeshSection const&) const */

ulong __thiscall hkMemoryMeshShape::unlockSection(hkMemoryMeshShape *this,hkMeshSection *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  
  lVar3 = *(long *)(param_1 + 0x28);
  uVar5 = (long)*(int *)(param_1 + 0x38) * 8;
  lVar6 = (long)*(int *)(param_1 + 0x38) * 0x38 + *(long *)(this + 0x10);
  if ((lVar3 != 0) && (*(short *)(lVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(lVar3 + 8);
      LOCK();
      uVar1 = *(uint *)(lVar3 + 8);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(lVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
  }
  plVar4 = *(long **)(lVar6 + 8);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar4 + 1);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      uVar5 = (**(code **)(*plVar4 + 0x20))();
      *(long *)(lVar6 + 8) = lVar3;
      return uVar5;
    }
  }
  *(long *)(lVar6 + 8) = lVar3;
  return uVar5;
}

