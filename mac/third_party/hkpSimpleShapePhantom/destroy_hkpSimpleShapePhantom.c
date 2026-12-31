// hkpSimpleShapePhantom::~hkpSimpleShapePhantom()  macOS 0x1007b2bd0

void FUN_1007b2bd0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db5400;
  *(undefined4 *)(param_1 + 0x35) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1ac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x34],*(int *)((long)param_1 + 0x1ac) << 3);
  }
  param_1[0x34] = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x80000000;
  FUN_1007e0c70(param_1);
  return;
}

