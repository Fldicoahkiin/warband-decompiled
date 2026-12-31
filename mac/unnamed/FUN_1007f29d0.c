// FUN_1007f29d0  macOS 0x1007f29d0

void FUN_1007f29d0(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x60) + 0x10))
                     (*(long **)((long)pvVar1 + 0x60),0x28);
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  _pthread_setspecific(DAT_103b87b40,puVar2);
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  return;
}

