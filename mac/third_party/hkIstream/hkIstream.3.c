// hkIstream::hkIstream(void const*, int)  macOS 0x10080b930

void FUN_10080b930(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  long *plVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbc780;
  param_1[2] = 0;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                             (*(long **)((long)pvVar4 + 0x58),0x28);
  FUN_1007fafa0(plVar5,param_2,param_3,2);
  plVar2 = (long *)param_1[2];
  if (((plVar2 != (long *)0x0) && (plVar2 != plVar5)) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[2] = plVar5;
  return;
}

