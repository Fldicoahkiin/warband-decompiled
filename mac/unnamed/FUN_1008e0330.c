// FUN_1008e0330  macOS 0x1008e0330

void FUN_1008e0330(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_1;
  lVar4 = param_1[1];
  if (lVar4 == lVar5) {
    lVar3 = param_2[1];
  }
  else {
    lVar3 = param_2[1];
    do {
      *(undefined4 *)(lVar3 + -0xb8) = *(undefined4 *)(lVar4 + -0xb8);
      FUN_100ab1754((undefined4 *)(lVar3 + -0xb0),lVar4 + -0xb0);
      *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar4 + -8);
      uVar2 = *(undefined8 *)(lVar4 + -0x18);
      puVar1 = (undefined8 *)(lVar4 + -0x10);
      lVar4 = lVar4 + -0xb8;
      *(undefined8 *)(lVar3 + -0x10) = *puVar1;
      *(undefined8 *)(lVar3 + -0x18) = uVar2;
      lVar3 = param_2[1] + -0xb8;
      param_2[1] = lVar3;
    } while (lVar5 != lVar4);
    lVar5 = *param_1;
  }
  *param_1 = lVar3;
  param_2[1] = lVar5;
  lVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar4;
  lVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar4;
  *param_2 = param_2[1];
  return;
}

