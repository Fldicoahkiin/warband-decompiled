// CD3DApplication::Initialize3DEnvironment_Imp()  Windows 0x5179b0

void __fastcall FUN_005179b0(int param_1)

{
  char cVar1;
  
  FUN_004fe890();
  *(undefined4 *)(param_1 + 0x20c) = 0x10000;
  if (DAT_008b8270 == 0) {
    FUN_00517880();
  }
  else {
    cVar1 = FUN_005161c0();
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_00503e80();
  if (DAT_008b8270 == 0) {
    if (DAT_0086196c != 1) {
      return;
    }
  }
  else {
    if (DAT_0086196c != 1) {
      return;
    }
    if (DAT_00a6ed0d == '\0') {
      FUN_004feaa0();
      return;
    }
  }
  DAT_0086196c = 0;
  return;
}

