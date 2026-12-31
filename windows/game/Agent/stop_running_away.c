// Agent::stop_running_away()  Windows 0x4dc140

void __fastcall FUN_004dc140(int param_1)

{
  *(undefined4 *)(param_1 + 0x8ec) = 4;
  FUN_004d9790();
  return;
}

