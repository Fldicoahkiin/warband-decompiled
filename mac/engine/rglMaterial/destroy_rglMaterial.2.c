// rglMaterial::~rglMaterial()  macOS 0x100a5c2be

void FUN_100a5c2be(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd4610;
  if ((undefined8 *)param_1[0x18] != param_1 + 0x1a) {
    _free((undefined8 *)param_1[0x18]);
  }
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] != param_1 + 4) {
    _free((undefined8 *)param_1[2]);
  }
  operator_delete(param_1);
  return;
}

