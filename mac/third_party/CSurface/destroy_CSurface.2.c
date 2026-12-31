// nv_dds::CSurface::~CSurface()  macOS 0x100aadcb0

void FUN_100aadcb0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd6c80;
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete__((void *)param_1[3]);
  }
  operator_delete(param_1);
  return;
}

