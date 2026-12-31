// hkOstream::hkOstream(hkArray<char, hkContainerHeapAllocator>&)  Linux 0x10fb340

/* hkOstream::hkOstream(hkArray<char, hkContainerHeapAllocator>&) */

ulong __thiscall hkOstream::hkOstream(hkOstream *this,hkArray *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  bool bVar9;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkOstream_0196c1d0;
  plVar6 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  *(undefined4 *)(plVar6 + 1) = 0xffff0001;
  plVar6[2] = (long)param_1;
  plVar6[3] = (long)&hkContainerHeapAllocator::s_alloc;
  *plVar6 = (long)&PTR__hkArrayStreamWriter_0196cc90;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((long)plVar6 + 0x24) = 1;
  *(undefined4 *)(plVar6 + 4) = uVar2;
  iVar3 = *(int *)(param_1 + 8);
  iVar8 = iVar3 + 1;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar8) {
    iVar3 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar8 <= iVar3) {
      iVar8 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
    param_1 = (hkArray *)plVar6[2];
    iVar3 = *(int *)(param_1 + 8);
  }
  uVar7 = *(ulong *)param_1;
  *(undefined1 *)(uVar7 + (long)iVar3) = 0;
  plVar5 = *(long **)(this + 0x10);
  if (((plVar5 != (long *)0x0) && (plVar6 != plVar5)) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(plVar5 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar5 + 1);
      bVar9 = uVar4 == uVar1;
      if (bVar9) {
        *(uint *)(plVar5 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        uVar1 = uVar4;
      }
      uVar7 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar4 - 1) == 0) {
      uVar7 = (**(code **)(*plVar5 + 0x20))();
      *(long **)(this + 0x10) = plVar6;
      return uVar7;
    }
  }
  *(long **)(this + 0x10) = plVar6;
  return uVar7;
}

