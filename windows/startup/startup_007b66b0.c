// FUN_007b66b0  Windows 0x7b66b0

void FUN_007b66b0(void)

{
  DAT_00b8f44c = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,"has_game_started");
  return;
}

