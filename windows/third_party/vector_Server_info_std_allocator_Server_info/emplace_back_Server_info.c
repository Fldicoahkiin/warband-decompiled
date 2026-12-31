// void std::vector<Server_info, std::allocator<Server_info>>::emplace_back<Server_info>(Server_info&&)  Windows 0x4754c0

void __fastcall FUN_004754c0(int param_1)

{
  if (*(int *)(param_1 + 0x304) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x304));
  }
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

