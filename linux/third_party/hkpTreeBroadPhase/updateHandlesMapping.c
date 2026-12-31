// hkpTreeBroadPhase::updateHandlesMapping()  Linux 0x12f10c0

/* hkpTreeBroadPhase::updateHandlesMapping() */

void __thiscall hkpTreeBroadPhase::updateHandlesMapping(hkpTreeBroadPhase *this)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long local_28;
  int local_20;
  int local_1c;
  undefined8 local_18;
  undefined4 local_10;
  
  local_18 = 0;
  local_10 = 0;
  hkArray<hkpTreeBroadPhase::Handle,hkContainerHeapAllocator>::hkArray
            ((hkArray<hkpTreeBroadPhase::Handle,hkContainerHeapAllocator> *)&local_28,
             *(int *)(this + 0x128),(Handle *)&local_18);
  lVar8 = 0;
  iVar7 = 0;
  if (0 < *(int *)(this + 0x128)) {
    do {
      lVar2 = *(long *)(this + 0x120);
      piVar3 = *(int **)(lVar2 + lVar8);
      if (piVar3 != (int *)0x0) {
        puVar5 = (undefined8 *)((long)*piVar3 * 0x10 + local_28);
        *puVar5 = piVar3;
        uVar1 = *(uint *)((undefined8 *)(lVar2 + lVar8) + 1);
        *(uint *)(puVar5 + 1) = uVar1;
        *(short *)((ulong)(uVar1 & 0xffff) * 0x20 +
                   *(long *)(this + (ulong)(uVar1 >> 0x15 & 0xf) * 0x28 + 0x30) + 0x1e) =
             (short)*piVar3;
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x10;
    } while (iVar7 < *(int *)(this + 0x128));
  }
  if ((1 < local_20) && (*(long *)(local_28 + (long)(local_20 + -1) * 0x10) == 0)) {
    plVar6 = (long *)(local_28 + -0x20 + (long)local_20 * 0x10);
    iVar7 = local_20 + -1;
    do {
      local_20 = iVar7;
      if (local_20 == 1) break;
      lVar8 = *plVar6;
      plVar6 = plVar6 + -2;
      iVar7 = local_20 + -1;
    } while (lVar8 == 0);
  }
  *(int *)(this + 0x128) = local_20;
  iVar7 = *(int *)(this + 300);
  local_20 = 0;
  uVar4 = *(undefined8 *)(this + 0x120);
  *(long *)(this + 0x120) = local_28;
  *(int *)(this + 300) = local_1c;
  if (-1 < iVar7) {
    local_28 = uVar4;
    local_1c = iVar7;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uVar4,iVar7 << 4);
  }
  return;
}

