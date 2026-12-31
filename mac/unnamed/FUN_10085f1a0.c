// FUN_10085f1a0  macOS 0x10085f1a0

void FUN_10085f1a0(long param_1,ulonglong param_2)

{
  int iVar1;
  
  iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)(param_1 + 0x20),param_2);
  if (-1 < iVar1) {
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x20 + (long)iVar1 * 0x28) = 0xfffffffe;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(param_1 + 0x20),0x103b87f60,param_2);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(param_1 + 0x30),0x103b87f60,param_2);
  return;
}

