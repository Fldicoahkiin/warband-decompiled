// rglStatic_entity::~rglStatic_entity()  Windows 0x44afb0

undefined4 * __thiscall FUN_0044afb0(undefined4 *param_1,byte param_2)

{
  *param_1 = rglStatic_entity::vftable;
  FUN_004489e0();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

