// FUN_10085bc60  macOS 0x10085bc60

undefined8 * FUN_10085bc60(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x30);
  *(undefined4 *)(puVar2 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = PTR_vtable_100c10350 + 0x10;
  FUN_1007f33f0(puVar2 + 2,param_2 + 0x40);
  puVar2[4] = param_2;
  *(undefined1 *)(puVar2 + 5) = 0;
  *param_1 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *(short *)(puVar2 + 1) = (short)*(undefined4 *)(puVar2 + 1) + 1;
    *(int *)((long)puVar2 + 0xc) = *(int *)((long)puVar2 + 0xc) + 1;
  }
  return param_1;
}

