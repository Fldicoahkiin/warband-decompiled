// FUN_100958880  macOS 0x100958880

void FUN_100958880(long *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = param_1[0x66];
  lVar5 = param_1[0x65] + (long)*param_2 * 0x98;
  lVar2 = param_1[0x65] + 0x98 + (long)*param_2 * 0x98;
  lVar4 = lVar5;
  if (lVar2 != lVar1) {
    do {
      lVar5 = lVar4 + 0x98;
      FUN_100ab1816(lVar4,lVar5);
      lVar2 = lVar4 + 0x130;
      lVar4 = lVar5;
    } while (lVar2 != lVar1);
    lVar2 = param_1[0x66];
    if (param_1[0x66] == lVar5) goto LAB_100958908;
  }
  do {
    lVar1 = lVar2 + -0x98;
    if ((void *)(lVar2 + -0x80) != *(void **)(lVar2 + -0x90)) {
      _free(*(void **)(lVar2 + -0x90));
    }
    lVar2 = lVar1;
  } while (lVar5 != lVar1);
LAB_100958908:
  param_1[0x66] = lVar5;
  lVar5 = param_1[0x60];
  *(int *)(param_1 + 0x60) = (int)lVar5 + -1;
  iVar3 = (int)lVar5 + -2;
  if (iVar3 <= (int)param_1[0x5f]) {
    iVar3 = (int)param_1[0x5f];
  }
                    /* WARNING: Could not recover jumptable at 0x000100958944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x88))(param_1,iVar3);
  return;
}

