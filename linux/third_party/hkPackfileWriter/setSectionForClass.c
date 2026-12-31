// hkPackfileWriter::setSectionForClass(hkClass const&, char const*)  Linux 0x1366d90

/* hkPackfileWriter::setSectionForClass(hkClass const&, char const*) */

void __thiscall
hkPackfileWriter::setSectionForClass(hkPackfileWriter *this,hkClass *param_1,char *param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar2 = sectionTagToIndex(this,param_2);
  uVar1 = hkClass::getName(param_1);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0xd0),uVar1,
             (ulong)uVar2);
  return;
}

