// FUN_1008da0ac  macOS 0x1008da0ac

void FUN_1008da0ac(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  lVar3 = param_1[1];
  if (lVar3 == lVar4) {
    lVar2 = param_2[1];
  }
  else {
    lVar2 = param_2[1];
    do {
      *(undefined4 *)(lVar2 + -0x20) = *(undefined4 *)(lVar3 + -0x20);
      *(undefined8 *)(lVar2 + -8) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      uVar1 = *(undefined8 *)(lVar3 + -0x10);
      *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
      *(undefined8 *)(lVar2 + -0x10) = uVar1;
      *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar3 + -8);
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined8 *)(lVar3 + -0x10) = 0;
      *(undefined8 *)(lVar3 + -0x18) = 0;
      lVar3 = lVar3 + -0x20;
      lVar2 = param_2[1] + -0x20;
      param_2[1] = lVar2;
    } while (lVar4 != lVar3);
    lVar4 = *param_1;
  }
  *param_1 = lVar2;
  param_2[1] = lVar4;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}

