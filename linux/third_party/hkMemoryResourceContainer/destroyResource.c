// hkMemoryResourceContainer::destroyResource(hkResourceHandle*)  Linux 0x137c750

/* hkMemoryResourceContainer::destroyResource(hkResourceHandle*) */

void __thiscall
hkMemoryResourceContainer::destroyResource
          (hkMemoryResourceContainer *this,hkResourceHandle *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  
  if ((param_1 != (hkResourceHandle *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar9 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar9) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar9);
  }
  if (0 < *(int *)(this + 0x28)) {
    if (param_1 == (hkResourceHandle *)**(long **)(this + 0x20)) {
      lVar8 = 0;
      lVar7 = 0;
      iVar6 = 0;
      goto LAB_0137c7d6;
    }
    lVar7 = 1;
    while (iVar6 = (int)lVar7, iVar6 < *(int *)(this + 0x28)) {
      lVar8 = lVar7 * 8;
      if (param_1 == (hkResourceHandle *)(*(long **)(this + 0x20))[lVar7]) goto LAB_0137c7d6;
      lVar7 = lVar7 + 1;
    }
  }
  lVar7 = -1;
  lVar8 = -8;
  iVar6 = -1;
LAB_0137c7d6:
  if ((param_1 != (hkResourceHandle *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar9 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar9) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  if (iVar6 != -1) {
    lVar3 = *(long *)(this + 0x20);
    plVar4 = *(long **)(lVar3 + lVar8);
    if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar4 + 1);
        LOCK();
        bVar9 = uVar1 == *(uint *)(plVar4 + 1);
        if (bVar9) {
          *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar9);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar4 + 0x20))();
      }
    }
    *(long *)(lVar3 + lVar8) = 0;
    iVar2 = *(int *)(this + 0x28);
    lVar3 = *(long *)(this + 0x20);
    *(int *)(this + 0x28) = iVar2 + -1;
    iVar6 = ((iVar2 + -1) - iVar6) * 8;
    if (0 < iVar6) {
      lVar5 = 0;
      do {
        *(undefined8 *)(lVar8 + lVar3 + lVar5) = *(undefined8 *)(lVar3 + 8 + lVar7 * 8 + lVar5);
        lVar5 = lVar5 + 8;
      } while ((int)lVar5 < iVar6);
    }
  }
  return;
}

