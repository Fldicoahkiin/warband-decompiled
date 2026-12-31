// Character_window::deactivate()  Windows 0x598380

void __fastcall FUN_00598380(int param_1)

{
  int iVar1;
  
  FUN_0045c160(0x86c2a8);
  iVar1 = *(int *)(param_1 + 0x3f4);
  if (iVar1 != 0) {
    FUN_0050bf60();
    FUN_00624159(iVar1);
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  return;
}

