// hkpWorld::lock()  Windows 0x6a4f50

void __fastcall FUN_006a4f50(int param_1)

{
  FUN_00644710();
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  return;
}

