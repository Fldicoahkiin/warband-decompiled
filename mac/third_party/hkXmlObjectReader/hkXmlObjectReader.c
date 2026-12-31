// hkXmlObjectReader::hkXmlObjectReader(hkXmlParser*, hkStringMap<void*, hkContainerHeapAllocator>*)  macOS 0x10084b1f0

void FUN_10084b1f0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc8190;
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (param_2 == 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    uVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),0x28);
    FUN_100863c30(uVar4);
    param_1[2] = uVar4;
  }
  else if (0xffff < *(uint *)(param_2 + 8)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

