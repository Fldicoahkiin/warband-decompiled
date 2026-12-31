// rglTable_bool_cell::is_smaller_than(rglTable_cell*) const  Windows 0x587f20

undefined4 __thiscall FUN_00587f20(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x2d0) == '\0') && (*(char *)(param_2 + 0x2d0) != '\0')) {
    return 1;
  }
  return 0;
}

