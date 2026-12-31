// hkRefCountedProperties::removeProperty(unsigned short)  Linux 0x111f8e0

/* hkRefCountedProperties::removeProperty(unsigned short) */

void __thiscall hkRefCountedProperties::removeProperty(hkRefCountedProperties *this,ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  bool bVar11;
  
  iVar8 = *(int *)(this + 8) + -1;
  if (-1 < iVar8) {
    lVar3 = *(long *)this;
    lVar9 = (long)iVar8 * 0x10;
    uVar1 = *(ushort *)((long *)(lVar3 + lVar9) + 1);
    plVar5 = (long *)(lVar3 + lVar9);
    plVar4 = (long *)(lVar3 + -0x10 + lVar9);
    while (uVar1 != param_1) {
      iVar8 = iVar8 + -1;
      if (iVar8 == -1) {
        return;
      }
      lVar9 = (long)plVar4 - lVar3;
      uVar1 = *(ushort *)(plVar4 + 1);
      plVar5 = plVar4;
      plVar4 = plVar4 + -2;
    }
    plVar4 = (long *)*plVar5;
    if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(plVar4 + 1);
        LOCK();
        bVar11 = uVar2 == *(uint *)(plVar4 + 1);
        if (bVar11) {
          *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*plVar4 + 0x20))();
      }
    }
    *plVar5 = 0;
    iVar6 = *(int *)(this + 8) + -1;
    *(int *)(this + 8) = iVar6;
    if (iVar8 != iVar6) {
      puVar7 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)this);
      puVar10 = (undefined8 *)(lVar9 + *(long *)this);
      *puVar10 = *puVar7;
      puVar10[1] = puVar7[1];
      return;
    }
  }
  return;
}

