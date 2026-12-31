// hkPackfileWriter::findSectionFor(void const*, hkClass const&, char const*)  Linux 0x1366e40

/* hkPackfileWriter::findSectionFor(void const*, hkClass const&, char const*) */

ulong __thiscall
hkPackfileWriter::findSectionFor
          (hkPackfileWriter *this,void *param_1,hkClass *param_2,char *param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0xc0),(ulong)param_1,0xffffffff);
  if (uVar1 == 0xffffffff) {
    while( true ) {
      uVar2 = hkClass::getName(param_2);
      uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (this + 0xd0),uVar2,0xffffffff);
      if (uVar1 != 0xffffffff) break;
      param_2 = (hkClass *)hkClass::getParent(param_2);
      if (param_2 == (hkClass *)0x0) {
        uVar2 = sectionTagToIndex(this,param_3);
        return uVar2;
      }
    }
  }
  return (ulong)uVar1;
}

