// hkPackfileReader::~hkPackfileReader()  macOS 0x10059f9a0

void FUN_10059f9a0(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100d5bde0;
  uVar1 = param_1[4];
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),uVar1);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 2));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 2));
  return;
}

