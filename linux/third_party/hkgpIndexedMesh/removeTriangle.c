// hkgpIndexedMesh::removeTriangle(hkgpIndexedMeshDefinitions::Triangle*, hkgpIndexedMesh::ITriangleRemoval*)  Linux 0x13d5b60

/* hkgpIndexedMesh::removeTriangle(hkgpIndexedMeshDefinitions::Triangle*,
   hkgpIndexedMesh::ITriangleRemoval*) */

void __thiscall
hkgpIndexedMesh::removeTriangle(hkgpIndexedMesh *this,Triangle *param_1,ITriangleRemoval *param_2)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  
  if (param_2 != (ITriangleRemoval *)0x0) {
    (**(code **)(*(long *)param_2 + 0x18))(param_2);
  }
  uVar5 = *(ulong *)(param_1 + 0x28) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x28) & 3) * 8) = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0x1c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (param_2 != (ITriangleRemoval *)0x0) {
      (**(code **)(*(long *)param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x10));
    }
    plVar2 = *(long **)(param_1 + 0x10);
    lVar3 = *plVar2;
    plVar4 = (long *)plVar2[1];
    if (lVar3 != 0) {
      *(long **)(lVar3 + 8) = plVar4;
    }
    if (plVar4 == (long *)0x0) {
      *(long *)(this + 0x18) = lVar3;
    }
    else {
      *plVar4 = lVar3;
    }
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
    lVar3 = plVar2[4];
    piVar1 = (int *)(lVar3 + 0x618);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar3 + 0x608) == 0) {
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0x610);
      }
      else {
        *(undefined8 *)(*(long *)(lVar3 + 0x608) + 0x610) = *(undefined8 *)(lVar3 + 0x610);
      }
      if (*(long *)(lVar3 + 0x610) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0x610) + 0x608) = *(undefined8 *)(lVar3 + 0x608);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar3,0x620);
    }
  }
  uVar5 = *(ulong *)(param_1 + 0x30) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x30) & 3) * 8) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  piVar1 = (int *)(*(long *)(param_1 + 0x18) + 0x1c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (param_2 != (ITriangleRemoval *)0x0) {
      (**(code **)(*(long *)param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x18));
    }
    plVar2 = *(long **)(param_1 + 0x18);
    lVar3 = *plVar2;
    plVar4 = (long *)plVar2[1];
    if (lVar3 != 0) {
      *(long **)(lVar3 + 8) = plVar4;
    }
    if (plVar4 == (long *)0x0) {
      *(long *)(this + 0x18) = lVar3;
    }
    else {
      *plVar4 = lVar3;
    }
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
    lVar3 = plVar2[4];
    piVar1 = (int *)(lVar3 + 0x618);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar3 + 0x608) == 0) {
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0x610);
      }
      else {
        *(undefined8 *)(*(long *)(lVar3 + 0x608) + 0x610) = *(undefined8 *)(lVar3 + 0x610);
      }
      if (*(long *)(lVar3 + 0x610) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0x610) + 0x608) = *(undefined8 *)(lVar3 + 0x608);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar3,0x620);
    }
  }
  uVar5 = *(ulong *)(param_1 + 0x38) & 0xfffffffffffffffc;
  if (uVar5 != 0) {
    *(undefined8 *)(uVar5 + 0x28 + (ulong)((uint)*(ulong *)(param_1 + 0x38) & 3) * 8) = 0;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  piVar1 = (int *)(*(long *)(param_1 + 0x20) + 0x1c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (param_2 != (ITriangleRemoval *)0x0) {
      (**(code **)(*(long *)param_2 + 0x10))(param_2,*(undefined8 *)(param_1 + 0x20));
    }
    plVar2 = *(long **)(param_1 + 0x20);
    lVar3 = *plVar2;
    plVar4 = (long *)plVar2[1];
    if (lVar3 != 0) {
      *(long **)(lVar3 + 8) = plVar4;
    }
    if (plVar4 == (long *)0x0) {
      *(long *)(this + 0x18) = lVar3;
    }
    else {
      *plVar4 = lVar3;
    }
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
    lVar3 = plVar2[4];
    piVar1 = (int *)(lVar3 + 0x618);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar3 + 0x608) == 0) {
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0x610);
      }
      else {
        *(undefined8 *)(*(long *)(lVar3 + 0x608) + 0x610) = *(undefined8 *)(lVar3 + 0x610);
      }
      if (*(long *)(lVar3 + 0x610) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0x610) + 0x608) = *(undefined8 *)(lVar3 + 0x608);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar3,0x620);
    }
  }
  lVar3 = *(long *)param_1;
  plVar2 = *(long **)(param_1 + 8);
  if (lVar3 != 0) {
    *(long **)(lVar3 + 8) = plVar2;
  }
  if (plVar2 == (long *)0x0) {
    *(long *)(this + 0x30) = lVar3;
  }
  else {
    *plVar2 = lVar3;
  }
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
  lVar3 = *(long *)(param_1 + 0x60);
  piVar1 = (int *)(lVar3 + 0xe18);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return;
  }
  if (*(long *)(lVar3 + 0xe08) == 0) {
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar3 + 0xe10);
  }
  else {
    *(undefined8 *)(*(long *)(lVar3 + 0xe08) + 0xe10) = *(undefined8 *)(lVar3 + 0xe10);
  }
  if (*(long *)(lVar3 + 0xe10) != 0) {
    *(undefined8 *)(*(long *)(lVar3 + 0xe10) + 0xe08) = *(undefined8 *)(lVar3 + 0xe08);
  }
                    /* WARNING: Could not recover jumptable at 0x013d5d5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,lVar3,0xe20);
  return;
}

