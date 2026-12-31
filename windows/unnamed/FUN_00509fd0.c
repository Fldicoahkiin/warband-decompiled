// FUN_00509fd0  Windows 0x509fd0

void __fastcall FUN_00509fd0(int param_1)

{
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x94));
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_00452ed0();
  return;
}

