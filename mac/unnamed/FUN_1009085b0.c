// FUN_1009085b0  macOS 0x1009085b0

void FUN_1009085b0(undefined2 *param_1)

{
  *(undefined8 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 0x84) = 0x3f800000bf800000;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8a) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8e) = 0x447a0000;
  FUN_100907c2e();
  return;
}

