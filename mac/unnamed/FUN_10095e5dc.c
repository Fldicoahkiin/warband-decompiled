// FUN_10095e5dc  macOS 0x10095e5dc

void FUN_10095e5dc(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_1;
  if (param_1[1] == lVar5) {
    lVar3 = param_2[1];
  }
  else {
    lVar3 = param_2[1];
    lVar4 = param_1[1];
    do {
      lVar1 = lVar4 + -0x118;
      FUN_100ab1754((undefined4 *)(lVar3 + -0x118),lVar1);
      *(undefined8 *)(lVar3 + -0x60) = *(undefined8 *)(lVar4 + -0x60);
      *(undefined8 *)(lVar3 + -0x68) = *(undefined8 *)(lVar4 + -0x68);
      *(undefined8 *)(lVar3 + -0x70) = *(undefined8 *)(lVar4 + -0x70);
      uVar2 = *(undefined8 *)(lVar4 + -0x80);
      *(undefined8 *)(lVar3 + -0x78) = *(undefined8 *)(lVar4 + -0x78);
      *(undefined8 *)(lVar3 + -0x80) = uVar2;
      FUN_10095e7a4(lVar3 + -0x58,lVar4 + -0x58);
      FUN_10095e7a4(lVar3 + -0x40,lVar4 + -0x40);
      *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar4 + -8);
      *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
      *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
      uVar2 = *(undefined8 *)(lVar4 + -0x28);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
      *(undefined8 *)(lVar3 + -0x28) = uVar2;
      lVar3 = param_2[1] + -0x118;
      param_2[1] = lVar3;
      lVar4 = lVar1;
    } while (lVar5 != lVar1);
    lVar5 = *param_1;
  }
  *param_1 = lVar3;
  param_2[1] = lVar5;
  lVar5 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar5;
  lVar5 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar5;
  *param_2 = param_2[1];
  return;
}

