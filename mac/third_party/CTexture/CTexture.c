// nv_dds::CTexture::CTexture()  macOS 0x100aadbcc

void FUN_100aadbcc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd6c50;
  FUN_100aadc10(param_1 + 4);
  *param_1 = &PTR_FUN_100dd6c80;
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete__((void *)param_1[3]);
    param_1[3] = 0;
  }
  return;
}

