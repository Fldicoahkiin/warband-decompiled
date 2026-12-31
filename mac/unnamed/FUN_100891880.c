// FUN_100891880  macOS 0x100891880

undefined8 * FUN_100891880(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  uint uVar5;
  
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x28);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  puVar4[2] = param_4;
  *puVar4 = &PTR_FUN_100dcab30;
  puVar4[3] = 0;
  puVar4[4] = 0x8000000000000000;
  if (param_4 != 0) {
    iVar2 = (**(code **)(*(long *)*param_2 + 0x68))();
    uVar5 = *(uint *)((long)puVar4 + 0x24) & 0x3fffffff;
    if ((int)uVar5 < iVar2) {
      iVar1 = uVar5 * 2;
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      FUN_1007fb270(&DAT_103b87f60,puVar4 + 3,iVar1,2);
    }
    iVar1 = *(int *)(puVar4 + 4);
    if (0 < iVar2 - iVar1) {
      _memset((void *)(puVar4[3] + (long)iVar1 * 2),0xff,(ulong)(uint)((iVar2 + -1) - iVar1) * 2 + 2
             );
    }
    *(int *)(puVar4 + 4) = iVar2;
  }
  *puVar4 = PTR_vtable_100c102f0 + 0x10;
  return puVar4;
}

