// FUN_1008eaeec  macOS 0x1008eaeec

void FUN_1008eaeec(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 == lVar3) {
    lVar2 = param_2[1];
  }
  else {
    lVar2 = param_2[1];
    do {
      lVar1 = lVar1 + -0x98;
      FUN_100ab1754((undefined4 *)(lVar2 + -0x98),lVar1);
      lVar2 = param_2[1] + -0x98;
      param_2[1] = lVar2;
    } while (lVar3 != lVar1);
    lVar3 = *param_1;
  }
  *param_1 = lVar2;
  param_2[1] = lVar3;
  lVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar1;
  lVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar1;
  *param_2 = param_2[1];
  return;
}

