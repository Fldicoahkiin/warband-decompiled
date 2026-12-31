// hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()  macOS 0x100769300

void FUN_100769300(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db34f0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],(*(uint *)((long)param_1 + 0x1c) & 0x3fffffff) * 0x6c);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *param_1 = PTR_vtable_100c10240 + 0x10;
  return;
}

