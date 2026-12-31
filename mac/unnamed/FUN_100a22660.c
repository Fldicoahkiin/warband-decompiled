// FUN_100a22660  macOS 0x100a22660

void FUN_100a22660(long param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  FUN_100909b1e();
  uVar1 = FUN_100906ccc(5);
  *(undefined8 *)(param_1 + 0xf4d0) = uVar1;
  uVar1 = FUN_100906ccc(5);
  *(undefined8 *)(param_1 + 0xf4d8) = uVar1;
  FUN_100909fc8(param_1,1);
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x54) = *param_2;
  *(undefined8 *)(param_1 + 0x58) = *param_3;
  return;
}

