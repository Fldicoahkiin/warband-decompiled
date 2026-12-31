// FUN_1007f2520  macOS 0x1007f2520

void FUN_1007f2520(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_34;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  iVar6 = 1;
  if (0 < param_2) {
    iVar6 = param_2;
  }
  iVar1 = *(int *)(param_1 + 0x1590);
  iVar7 = iVar1;
  do {
    lVar2 = *(long *)(param_1 + 0x238 + (long)iVar7 * 8);
    lVar3 = *(long *)(lVar2 + 0x68);
    cVar5 = FUN_10080d730(lVar2,iVar6,&local_34);
    if (cVar5 != '\0') {
      iVar8 = iVar7 + 1;
      iVar7 = 0;
      if (iVar8 < *(int *)(param_1 + 0x380)) {
        iVar7 = iVar8;
      }
    }
    FUN_10080dcc0(lVar2);
    iVar6 = iVar6 - local_34;
    *(long *)(param_1 + 0x58) =
         *(long *)(param_1 + 0x58) + (*(long *)(lVar2 + 0x68) - lVar3) * *(long *)(lVar2 + 8);
  } while ((0 < iVar6) && (iVar7 != iVar1));
  *(int *)(param_1 + 0x1590) = iVar7;
  plVar4 = *(long **)(param_1 + 0x70);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_2);
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

