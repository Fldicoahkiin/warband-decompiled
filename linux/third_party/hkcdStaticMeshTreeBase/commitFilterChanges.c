// hkcdStaticMeshTreeBase::commitFilterChanges(hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1174c20

/* hkcdStaticMeshTreeBase::commitFilterChanges(hkArray<unsigned int, hkContainerHeapAllocator>&)
   const */

void __thiscall
hkcdStaticMeshTreeBase::commitFilterChanges(hkcdStaticMeshTreeBase *this,hkArray *param_1)

{
  uint *puVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  long lVar7;
  
  lVar7 = 0;
  iVar6 = 0;
  puVar1 = (uint *)(*(long *)param_1 + (long)(*(int *)(this + 0x48) * 8) * 4);
  if (0 < *(int *)(this + 0x48)) {
    do {
      bVar3 = getSectionFilter(this,param_1,iVar6);
      iVar6 = iVar6 + 1;
      uVar2 = *(ushort *)(*(long *)(this + 0x40) + 0x5a + lVar7);
      lVar7 = lVar7 + 0x60;
      bVar4 = (byte)uVar2 & 0x1f;
      puVar5 = (uint *)((ulong)(uVar2 >> 3 & 0x1ffc) + (long)puVar1);
      *puVar5 = (uint)bVar3 << bVar4 | ~(1 << bVar4) & *puVar5;
    } while (iVar6 < *(int *)(this + 0x48));
  }
  hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>(this,puVar1);
  return;
}

