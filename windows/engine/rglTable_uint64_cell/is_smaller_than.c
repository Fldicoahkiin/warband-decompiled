// rglTable_uint64_cell::is_smaller_than(rglTable_cell*) const  Windows 0x5850f0

undefined4 __thiscall FUN_005850f0(int param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x2d4) < *(uint *)(param_1 + 0x2d4)) ||
     ((*(uint *)(param_2 + 0x2d4) <= *(uint *)(param_1 + 0x2d4) &&
      (*(uint *)(param_2 + 0x2d0) <= *(uint *)(param_1 + 0x2d0))))) {
    return 0;
  }
  return 1;
}

