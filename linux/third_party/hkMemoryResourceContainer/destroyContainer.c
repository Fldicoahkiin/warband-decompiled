// hkMemoryResourceContainer::destroyContainer(hkResourceContainer*)  Linux 0x137c600

/* hkMemoryResourceContainer::destroyContainer(hkResourceContainer*) */

void __thiscall
hkMemoryResourceContainer::destroyContainer
          (hkMemoryResourceContainer *this,hkResourceContainer *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  
  if ((param_1 != (hkResourceContainer *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar7 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar7) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
  }
  if (0 < *(int *)(this + 0x38)) {
    if (param_1 == (hkResourceContainer *)**(long **)(this + 0x30)) {
      lVar6 = 0;
      iVar5 = 0;
      goto LAB_0137c680;
    }
    iVar5 = 0;
    lVar6 = 8;
    while (iVar5 = iVar5 + 1, iVar5 != *(int *)(this + 0x38)) {
      if (param_1 == *(hkResourceContainer **)((long)*(long **)(this + 0x30) + lVar6))
      goto LAB_0137c680;
      lVar6 = lVar6 + 8;
    }
  }
  lVar6 = -8;
  iVar5 = -1;
LAB_0137c680:
  if ((param_1 != (hkResourceContainer *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar7 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar7) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  if (-1 < iVar5) {
    lVar2 = *(long *)(this + 0x30);
    plVar3 = *(long **)(lVar2 + lVar6);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar7 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar7) {
          *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(long *)(lVar2 + lVar6) = 0;
    iVar4 = *(int *)(this + 0x38) + -1;
    *(int *)(this + 0x38) = iVar4;
    if (iVar5 != iVar4) {
      *(undefined8 *)(*(long *)(this + 0x30) + lVar6) =
           *(undefined8 *)(*(long *)(this + 0x30) + (long)iVar4 * 8);
    }
  }
  return;
}

