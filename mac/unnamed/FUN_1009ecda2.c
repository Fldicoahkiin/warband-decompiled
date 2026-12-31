// FUN_1009ecda2  macOS 0x1009ecda2

void FUN_1009ecda2(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *param_1;
  if (param_1[1] == lVar3) {
    lVar4 = param_2[1];
  }
  else {
    lVar4 = param_2[1];
    lVar2 = param_1[1];
    do {
      lVar1 = lVar2 + -0xb0;
      FUN_100ab1754((undefined4 *)(lVar4 + -0xb0),lVar1);
      FUN_1009ecee4(lVar4 + -0x18,lVar2 + -0x18);
      lVar4 = param_2[1] + -0xb0;
      param_2[1] = lVar4;
      lVar2 = lVar1;
    } while (lVar3 != lVar1);
    lVar3 = *param_1;
  }
  *param_1 = lVar4;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}

