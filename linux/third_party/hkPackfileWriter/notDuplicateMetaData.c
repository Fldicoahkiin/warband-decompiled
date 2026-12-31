// hkPackfileWriter::notDuplicateMetaData(void const*, hkClass const*)  Linux 0x1367320

/* hkPackfileWriter::notDuplicateMetaData(void const*, hkClass const*) */

undefined8 __thiscall
hkPackfileWriter::notDuplicateMetaData(hkPackfileWriter *this,void *param_1,hkClass *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  hkClass *this_00;
  hkOstream *phVar6;
  undefined8 uVar7;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  uVar7 = 1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar4 = (char *)hkClass::getName(param_2);
  iVar2 = hkString::strCmp(pcVar4,"hkClass");
  if (iVar2 == 0) {
    uVar5 = hkClass::getName(param_1);
    this_00 = (hkClass *)
              hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (this + 0x50),uVar5,0);
    if (this_00 == (hkClass *)0x0) {
      uVar5 = hkClass::getName(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x50),
                 uVar5,(ulong)param_1);
    }
    else {
      iVar2 = hkClass::getSignature(param_1,0);
      iVar3 = hkClass::getSignature(this_00,0);
      if (iVar2 != iVar3) {
        hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
        pcVar4 = (char *)hkClass::getName(param_1);
        phVar6 = (hkOstream *)
                 hkOstream::operator<<
                           ((hkOstream *)ahStack_258,"Conflicting metadata found for class ");
        phVar6 = (hkOstream *)hkOstream::operator<<(phVar6,pcVar4);
        hkOstream::operator<<
                  (phVar6,
                   ". Perhaps you have called setContents on data which has not been updated to the current version."
                  );
        iVar2 = hkErrorFwd::messageError(0x2518721c,local_238,"Packfile/hkPackfileWriter.cpp",0xb8);
        if (iVar2 != 0) {
          pcVar1 = (code *)swi(3);
          uVar7 = (*pcVar1)();
          return uVar7;
        }
        hkErrStream::~hkErrStream(ahStack_258);
      }
      iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         (this + 0x20),(ulong)this_00,0xffffffffffffffff);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                 (this + 0x20),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (ulong)param_1,(long)iVar2);
      uVar7 = 0;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                 (this + 0x68),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (ulong)param_1,(ulong)this_00);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

