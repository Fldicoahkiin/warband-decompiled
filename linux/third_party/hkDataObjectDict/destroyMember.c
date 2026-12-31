// hkDataObjectDict::destroyMember(char const*)  Linux 0x13542d0

/* hkDataObjectDict::destroyMember(char const*) */

void __thiscall hkDataObjectDict::destroyMember(hkDataObjectDict *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong uVar12;
  
  uVar4 = 0;
  if (param_1 != (char *)0x0) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x10) + 0x78);
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar4 == 0) {
      uVar4 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar4,uVar4);
    }
  }
  iVar6 = *(int *)(this + 0x20);
  if (0 < iVar6) {
    puVar5 = *(ulong **)(this + 0x18);
    iVar8 = 0;
    uVar12 = *puVar5;
    puVar11 = puVar5;
    if (uVar12 == uVar4) {
      lVar9 = 0;
      iVar8 = 0;
    }
    else {
      do {
        puVar11 = puVar11 + 2;
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar6) {
          return;
        }
        uVar12 = *puVar11;
        lVar9 = (long)puVar11 - (long)puVar5;
      } while (uVar12 != uVar4);
    }
    for (lVar2 = *(long *)(this + 0x10); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x28)) {
      if (0 < *(int *)(lVar2 + 0x48)) {
        puVar5 = *(ulong **)(lVar2 + 0x40);
        if (uVar12 == *puVar5) {
LAB_013543f0:
          FUN_0134cbe0(puVar5[2],puVar11 + 1,1);
          iVar6 = *(int *)(this + 0x20);
          break;
        }
        puVar1 = puVar5 + 4;
        puVar3 = puVar1;
        while (puVar5 = puVar3, puVar5 != puVar1 + (ulong)(*(int *)(lVar2 + 0x48) - 1) * 4) {
          puVar3 = puVar5 + 4;
          if (uVar12 == *puVar5) goto LAB_013543f0;
        }
      }
    }
    iVar6 = iVar6 + -1;
    *(int *)(this + 0x20) = iVar6;
    if (iVar8 != iVar6) {
      puVar7 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)(this + 0x18));
      puVar10 = (undefined8 *)(lVar9 + *(long *)(this + 0x18));
      *puVar10 = *puVar7;
      puVar10[1] = puVar7[1];
      return;
    }
  }
  return;
}

