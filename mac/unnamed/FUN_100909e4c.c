// FUN_100909e4c  macOS 0x100909e4c

void FUN_100909e4c(long param_1)

{
  long lVar1;
  
  *(undefined1 *)(param_1 + 0xf381) = 0;
  *(undefined1 *)(param_1 + 0xf558) = 0;
  *(undefined4 *)(param_1 + 0xf384) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xf388) = 0;
  *(undefined8 *)(param_1 + 0xf38c) = 0xffffffff00000002;
  *(undefined8 *)(param_1 + 0xf394) = 0;
  *(undefined4 *)(param_1 + 0xf39c) = 0;
  *(undefined4 *)(param_1 + 0xf510) = 0;
  *(undefined2 *)(param_1 + 0xf514) = 0;
  *(undefined8 *)(param_1 + 0xf4e8) = 0;
  *(undefined4 *)(param_1 + 0xf4f0) = 0;
  *(undefined8 *)(param_1 + 0xf4f8) = 0;
  *(undefined4 *)(param_1 + 0xf500) = 0;
  lVar1 = -0x24;
  do {
    *(undefined4 *)(param_1 + 0xf3c8 + lVar1) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xf3ec + lVar1) = 0;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0);
  *(undefined8 *)(param_1 + 0xf3f8) = *(undefined8 *)(param_1 + 0xf3f0);
  *(undefined8 *)(param_1 + 0xf320) = *(undefined8 *)(param_1 + 0xf318);
  return;
}

