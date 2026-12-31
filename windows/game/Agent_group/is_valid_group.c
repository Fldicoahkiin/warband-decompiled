// Agent_group::is_valid_group()  Windows 0x4a2190

bool __fastcall FUN_004a2190(int *param_1)

{
  if (DAT_00dd8048 == 0) {
    return *param_1 < 8;
  }
  if ((*param_1 == 0xfa) || ((&DAT_00dd9df0)[*param_1 * 0x4084] == 2)) {
    return true;
  }
  return false;
}

