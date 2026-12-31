// FUN_100893f60  macOS 0x100893f60

undefined8 * FUN_100893f60(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  
  iVar1 = *(int *)(*(long *)(*param_1 + 0x20) + 0x28);
  iVar2 = *(int *)(*(long *)(*param_2 + 0x20) + 0x28);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x50);
  FUN_1008a7b90(puVar4,param_4);
  if (iVar1 < iVar2) {
    puVar5 = PTR_vtable_100c101e0;
  }
  else {
    puVar5 = PTR_vtable_100c102d0;
  }
  *puVar4 = puVar5 + 0x10;
  return puVar4;
}

