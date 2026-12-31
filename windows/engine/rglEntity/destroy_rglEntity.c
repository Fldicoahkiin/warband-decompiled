// rglEntity::~rglEntity()  Windows 0x4489e0

void __fastcall FUN_004489e0(undefined4 *param_1)

{
  *param_1 = rglEntity::vftable;
  FUN_00447f10();
  if ((undefined4 *)param_1[0x26] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x26])(1);
    param_1[0x26] = 0;
  }
  if ((undefined4 *)param_1[0x4b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x4b])(1);
    param_1[0x4b] = 0;
  }
  if ((undefined4 *)param_1[0x4c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x4c])(1);
    param_1[0x4c] = 0;
  }
  if ((param_1[0x49] != 0) && (DAT_00a6f3a8 != 0)) {
    FUN_00426870(param_1[0x49]);
    param_1[0x49] = 0;
  }
  if (param_1[0x46] != 0) {
    FUN_00624159(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
    FUN_00624159(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    FUN_00624159(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  return;
}

