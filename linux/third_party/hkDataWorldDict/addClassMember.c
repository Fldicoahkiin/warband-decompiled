// hkDataWorldDict::addClassMember(hkDataClass&, char const*, hkTypeManager::Type*, void const*)  Linux 0x134ce50

/* hkDataWorldDict::addClassMember(hkDataClass&, char const*, hkTypeManager::Type*, void const*) */

void __thiscall
hkDataWorldDict::addClassMember
          (hkDataWorldDict *this,hkDataClass *param_1,char *param_2,Type *param_3,void *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  uVar5 = 0;
  plVar1 = *(long **)param_1;
  lVar2 = *(long *)(this + 0x10);
  if (param_2 != (char *)0x0) {
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (lVar2 + 0x78),(ulong)param_2,0);
    if (uVar5 == 0) {
      uVar5 = hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar2 + 0x78),
                 uVar5,uVar5);
    }
  }
  iVar3 = (**(code **)(*plVar1 + 0x48))(plVar1,param_2);
  uVar9 = *(uint *)(plVar1 + 9);
  if (iVar3 == -1) {
LAB_0134cf70:
    if ((*(uint *)((long)plVar1 + 0x4c) & 0x3fffffff) == uVar9) {
      hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)(plVar1[2] + 0x18),plVar1 + 8,0x20);
      uVar9 = *(uint *)(plVar1 + 9);
    }
    puVar7 = (ulong *)((long)(int)uVar9 * 0x20 + plVar1[8]);
    *puVar7 = uVar5;
    puVar7[1] = 0;
    puVar7[2] = (ulong)param_3;
    puVar7[3] = (ulong)param_4;
    *(int *)(plVar1 + 9) = (int)plVar1[9] + 1;
    return;
  }
  uVar9 = uVar9 - 1;
  lVar2 = plVar1[8];
  if ((int)uVar9 < 0) {
    puVar7 = (ulong *)(lVar2 + -0x20);
    lVar6 = 0;
    uVar4 = 0xffffffff;
  }
  else {
    lVar6 = (long)(int)uVar9 * 0x20;
    if (*(ulong *)(lVar2 + lVar6) == uVar5) {
      *(uint *)(plVar1 + 9) = uVar9;
      goto LAB_0134cf35;
    }
    puVar7 = (ulong *)(lVar2 + -0x20 + lVar6);
    uVar4 = uVar9;
    lVar6 = (long)(int)uVar9;
    while( true ) {
      uVar4 = uVar4 - 1;
      if (uVar4 == 0xffffffff) break;
      if (*puVar7 == uVar5) {
        lVar6 = lVar6 * 0x20;
        goto LAB_0134cf05;
      }
      puVar7 = puVar7 + -4;
      lVar6 = lVar6 + -1;
    }
    puVar7 = (ulong *)(lVar2 + -0x20);
    lVar6 = 0;
  }
LAB_0134cf05:
  *(uint *)(plVar1 + 9) = uVar9;
  iVar3 = (uVar9 - uVar4) * 0x20;
  if (0 < iVar3) {
    lVar11 = 0;
    do {
      *(undefined8 *)((long)puVar7 + lVar11) = *(undefined8 *)(lVar6 + lVar2 + lVar11);
      lVar11 = lVar11 + 8;
    } while ((int)lVar11 < iVar3);
    uVar9 = *(uint *)(plVar1 + 9);
  }
LAB_0134cf35:
  plVar8 = plVar1;
  uVar4 = uVar9;
  do {
    if (0 < (int)uVar4) {
      puVar7 = (ulong *)plVar8[8];
      if (uVar5 == *puVar7) goto LAB_0134cf70;
      uVar10 = 0;
      while (uVar10 = uVar10 + 1, uVar10 != uVar4) {
        puVar7 = puVar7 + 4;
        if (*puVar7 == uVar5) goto LAB_0134cf70;
      }
    }
    plVar8 = (long *)plVar8[5];
    if (plVar8 == (long *)0x0) goto LAB_0134cf70;
    uVar4 = *(uint *)(plVar8 + 9);
  } while( true );
}

