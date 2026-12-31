// rglWidget_base::~rglWidget_base()  macOS 0x100a1ae7e

void FUN_100a1ae7e(undefined8 *param_1)

{
  long lVar1;
  
  *param_1 = &PTR_FUN_100dd2980;
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_100924a7c(&DAT_10383a160,0,1);
  }
  lVar1 = 0;
  do {
    if ((long *)param_1[lVar1 + 0x39] != (long *)0x0) {
      (**(code **)(*(long *)param_1[lVar1 + 0x39] + 8))();
      param_1[lVar1 + 0x39] = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  if ((undefined8 *)param_1[0x47] != param_1 + 0x49) {
    _free((undefined8 *)param_1[0x47]);
  }
  if ((undefined8 *)param_1[0x1e] == param_1 + 0x20) {
    return;
  }
  _free((undefined8 *)param_1[0x1e]);
  return;
}

