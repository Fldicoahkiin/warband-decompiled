// hkXmlObjectWriter::SequentialNameFromAddress::nameFromAddress(void const*, char*, int)  Linux 0x13737f0

/* hkXmlObjectWriter::SequentialNameFromAddress::nameFromAddress(void const*, char*, int) */

void __thiscall
hkXmlObjectWriter::SequentialNameFromAddress::nameFromAddress
          (SequentialNameFromAddress *this,void *param_1,char *param_2,int param_3)

{
  uint param3;
  
  param3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                     ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                      (this + 8),(ulong)param_1,0);
  if (param3 == 0) {
    param3 = *(uint *)(this + 0x10) & 0x7fffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 8),
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
               (long)(int)(param3 + 1));
  }
  hkString::snprintf(param_2,(ulong)(uint)param_3,"#%04i",param3);
  return;
}

