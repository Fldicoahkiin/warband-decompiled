// FUN_10086c590  macOS 0x10086c590

void FUN_10086c590(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x58))();
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar4 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = PTR_vtable_100c10608 + 0x10;
  puVar4[2] = uVar2;
  *(undefined4 *)(puVar4 + 3) = uVar1;
  return;
}

