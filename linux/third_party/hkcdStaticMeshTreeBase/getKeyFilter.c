// hkcdStaticMeshTreeBase::getKeyFilter(hkArray<unsigned int, hkContainerHeapAllocator> const&, unsigned int) const  Linux 0x1174890

/* hkcdStaticMeshTreeBase::getKeyFilter(hkArray<unsigned int, hkContainerHeapAllocator> const&,
   unsigned int) const */

bool __thiscall
hkcdStaticMeshTreeBase::getKeyFilter(hkcdStaticMeshTreeBase *this,hkArray *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = param_2 >> 1 & 0x7f;
  pcVar1 = (char *)(*(long *)(this + 0x50) +
                   (long)(int)((*(uint *)((long)(int)(param_2 >> 8) * 0x60 + *(long *)(this + 0x40)
                                         + 0x50) >> 8) + uVar2) * 4);
  uVar2 = *(uint *)((long)(int)((param_2 >> 8) << 3) * 4 + (long)((int)uVar2 >> 4) * 4 +
                   *(long *)param_1) >> ((char)uVar2 * '\x02' & 0x1fU) & 3;
  if (pcVar1[3] == pcVar1[2]) {
    return uVar2 != 0;
  }
  if ((((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) || (pcVar1[3] != -0x53)) ||
     (bVar3 = false, pcVar1[2] != -0x22)) {
    bVar3 = (uVar2 & 1 << ((byte)param_2 & 1)) != 0;
  }
  return bVar3;
}

