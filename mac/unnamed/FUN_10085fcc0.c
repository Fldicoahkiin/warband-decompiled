// FUN_10085fcc0  macOS 0x10085fcc0

undefined8 FUN_10085fcc0(void)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x80);
  FUN_10085ffc0(uVar2);
  return uVar2;
}

