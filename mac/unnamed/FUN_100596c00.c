// FUN_100596c00  macOS 0x100596c00

void FUN_100596c00(undefined8 param_1,long param_2,int param_3,hkMemoryAllocator *param_4)

{
  ulonglong uVar1;
  int iVar2;
  void *pvVar3;
  ulonglong *puVar4;
  
  if (0 < param_3) {
    puVar4 = (ulonglong *)(param_2 + 0x10);
    do {
      uVar1 = *puVar4;
      if (uVar1 != 0) {
        iVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)param_4);
        if (iVar2 <= *(int *)(param_4 + 0xc)) {
          iVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)param_4,uVar1);
          if (iVar2 != 0) {
            FUN_100596af0();
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(param_4,0x103b87f60,uVar1);
          }
        }
      }
      uVar1 = puVar4[-2];
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),uVar1);
      puVar4 = puVar4 + 5;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar3 + 0x58),param_2);
  return;
}

