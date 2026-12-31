// hkpTreeBroadPhase32::updateHandlesMapping()  Linux 0x13000a0

/* hkpTreeBroadPhase32::updateHandlesMapping() */

void __thiscall hkpTreeBroadPhase32::updateHandlesMapping(hkpTreeBroadPhase32 *this)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int local_1c [3];
  
  puVar3 = (undefined8 *)0x0;
  iVar6 = *(int *)(this + 0x128);
  if (iVar6 != 0) {
    local_1c[0] = iVar6 << 4;
    puVar3 = (undefined8 *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,local_1c);
    iVar10 = local_1c[0] + 0xf;
    if (-1 < local_1c[0]) {
      iVar10 = local_1c[0];
    }
    iVar10 = iVar10 >> 4;
    if (iVar10 != 0) goto LAB_013000c0;
  }
  iVar10 = -0x80000000;
LAB_013000c0:
  if (0 < iVar6) {
    puVar4 = puVar3;
    do {
      uVar1 = *(uint *)(puVar4 + 1);
      *puVar4 = 0;
      *(uint *)(puVar4 + 1) = uVar1 & 0xffe00000;
      *(ushort *)((long)puVar4 + 10) = (ushort)((uVar1 & 0xffe00000) >> 0x10) & 0xfe1f;
      *(undefined1 *)((long)puVar4 + 0xb) = 0;
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar3 + (ulong)(iVar6 - 1) * 2 + 2);
  }
  if (*(int *)(this + 0x128) < 1) {
    lVar7 = *(long *)(this + 0x120);
  }
  else {
    lVar7 = *(long *)(this + 0x120);
    lVar9 = 0;
    iVar8 = 0;
    do {
      piVar2 = *(int **)(lVar7 + lVar9);
      if (piVar2 != (int *)0x0) {
        puVar4 = puVar3 + (long)*piVar2 * 2;
        *puVar4 = piVar2;
        uVar1 = *(uint *)((undefined8 *)(lVar7 + lVar9) + 1);
        *(uint *)(puVar4 + 1) = uVar1;
        *(int *)((ulong)(uVar1 & 0x1fffff) * 0x30 +
                 *(long *)(this + (ulong)(*(ushort *)((long)puVar4 + 10) >> 5 & 0xf) * 0x28 + 0x30)
                + 0x28) = *piVar2;
        lVar7 = *(long *)(this + 0x120);
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x10;
    } while (iVar8 < *(int *)(this + 0x128));
  }
  if ((1 < iVar6) && (puVar3[(long)(iVar6 + -1) * 2] == 0)) {
    plVar5 = puVar3 + (long)iVar6 * 2 + -4;
    iVar8 = iVar6 + -1;
    do {
      iVar6 = iVar8;
      if (iVar6 == 1) break;
      lVar9 = *plVar5;
      plVar5 = plVar5 + -2;
      iVar8 = iVar6 + -1;
    } while (lVar9 == 0);
  }
  iVar8 = *(int *)(this + 300);
  *(undefined8 **)(this + 0x120) = puVar3;
  *(int *)(this + 0x128) = iVar6;
  *(int *)(this + 300) = iVar10;
  if (-1 < iVar8) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lVar7,iVar8 << 4);
  }
  return;
}

