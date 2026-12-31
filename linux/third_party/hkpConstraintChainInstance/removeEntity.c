// hkpConstraintChainInstance::removeEntity(int)  Linux 0x1285750

/* hkpConstraintChainInstance::removeEntity(int) */

long * __thiscall
hkpConstraintChainInstance::removeEntity(hkpConstraintChainInstance *this,int param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  bool bVar7;
  
  lVar3 = *(long *)(this + 0x70);
  iVar6 = *(int *)(this + 0x78);
  plVar1 = (long *)(lVar3 + (long)param_1 * 8);
  plVar4 = (long *)*plVar1;
  *(int *)(this + 0x78) = iVar6 + -1;
  lVar5 = 0;
  iVar6 = ((iVar6 + -1) - param_1) * 8;
  if (0 < iVar6) {
    do {
      *(undefined8 *)((long)plVar1 + lVar5) = *(undefined8 *)(lVar3 + 8 + (long)param_1 * 8 + lVar5)
      ;
      lVar5 = lVar5 + 8;
    } while ((int)lVar5 < iVar6);
  }
  if (param_1 < 2) {
    rebuildBaseEntities(this);
  }
  if (*(short *)((long)plVar4 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar7 = uVar2 == *(uint *)(plVar4 + 1);
      if (bVar7) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
      return plVar4;
    }
  }
  return plVar4;
}

