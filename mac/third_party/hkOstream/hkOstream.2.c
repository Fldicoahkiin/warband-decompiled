// hkOstream::hkOstream(hkArray<char, hkContainerHeapAllocator>&)  macOS 0x100817400

void FUN_100817400(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbeaa0;
  param_1[2] = 0;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                             (*(long **)((long)pvVar5 + 0x58),0x28);
  *(undefined4 *)(plVar6 + 1) = 0xffff0001;
  *plVar6 = (long)&PTR_FUN_100dbbcc0;
  plVar6[2] = (long)param_2;
  plVar6[3] = (long)&DAT_103b87f60;
  *(int *)(plVar6 + 4) = (int)param_2[1];
  *(undefined4 *)((long)plVar6 + 0x24) = 1;
  iVar4 = (int)param_2[1];
  iVar1 = iVar4 + 1;
  uVar7 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar7 < iVar1) {
    iVar4 = uVar7 * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar4,1);
    param_2 = (long *)plVar6[2];
    iVar4 = (int)param_2[1];
  }
  *(undefined1 *)(*param_2 + (long)iVar4) = 0;
  plVar2 = (long *)param_1[2];
  if (((plVar2 != (long *)0x0) && (plVar2 != plVar6)) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar7 = *(uint *)(plVar2 + 1);
      uVar8 = uVar7 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar8,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar8 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[2] = plVar6;
  return;
}

