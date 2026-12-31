// hkBaseSystem::quitThread()  Windows 0x651e60

void __fastcall FUN_00651e60(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(*param_1);
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

