// FUN_1008ae980  macOS 0x1008ae980

void FUN_1008ae980(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 in_RCX;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = in_RCX;
  *puVar2 = &PTR_FUN_100dcc880;
  *(undefined2 *)(puVar2 + 3) = 0xffff;
  return;
}

