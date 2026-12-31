// hkcdPlanarGeometryPrimitives::Collection<28>::~Collection()  macOS 0x1007a84e0

void FUN_1007a84e0(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10620 + 0x10;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 2);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  FUN_100806130(param_1,0xd90);
  return;
}

