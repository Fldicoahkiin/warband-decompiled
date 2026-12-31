// FUN_1009121d2  macOS 0x1009121d2

void FUN_1009121d2(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = &PTR_FUN_1012c2630;
  param_1[3] = param_1 + 5;
  param_1[4] = 0x80;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[0x17] = param_1 + 0x19;
  param_1[0x18] = 0x80;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x2f] = param_1 + 0x31;
  param_1[0x30] = 0x80;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  *(undefined4 *)(param_1 + 0x56) = 1;
  uVar1 = DAT_101843d98;
  param_1[0x57] = DAT_101843d98;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  param_1[0x5d] = uVar1;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = DAT_101843d90;
  *(undefined4 *)(param_1 + 100) = 1;
  param_1[0x65] = uVar1;
  *(undefined4 *)(param_1 + 0x66) = 1;
  param_1[0x67] = uVar1;
  *(undefined4 *)(param_1 + 0xa75) = 1;
  param_1[0xa76] = uVar1;
  param_1[0xa7d] = 0;
  param_1[0xa7c] = 0;
  param_1[0xa7b] = 0;
  param_1[0xa84] = 0;
  param_1[0xa83] = 0;
  param_1[0xa82] = 0;
  lVar2 = 0x5488;
  do {
    *(long *)((long)param_1 + lVar2 + -0x10) = (long)param_1 + lVar2;
    *(undefined8 *)((long)param_1 + lVar2 + -8) = 0x80;
    *(undefined1 *)((long)param_1 + lVar2) = 0;
    *(undefined4 *)((long)param_1 + lVar2 + -0x18) = 0;
    lVar2 = lVar2 + 0x98;
  } while (lVar2 != 0x5e08);
  *(undefined1 *)((long)param_1 + 0x5df4) = 0;
  *(undefined4 *)(param_1 + 0xbbe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbbf) = 1;
  param_1[0xbc0] = uVar1;
  FUN_100912832(param_1);
  param_1[0xa76] = (&DAT_101843d90)[*(int *)(param_1 + 0xa75)] + -100000;
  *(undefined1 *)(param_1 + 0xa85) = 0;
  return;
}

