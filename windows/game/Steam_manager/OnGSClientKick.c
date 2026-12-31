// Steam_manager::OnGSClientKick(GSClientKick_t*)  Windows 0x566270

void FUN_00566270(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  piVar1 = &DAT_00de97f0;
  while (((piVar1[-16000] != 2 || (*piVar1 != *param_1)) || (piVar1[1] != param_1[1]))) {
    piVar1 = piVar1 + 0x4084;
    iVar3 = iVar3 + 1;
    if (0x1da9b8f < (int)piVar1) {
      return;
    }
  }
  local_4 = iVar3;
  FUN_0046b610(1);
  if (DAT_01d9a4fc == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_01d9a504 - DAT_01d9a4fc >> 2;
  }
  if ((uint)((int)DAT_01d9a500 - DAT_01d9a4fc >> 2) < uVar2) {
    *DAT_01d9a500 = iVar3;
    DAT_01d9a500 = DAT_01d9a500 + 1;
  }
  else {
    FUN_00438900(DAT_01d9a500,1,&local_4);
  }
  FUN_0046b630();
  return;
}

