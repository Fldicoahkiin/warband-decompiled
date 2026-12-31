// hkgpMesh::removeOrphanVertices()  Linux 0x13d9470

/* hkgpMesh::removeOrphanVertices() */

int __thiscall hkgpMesh::removeOrphanVertices(hkgpMesh *this)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  long *plVar7;
  int iVar8;
  
  for (puVar2 = *(undefined8 **)(this + 0x18); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    auVar6._12_4_ = 0;
    auVar6._0_12_ = SUB1612(*(undefined1 (*) [16])(puVar2 + 8),4);
    *(undefined1 (*) [16])(puVar2 + 8) = auVar6 << 0x20;
  }
  for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    lVar3 = puVar2[2];
    *(undefined4 *)(lVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x44) = *(undefined4 *)(lVar3 + 0x44);
    *(undefined4 *)(lVar3 + 0x48) = *(undefined4 *)(lVar3 + 0x48);
    *(undefined4 *)(lVar3 + 0x4c) = *(undefined4 *)(lVar3 + 0x4c);
    lVar3 = puVar2[3];
    *(undefined4 *)(lVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x44) = *(undefined4 *)(lVar3 + 0x44);
    *(undefined4 *)(lVar3 + 0x48) = *(undefined4 *)(lVar3 + 0x48);
    *(undefined4 *)(lVar3 + 0x4c) = *(undefined4 *)(lVar3 + 0x4c);
    lVar3 = puVar2[4];
    *(undefined4 *)(lVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(lVar3 + 0x44) = *(undefined4 *)(lVar3 + 0x44);
    *(undefined4 *)(lVar3 + 0x48) = *(undefined4 *)(lVar3 + 0x48);
    *(undefined4 *)(lVar3 + 0x4c) = *(undefined4 *)(lVar3 + 0x4c);
  }
  iVar8 = 0;
  plVar7 = *(long **)(this + 0x18);
  if (*(long **)(this + 0x18) != (long *)0x0) {
    do {
      while (plVar4 = (long *)*plVar7, *(float *)(plVar7 + 8) != 0.0) {
        plVar7 = plVar4;
        if (plVar4 == (long *)0x0) goto LAB_013d955a;
      }
      plVar5 = (long *)plVar7[1];
      if (plVar4 != (long *)0x0) {
        plVar4[1] = (long)plVar5;
      }
      if (plVar5 == (long *)0x0) {
        *(long **)(this + 0x18) = plVar4;
      }
      else {
        *plVar5 = (long)plVar4;
      }
      *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
      lVar3 = plVar7[0xc];
      piVar1 = (int *)(lVar3 + 0xe18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(long *)(lVar3 + 0xe08) == 0) {
          *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0xe10);
        }
        else {
          *(undefined8 *)(*(long *)(lVar3 + 0xe08) + 0xe10) = *(undefined8 *)(lVar3 + 0xe10);
        }
        if (*(long *)(lVar3 + 0xe10) != 0) {
          *(undefined8 *)(*(long *)(lVar3 + 0xe10) + 0xe08) = *(undefined8 *)(lVar3 + 0xe08);
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,lVar3,0xe20);
      }
      iVar8 = iVar8 + 1;
      plVar7 = plVar4;
    } while (plVar4 != (long *)0x0);
LAB_013d955a:
    if (iVar8 != 0) {
      invalidateConvexHull(this);
      return iVar8;
    }
  }
  return 0;
}

