// hkpWorld::unlock()  Windows 0x6a4f60

void __fastcall FUN_006a4f60(int param_1)

{
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
  FUN_00644760();
  return;
}

