// hkcdPlanarGeometryPrimitives::Collection<28>::create(int)  Linux 0x1136aa0

/* hkcdPlanarGeometryPrimitives::Collection<28>::create(int) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::create(Collection<28> *this,int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int local_1c [3];
  
  *(undefined4 *)(this + 0x18) = 0;
  local_1c[0] = 0;
  hkArrayBase<int>::_setSize
            ((hkArrayBase<int> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 8,local_1c);
  puVar2 = *(uint **)(this + 0x10);
  puVar2[3] = puVar2[3] | 0x40000000;
  puVar2[6] = param_1;
  puVar2[2] = 4;
  puVar1 = puVar2 + (param_1 + 4);
  puVar2[(long)param_1 + 2] = param_1;
  puVar2[(long)param_1 + 3] = puVar2[(long)param_1 + 3] | 0x40000000;
  puVar1[2] = 4;
  puVar1[3] = puVar1[3] | 0x40000000;
  *puVar2 = *puVar2 & 0x7fffffff;
  puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] & 0x7fffffff;
  puVar2[4] = puVar2[4] | 0x80000000;
  puVar2[(ulong)(puVar2[6] - 1) + 4] = puVar2[(ulong)(puVar2[6] - 1) + 4] | 0x80000000;
  *puVar1 = *puVar1 & 0x7fffffff;
  puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] & 0x7fffffff;
  puVar2[1] = 0;
  puVar2[5] = 0;
  puVar1[1] = 0;
  *puVar2 = *puVar2 & 0xe0000000;
  puVar2[4] = puVar2[4] & 0xe0000000;
  *puVar1 = *puVar1 & 0xe0000000;
  insert(this,4);
  return;
}

