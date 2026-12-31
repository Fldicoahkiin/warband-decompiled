// FUN_1008fa272  macOS 0x1008fa272

void FUN_1008fa272(long param_1)

{
  _glEnable(0xb71);
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_1008fd80a(param_1,*(undefined8 *)(param_1 + 0x228));
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0x590);
  *(undefined4 *)(param_1 + 0x590) = 0;
  FUN_10090392c(param_1,0);
  *(undefined8 *)(param_1 + 0x78) = 0x200000002;
  _glEnable(0xb44);
  _glCullFace(0x405);
  *(undefined8 *)(param_1 + 0x4c) = 0x1234567812345678;
  *(undefined8 *)(param_1 + 0xb8) = 0xc49a26d2c64060db;
  *(undefined8 *)(param_1 + 0xc0) = 0x4a4c33fd;
  *(undefined8 *)(param_1 + 200) = 0xcf09d33900000000;
  *(undefined8 *)(param_1 + 0xd0) = 0xc36a3bf6c36a3bf6;
  *(undefined8 *)(param_1 + 0xd8) = 0xc36a3bf6;
  if (DAT_102822d78 == '\x01') {
    *(undefined4 *)(param_1 + 0x80) = 0xfffffe37;
    *(undefined4 *)(param_1 + 0x88) = 0xfffffe37;
    *(undefined4 *)(param_1 + 0x8c) = 0xfffffe37;
    *(undefined4 *)(param_1 + 0x90) = 0xfffffe37;
    *(undefined4 *)(param_1 + 0x94) = 0xfffffe37;
    *(undefined8 *)(param_1 + 0xa4) = 0xffbd637000000000;
    *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffcfdf;
    *(undefined4 *)(param_1 + 0xbc0) = 0;
    FUN_1008fe7aa(param_1,&DAT_1014651d0);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

