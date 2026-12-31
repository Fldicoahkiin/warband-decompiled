// FUN_00624370  Windows 0x624370

type_info * __thiscall FUN_00624370(type_info *param_1,byte param_2)

{
  type_info::~type_info(param_1);
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

