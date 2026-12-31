// FUN_100833d30  macOS 0x100833d30

void FUN_100833d30(long param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x40);
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  *puVar3 = PTR_vtable_100c10360 + 0x10;
  *(undefined1 *)((long)puVar3 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *puVar3 = PTR_vtable_100c10538 + 0x10;
  puVar3[2] = *(undefined8 *)(param_1 + 0x10);
  *puVar3 = &PTR_FUN_100dc2770;
  puVar3[7] = *(undefined8 *)(param_1 + 0x38);
  puVar3[6] = *(undefined8 *)(param_1 + 0x30);
  puVar3[5] = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  puVar3[4] = *(undefined8 *)(param_1 + 0x20);
  puVar3[3] = uVar1;
  return;
}

