// hkcdStaticMeshTreeBase::setSectionFilter(hkArray<unsigned int, hkContainerHeapAllocator>&, int, bool) const  Linux 0x1174950

/* hkcdStaticMeshTreeBase::setSectionFilter(hkArray<unsigned int, hkContainerHeapAllocator>&, int,
   bool) const */

void __thiscall
hkcdStaticMeshTreeBase::setSectionFilter
          (hkcdStaticMeshTreeBase *this,hkArray *param_1,int param_2,bool param_3)

{
  uint *puVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  lVar3 = *(long *)param_1;
  uVar6 = 0;
  bVar2 = *(byte *)((long)param_2 * 0x60 + *(long *)(this + 0x40) + 0x50);
  if (bVar2 != 0) {
    do {
      iVar4 = (int)uVar6 >> 4;
      bVar5 = (char)uVar6 * '\x02' & 0x1f;
      uVar6 = uVar6 + 1;
      puVar1 = (uint *)(lVar3 + (long)(param_2 * 8) * 4 + (long)iVar4 * 4);
      *puVar1 = ~(3 << bVar5) & *puVar1 | (~-(uint)!param_3 & 3) << bVar5;
    } while (bVar2 != uVar6);
  }
  return;
}

