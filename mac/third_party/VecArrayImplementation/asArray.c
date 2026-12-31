// VecArrayImplementation::asArray(int) const  macOS 0x10086cb30

void FUN_10086cb30(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  iVar3 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  lVar2 = *(long *)(param_1 + 0x10);
  *(undefined4 *)(puVar5 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar5 + 0xc) = 0;
  *puVar5 = PTR_vtable_100c101f0 + 0x10;
  puVar5[2] = uVar1;
  puVar5[3] = (long)(param_2 * iVar3) * 4 + lVar2;
  *(int *)(puVar5 + 4) = iVar3;
  return;
}

