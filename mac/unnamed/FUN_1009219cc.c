// FUN_1009219cc  macOS 0x1009219cc

void FUN_1009219cc(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  
  *param_1 = &PTR_FUN_1012c2710;
  if ((undefined8 *)param_1[0xa53] != param_1 + 0xa55) {
    _free((undefined8 *)param_1[0xa53]);
  }
  pvVar1 = (void *)param_1[0xa4f];
  if (pvVar1 != (void *)0x0) {
    param_1[0xa50] = pvVar1;
    operator_delete(pvVar1);
  }
  param_1[0xa26] = &PTR_FUN_1012c2740;
  if ((undefined8 *)param_1[0xa3d] != param_1 + 0xa3f) {
    _free((undefined8 *)param_1[0xa3d]);
  }
  if ((undefined8 *)param_1[0xa28] != param_1 + 0xa2a) {
    _free((undefined8 *)param_1[0xa28]);
  }
  param_1[0x9fd] = &PTR_FUN_1012c2740;
  if ((undefined8 *)param_1[0xa14] != param_1 + 0xa16) {
    _free((undefined8 *)param_1[0xa14]);
  }
  if ((undefined8 *)param_1[0x9ff] != param_1 + 0xa01) {
    _free((undefined8 *)param_1[0x9ff]);
  }
  lVar2 = 0x4c00;
  do {
    FUN_100921d1c((long)param_1 + lVar2 + 0x3b0);
    FUN_100921d1c((long)param_1 + lVar2 + 0x380);
    FUN_100921d1c((long)param_1 + lVar2 + 0x350);
    lVar2 = lVar2 + -0x98;
  } while (lVar2 != 0);
  FUN_100921d5e(param_1 + 0x7a);
  if ((undefined8 *)param_1[0x56] != param_1 + 0x58) {
    _free((undefined8 *)param_1[0x56]);
  }
  if ((undefined8 *)param_1[0x40] != param_1 + 0x42) {
    _free((undefined8 *)param_1[0x40]);
  }
  if ((undefined8 *)param_1[0x2d] != param_1 + 0x2f) {
    _free((undefined8 *)param_1[0x2d]);
  }
  if ((undefined8 *)param_1[0x19] != param_1 + 0x1b) {
    _free((undefined8 *)param_1[0x19]);
  }
  if ((undefined8 *)param_1[6] == param_1 + 8) {
    return;
  }
  _free((undefined8 *)param_1[6]);
  return;
}

