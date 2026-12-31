// Network_player::set_active_state(int)  Windows 0x48a730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048a730(int *param_1,int param_2)

{
  if (*param_1 == 1) {
    DAT_00dd9d94 = DAT_00dd9d94 + -1;
  }
  if (*param_1 == 2) {
    DAT_00dd9d94 = DAT_00dd9d94 + -1;
    _DAT_00dd9d90 = _DAT_00dd9d90 + -1;
  }
  *param_1 = param_2;
  if (param_2 == 1) {
    DAT_00dd9d94 = DAT_00dd9d94 + 1;
    return;
  }
  if (param_2 == 2) {
    DAT_00dd9d94 = DAT_00dd9d94 + 1;
    _DAT_00dd9d90 = _DAT_00dd9d90 + 1;
  }
  return;
}

