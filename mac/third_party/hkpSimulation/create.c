// hkpSimulation::create(hkpWorld*)  macOS 0x1007c7af0

void FUN_1007c7af0(undefined8 param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  DAT_103b864a8 = 1;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x38);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR_FUN_100db8100;
  puVar2[2] = param_1;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 5) = 0xbf800000;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0x38d1b717;
  *(undefined4 *)(puVar2 + 6) = 0;
  *(undefined1 *)(puVar2 + 3) = 1;
  *(undefined4 *)((long)puVar2 + 0xc) = 0;
  return;
}

