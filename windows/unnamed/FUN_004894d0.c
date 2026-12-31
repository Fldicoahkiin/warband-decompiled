// FUN_004894d0  Windows 0x4894d0

void __fastcall FUN_004894d0(int param_1)

{
  FUN_00452ed0();
  FUN_00489420();
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_00624159(*(int *)(param_1 + 0xd8));
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00624159(*(int *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x74));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5c));
  return;
}

