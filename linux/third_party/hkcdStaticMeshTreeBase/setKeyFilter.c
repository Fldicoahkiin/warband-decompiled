// hkcdStaticMeshTreeBase::setKeyFilter(hkArray<unsigned int, hkContainerHeapAllocator>&, unsigned int, bool) const  Linux 0x11747a0

/* hkcdStaticMeshTreeBase::setKeyFilter(hkArray<unsigned int, hkContainerHeapAllocator>&, unsigned
   int, bool) const */

void __thiscall
hkcdStaticMeshTreeBase::setKeyFilter
          (hkcdStaticMeshTreeBase *this,hkArray *param_1,uint param_2,bool param_3)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = param_2 >> 1 & 0x7f;
  pcVar1 = (char *)(*(long *)(this + 0x50) +
                   (long)(int)((*(uint *)((long)(int)(param_2 >> 8) * 0x60 + *(long *)(this + 0x40)
                                         + 0x50) >> 8) + uVar3) * 4);
  uVar7 = 1 << ((byte)param_2 & 1);
  bVar5 = (char)uVar3 * '\x02' & 0x1f;
  puVar2 = (uint *)(*(long *)param_1 + (long)(int)((param_2 >> 8) << 3) * 4 +
                   (long)((int)uVar3 >> 4) * 4);
  uVar3 = *puVar2;
  if (pcVar1[3] == pcVar1[2]) {
    uVar6 = 0xfffffffc;
    uVar7 = 3;
  }
  else if ((((pcVar1[1] == -0x53) && (*pcVar1 == -0x22)) && (pcVar1[3] == -0x53)) &&
          (pcVar1[2] == -0x22)) {
    uVar6 = 0xffffffff;
    uVar7 = 0;
  }
  else {
    uVar6 = ~uVar7;
  }
  uVar4 = 0;
  if (param_3) {
    uVar4 = uVar7 & 3;
  }
  *puVar2 = (uVar4 | uVar6 & uVar3 >> bVar5 & 3) << bVar5 | ~(3 << bVar5) & uVar3;
  return;
}

