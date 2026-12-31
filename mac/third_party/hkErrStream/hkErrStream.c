// hkErrStream::hkErrStream(void*, int)  macOS 0x1007f0e10

void FUN_1007f0e10(undefined8 *param_1,long param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  
  FUN_100817340(param_1,0);
  *param_1 = &PTR_FUN_100dba9e0;
  plVar1 = (long *)((long)param_3 + -0x30 + param_2);
  FUN_100815ab0(plVar1,param_2,param_3 + -0x30,1);
  plVar3 = (long *)param_1[2];
  if (((plVar3 != (long *)0x0) && (plVar3 != plVar1)) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar5 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[2] = plVar1;
  return;
}

