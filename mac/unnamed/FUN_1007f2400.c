// FUN_1007f2400  macOS 0x1007f2400

void FUN_1007f2400(long param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  bVar5 = false;
  iVar7 = 0;
  bVar3 = false;
  do {
    if (bVar5) {
      while (*(int *)(param_1 + 0x380) <= iVar7) {
        iVar7 = 0;
        bVar4 = !bVar3;
        bVar3 = false;
        if (bVar4) goto LAB_1007f24e0;
      }
    }
    else if (*(int *)(param_1 + 0x380) <= iVar7) {
LAB_1007f24e0:
      if (*(long **)(param_1 + 0x70) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x70) + 0x10))();
      }
      _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
      return;
    }
    lVar1 = *(long *)(param_1 + 0x238 + (long)iVar7 * 8);
    lVar2 = *(long *)(lVar1 + 0x68);
    iVar6 = FUN_10080d800(lVar1);
    bVar4 = true;
    if (*(long *)(lVar1 + 0x20) == 0) {
      bVar4 = bVar3;
    }
    FUN_10080dcc0(lVar1);
    *(long *)(param_1 + 0x58) =
         *(long *)(param_1 + 0x58) + (*(long *)(lVar1 + 0x68) - lVar2) * *(long *)(lVar1 + 8);
    bVar3 = true;
    if (-1 < iVar6) {
      bVar3 = bVar5;
    }
    bVar5 = bVar3;
    iVar7 = iVar7 + 1;
    bVar3 = bVar4;
  } while( true );
}

