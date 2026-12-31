// FUN_1009b8e04  macOS 0x1009b8e04

void FUN_1009b8e04(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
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
      *(undefined ***)(lVar3 + -0x2b8) = &PTR_FUN_1012c42f0;
      *(undefined4 *)(lVar3 + -0x2a8) = *(undefined4 *)(lVar4 + -0x2a8);
      *(undefined8 *)(lVar3 + -0x2b0) = *(undefined8 *)(lVar4 + -0x2b0);
      *(undefined ***)(lVar3 + -0x2b8) = &PTR_FUN_1012c26e0;
      _memcpy((void *)(lVar3 + -0x2a4),(void *)(lVar4 + -0x2a4),0x1a8);
      FUN_100ab1754((undefined4 *)(lVar3 + -0xf8),lVar4 + -0xf8);
      *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar4 + -0x28);
      *(undefined8 *)(lVar3 + -0x30) = *(undefined8 *)(lVar4 + -0x30);
      *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(lVar4 + -0x38);
      *(undefined8 *)(lVar3 + -0x40) = *(undefined8 *)(lVar4 + -0x40);
      *(undefined8 *)(lVar3 + -0x48) = *(undefined8 *)(lVar4 + -0x48);
      *(undefined8 *)(lVar3 + -0x50) = *(undefined8 *)(lVar4 + -0x50);
      uVar2 = *(undefined8 *)(lVar4 + -0x60);
      *(undefined8 *)(lVar3 + -0x58) = *(undefined8 *)(lVar4 + -0x58);
      *(undefined8 *)(lVar3 + -0x60) = uVar2;
      FUN_1009b8cd6(lVar3 + -0x20,lVar4 + -0x20);
      puVar1 = (undefined4 *)(lVar4 + -8);
      lVar4 = lVar4 + -0x2b8;
      *(undefined4 *)(lVar3 + -8) = *puVar1;
      lVar3 = param_2[1] + -0x2b8;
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

