// hkPackfileWriter::addSection(char const*)  Linux 0x1366de0

/* hkPackfileWriter::addSection(char const*) */

int __thiscall hkPackfileWriter::addSection(hkPackfileWriter *this,char *param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int aiStack_38 [6];
  
  iVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (this + 0x88),(ulong)param_1,(ulong *)aiStack_38);
  if (iVar2 != 0) {
    uVar3 = hkString::strDup(param_1);
    iVar2 = *(int *)(this + 0x80);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x88),
               uVar3,(long)iVar2);
    uVar1 = *(uint *)(this + 0x80);
    if (uVar1 == (*(uint *)(this + 0x84) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x78,8);
      uVar1 = *(uint *)(this + 0x80);
    }
    *(ulong *)(*(long *)(this + 0x78) + (long)(int)uVar1 * 8) = uVar3;
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
    aiStack_38[0] = iVar2;
  }
  return aiStack_38[0];
}

