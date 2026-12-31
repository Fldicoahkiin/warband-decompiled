// FUN_100590f80  macOS 0x100590f80

void FUN_100590f80(ulonglong *param_1,ulonglong *param_2,undefined8 param_3)

{
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(DAT_103ac9c80 + 0x40),0x103b87f60,*param_1);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(DAT_103ac9c80 + 0x30),0x103b87f60,*param_2);
  FUN_100592860(param_1,"boneIndices",param_2,"boneIndices",param_3);
  return;
}

