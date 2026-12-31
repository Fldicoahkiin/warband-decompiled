// hkOArchive::hkOArchive(hkArray<char, hkContainerHeapAllocator>&, hkBool)  Linux 0x10fa2e0

/* hkOArchive::hkOArchive(hkArray<char, hkContainerHeapAllocator>&, hkBool) */

ulong __thiscall hkOArchive::hkOArchive(hkOArchive *this,ulong *param_1,hkOArchive param_3)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  
  this[0x18] = param_3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkOArchive_0196c170;
  *(undefined8 *)(this + 0x10) = 0;
  plVar5 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  *(undefined4 *)(plVar5 + 1) = 0xffff0001;
  plVar5[2] = (long)param_1;
  plVar5[3] = (long)&hkContainerHeapAllocator::s_alloc;
  *plVar5 = (long)&PTR__hkArrayStreamWriter_0196cc90;
  uVar6 = param_1[1];
  *(undefined4 *)((long)plVar5 + 0x24) = 1;
  *(int *)(plVar5 + 4) = (int)uVar6;
  iVar1 = (int)param_1[1];
  iVar7 = iVar1 + 1;
  uVar4 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar4 < iVar7) {
    iVar1 = uVar4 * 2;
    if (iVar7 <= iVar1) {
      iVar7 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar7,1);
    param_1 = (ulong *)plVar5[2];
    iVar1 = (int)param_1[1];
  }
  uVar6 = *param_1;
  *(undefined1 *)(uVar6 + (long)iVar1) = 0;
  plVar3 = *(long **)(this + 0x10);
  if (((plVar3 != (long *)0x0) && (plVar5 != plVar3)) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar4 = *(uint *)(plVar3 + 1);
      bVar8 = uVar2 == uVar4;
      if (bVar8) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar4 = uVar2;
      }
      uVar6 = (ulong)uVar4;
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar2 - 1) == 0) {
      uVar6 = (**(code **)(*plVar3 + 0x20))();
      *(long **)(this + 0x10) = plVar5;
      return uVar6;
    }
  }
  *(long **)(this + 0x10) = plVar5;
  return uVar6;
}

