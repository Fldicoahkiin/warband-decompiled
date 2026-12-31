// hkPlatformObjectWriter::hkPlatformObjectWriter(hkStructureLayout const&, hkPlatformObjectWriter::Cache*, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  macOS 0x100846280

void FUN_100846280(undefined8 *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 local_38 [8];
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc7d00;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  lVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                    (*(long **)((long)pvVar3 + 0x58),0x20);
  FUN_100855e00(local_38,&DAT_100b48bf1);
  FUN_100856550(lVar4,local_38,param_2,param_4);
  param_1[2] = lVar4;
  if ((((*(char *)(lVar4 + 0x10) == '\b') && (*(char *)(lVar4 + 0x11) == '\x01')) &&
      (*(char *)(lVar4 + 0x12) == '\x01')) && (*(char *)(lVar4 + 0x13) == '\x01')) {
    param_1[3] = 0;
  }
  else if (param_3 == 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar5 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x40);
    *(undefined4 *)(puVar5 + 1) = 0xffff0001;
    *puVar5 = &PTR_thunk_FUN_100846170_100dc7cc0;
    puVar5[2] = 0;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined4 *)((long)puVar5 + 0x1c) = 0xffffffff;
    puVar5[4] = 0;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined4 *)((long)puVar5 + 0x2c) = 0xffffffff;
    puVar5[6] = 0;
    *(undefined4 *)(puVar5 + 7) = 0;
    *(undefined4 *)((long)puVar5 + 0x3c) = 0x80000000;
    param_1[3] = puVar5;
  }
  else {
    if (0xffff < *(uint *)(param_3 + 8)) {
      do {
        uVar1 = *(uint *)(param_3 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_3 + 8));
      } while (cVar2 == '\0');
    }
    param_1[3] = param_3;
  }
  return;
}

