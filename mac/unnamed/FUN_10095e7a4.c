// FUN_10095e7a4  macOS 0x10095e7a4

void FUN_10095e7a4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_10095e838(param_1,(param_2[1] - *param_2 >> 3) * -0x7027027027027027);
    lVar2 = *param_2;
    lVar1 = param_2[1];
    if (lVar2 != lVar1) {
      lVar3 = param_1[1];
      do {
        FUN_1008eb24a(lVar3,lVar2);
        lVar2 = lVar2 + 0x348;
        lVar3 = param_1[1] + 0x348;
        param_1[1] = lVar3;
      } while (lVar1 != lVar2);
    }
  }
  return;
}

