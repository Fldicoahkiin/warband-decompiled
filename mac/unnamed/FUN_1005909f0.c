// FUN_1005909f0  macOS 0x1005909f0

void FUN_1005909f0(ulonglong *param_1,ulonglong *param_2,undefined8 param_3)

{
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(DAT_103ac9c80 + 0x40),0x103b87f60,*param_1);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(DAT_103ac9c80 + 0x30),0x103b87f60,*param_2);
  FUN_1005929f0(param_1,param_2,param_3);
  return;
}

