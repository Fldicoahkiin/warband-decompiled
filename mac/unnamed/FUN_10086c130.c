// FUN_10086c130  macOS 0x10086c130

void FUN_10086c130(long param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x20);
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(puVar3 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar3 + 0xc) = 0;
  *puVar3 = PTR_vtable_100c10608 + 0x10;
  puVar3[2] = param_1;
  *(int *)(puVar3 + 3) = param_2 * iVar1;
  return;
}

