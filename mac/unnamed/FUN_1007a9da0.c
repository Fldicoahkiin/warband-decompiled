// FUN_1007a9da0  macOS 0x1007a9da0

undefined8 * FUN_1007a9da0(undefined8 param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x38);
  FUN_1007c6340(puVar2,param_1);
  *puVar2 = &PTR_FUN_100db4f10;
  return puVar2;
}

