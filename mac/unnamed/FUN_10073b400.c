// FUN_10073b400  macOS 0x10073b400

undefined8 * FUN_10073b400(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x18);
  FUN_1007383e0(puVar2);
  *puVar2 = &PTR_FUN_100db2830;
  FUN_100816be0(puVar2 + 2,param_1 + 0x10);
  return puVar2;
}

