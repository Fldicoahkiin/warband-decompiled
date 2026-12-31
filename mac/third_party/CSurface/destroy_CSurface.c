// nv_dds::CSurface::~CSurface()  macOS 0x100aadc80

void FUN_100aadc80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd6c80;
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete__((void *)param_1[3]);
    param_1[3] = 0;
  }
  return;
}

