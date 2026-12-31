// hkpAabbPhantom::~hkpAabbPhantom()  macOS 0x1007d14c0

void FUN_1007d14c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db8410;
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (-1 < *(int *)((long)param_1 + 0x11c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x22],*(int *)((long)param_1 + 0x11c) << 3);
  }
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  FUN_1007e0c70(param_1);
  return;
}

