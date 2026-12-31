// hkcdStaticMeshTreeBase::getSectionFilter(hkArray<unsigned int, hkContainerHeapAllocator> const&, int) const  Linux 0x11749c0

/* hkcdStaticMeshTreeBase::getSectionFilter(hkArray<unsigned int, hkContainerHeapAllocator> const&,
   int) const */

undefined4 __thiscall
hkcdStaticMeshTreeBase::getSectionFilter(hkcdStaticMeshTreeBase *this,hkArray *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(long *)param_1 + (long)(param_2 << 3) * 4);
  uVar2 = puVar1[1] | *puVar1 | puVar1[2] | puVar1[3] | puVar1[4] | puVar1[5] | puVar1[6] |
          puVar1[7];
  return CONCAT31((int3)(uVar2 >> 8),uVar2 != 0);
}

