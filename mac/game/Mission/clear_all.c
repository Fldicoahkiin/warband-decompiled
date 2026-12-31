// Mission::clear_all(bool)  macOS 0x100920482

void FUN_100920482(undefined8 *param_1,char param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  
  FUN_100a2d1a6();
  if (param_2 == '\0') {
    FUN_100a6a320();
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    FUN_10090817c(pvVar2);
    operator_delete(pvVar2);
    *param_1 = 0;
  }
  FUN_100920f00(param_1 + 0x1b27,0);
  *(undefined4 *)((long)param_1 + 0xdb74) = 0;
  *(undefined4 *)((long)param_1 + 0xdb94) = 0;
  *(undefined4 *)((long)param_1 + 0xdb9c) = 0;
  *(undefined4 *)(param_1 + 0x1b79) = 0;
  *(undefined1 *)((long)param_1 + 0xdbcc) = 0;
  *(undefined4 *)(param_1 + 0x1b71) = 0xffffffff;
  FUN_10091f6e2(param_1 + 1);
  FUN_100920f2c(param_1 + 0xc);
  lVar3 = param_1[9];
  lVar4 = param_1[10];
  while (lVar4 != lVar3) {
    puVar1 = (undefined8 *)(lVar4 + -0x2110);
    lVar4 = lVar4 + -0x2110;
    (**(code **)*puVar1)(lVar4);
  }
  param_1[10] = lVar3;
  param_1[0x15] = param_1[0x14];
  param_1[0x18] = param_1[0x17];
  *(undefined1 *)((long)param_1 + 0xc864) = 1;
  param_1[0x1a] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined1 *)((long)param_1 + 0xcd91) = 0;
  *(undefined4 *)(param_1 + 0x1b01) = 0;
  param_1[0x1b00] = 0;
  param_1[0x1b02] = 0;
  param_1[0x1b0e] = 0;
  param_1[0x1b0d] = 0;
  param_1[0x1b0c] = 0;
  param_1[0x1b0b] = 0;
  param_1[0x1b0a] = 0;
  param_1[0x1b09] = 0;
  param_1[0x1b08] = 0;
  param_1[0x1b07] = 0;
  param_1[0x1b06] = 0;
  param_1[0x1b05] = 0;
  param_1[0x1b04] = 0;
  *(undefined4 *)((long)param_1 + 0xd92c) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xd7ec) = 0x41200000;
  *(undefined4 *)(param_1 + 0x1afe) = 0x41200000;
  *(undefined4 *)((long)param_1 + 0xd7f4) = 0x41200000;
  FUN_100920fd0(param_1 + 0x19d9);
  *(undefined8 *)((long)param_1 + 0xdae4) = 0x3f80000000000000;
  param_1[0x1b15] = 0;
  param_1[0x1b14] = 0;
  param_1[0x1b13] = 0;
  param_1[0x1b12] = 0;
  param_1[0x1b11] = 0;
  param_1[0x1b10] = 0;
  param_1[0x1b0f] = 0;
  param_1[0x1b5b] = 0;
  param_1[0x1b5a] = 0;
  param_1[0x1b59] = 0;
  param_1[7000] = 0;
  param_1[6999] = 0;
  param_1[0x1b56] = 0;
  *(undefined4 *)(param_1 + 0x1b6d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b76) = 0x3f800000;
  *(undefined4 *)((long)param_1 + 0xdaec) = 0;
  *(undefined4 *)(param_1 + 0x1b5e) = 0;
  *(undefined4 *)(param_1 + 0x1b5f) = 0;
  *(undefined4 *)((long)param_1 + 0xdafc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b60) = 0;
  *(undefined4 *)(param_1 + 0x1b61) = 0;
  *(undefined4 *)((long)param_1 + 0xdb0c) = 0;
  *(undefined4 *)(param_1 + 0x1b62) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b63) = 0;
  *(undefined4 *)((long)param_1 + 0xdb1c) = 0;
  *(undefined4 *)(param_1 + 0x1b64) = 0;
  *(undefined4 *)((long)param_1 + 0xdb6c) = 0x42960000;
  *(undefined4 *)((long)param_1 + 0x59bf4) = 0;
  if ((undefined1 *)param_1[0xb37d] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[0xb37d] = 0;
  }
  param_1[0xa77a] = 0;
  param_1[0xb37b] = 0;
  FUN_10092101a(param_1 + 0xb3a1);
  *(undefined4 *)(param_1 + 0xb3ac) = 0;
  *(undefined1 *)((long)param_1 + 0x59cf9) = 0;
  param_1[0x14dc] = 0;
  param_1[0x14db] = 0;
  FUN_100921084(&DAT_1037df820);
  *(undefined4 *)(param_1 + 0x85) = 0;
  return;
}

