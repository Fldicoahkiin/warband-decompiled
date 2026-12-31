// Face_gen_window::deactivate()  Windows 0x5983f0

void __fastcall FUN_005983f0(int param_1)

{
  int iVar1;
  
  FUN_0045c160(0x86c2a8);
  iVar1 = *(int *)(param_1 + 0x280);
  if (iVar1 != 0) {
    FUN_0050bf60();
    FUN_00624159(iVar1);
  }
  return;
}

