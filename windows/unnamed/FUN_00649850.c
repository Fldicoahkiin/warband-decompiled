// FUN_00649850  Windows 0x649850

undefined4 __fastcall FUN_00649850(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0xc);
}

