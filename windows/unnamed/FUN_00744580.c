// FUN_00744580  Windows 0x744580

void __fastcall FUN_00744580(int *param_1)

{
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    (**(code **)(*param_1 + 0xc))();
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
  }
  return;
}

