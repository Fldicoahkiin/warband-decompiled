// hkFileSystem::_handleFlags(hkStreamWriter*, hkFileSystem::OpenFlags)  macOS 0x1007f4be0

long * FUN_1007f4be0(undefined8 param_1,long *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  long *plVar4;
  uint uVar5;
  
  plVar4 = param_2;
  if ((param_2 != (long *)0x0) && ((param_3 & 1) != 0)) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    plVar4 = (long *)(**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                               (*(long **)((long)pvVar3 + 0x58),0x30);
    FUN_100815a10(plVar4,param_2,0x1000);
    if (0xffff < *(uint *)(param_2 + 1)) {
      do {
        uVar1 = *(uint *)(param_2 + 1);
        uVar5 = uVar1 + 0xffff & 0xffff;
        cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,param_2 + 1);
      } while (cVar2 == '\0');
      if (uVar5 == 0) {
        (**(code **)(*param_2 + 0x20))(param_2);
      }
    }
  }
  return plVar4;
}

