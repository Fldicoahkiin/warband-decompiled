// FUN_1008eb0dc  macOS 0x1008eb0dc

void FUN_1008eb0dc(long *param_1,undefined8 *param_2)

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
      lVar1 = lVar1 + -0x348;
      FUN_1008eb24a(lVar2 + -0x348,lVar1);
      lVar2 = param_2[1] + -0x348;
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

