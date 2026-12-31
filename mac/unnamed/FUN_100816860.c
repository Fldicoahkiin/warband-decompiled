// FUN_100816860  macOS 0x100816860

void FUN_100816860(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR_FUN_100dbe950;
  puVar2[2] = 0;
  puVar2[3] = 0xffffffff00000000;
  return;
}

