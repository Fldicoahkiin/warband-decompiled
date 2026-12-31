// hkxMesh::removeUserChannel(int)  Linux 0x1347ad0

/* hkxMesh::removeUserChannel(int) */

void __thiscall hkxMesh::removeUserChannel(hkxMesh *this,int param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  bool bVar9;
  
  if ((param_1 < *(int *)(this + 0x28)) && (-1 < param_1)) {
    lVar7 = *(long *)(this + 0x20);
    lVar1 = (long)param_1 * 8;
    plVar3 = *(long **)(lVar7 + lVar1);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar6 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar9 = uVar6 == *(uint *)(plVar3 + 1);
        if (bVar9) {
          *(uint *)(plVar3 + 1) = uVar6 - 1 & 0xffff | uVar6 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar9);
      if ((short)(uVar6 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(long *)(lVar7 + lVar1) = 0;
    iVar5 = *(int *)(this + 0x28) + -1;
    *(int *)(this + 0x28) = iVar5;
    if (param_1 != iVar5) {
      *(undefined8 *)(*(long *)(this + 0x20) + (long)param_1 * 8) =
           *(undefined8 *)(*(long *)(this + 0x20) + (long)iVar5 * 8);
    }
    uVar6 = *(int *)(this + 0x18) - 1;
    if (-1 < (int)uVar6) {
      lVar7 = (long)(int)uVar6 * 8;
      do {
        lVar4 = *(long *)(*(long *)(this + 0x10) + lVar7);
        plVar8 = (long *)(*(long *)(lVar4 + 0x30) + lVar1);
        plVar3 = (long *)*plVar8;
        if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(plVar3 + 1);
            LOCK();
            bVar9 = uVar2 == *(uint *)(plVar3 + 1);
            if (bVar9) {
              *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar9);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*plVar3 + 0x20))();
          }
        }
        *plVar8 = 0;
        iVar5 = *(int *)(lVar4 + 0x38) + -1;
        *(int *)(lVar4 + 0x38) = iVar5;
        if (param_1 != iVar5) {
          *(undefined8 *)(*(long *)(lVar4 + 0x30) + lVar1) =
               *(undefined8 *)(*(long *)(lVar4 + 0x30) + (long)iVar5 * 8);
        }
        lVar7 = lVar7 + -8;
      } while (lVar7 != ((long)(int)uVar6 - (ulong)uVar6) * 8 + -8);
      return;
    }
  }
  return;
}

