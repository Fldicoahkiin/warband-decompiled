// Starting_window::check(float)  Windows 0x618480

void __fastcall FUN_00618480(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float local_c;
  float local_8 [2];
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  cVar2 = FUN_00617f10();
  if (iVar1 != *(int *)(param_1 + 0x1dc)) {
    (**(code **)(**(int **)(param_1 + 0x140) + 200))(local_8,param_1 + 0x14c);
  }
  local_c = (float)*(int *)(param_1 + 0x1dc);
  if (1 < *(int *)(param_1 + 0x1e4)) {
    local_c = (float)*(int *)(param_1 + 0x1e0) / (float)*(int *)(param_1 + 0x1e4) + local_c;
  }
  local_8[0] = local_c / 7.0;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x48))(local_8[0]);
  if (cVar2 == '\0') {
    return;
  }
  if (DAT_00dd817c == '\0') {
    uVar3 = 4;
  }
  else {
    if (DAT_008b8270 != 0) {
      FUN_005b5cd0();
      FUN_004420f0();
    }
    FUN_004308f0();
    *(undefined4 *)(DAT_00dd9afc + 0x18) = 4;
    *(undefined4 *)(DAT_00dd9afc + 4) = 4;
    *(undefined4 *)(DAT_00dd9afc + 800) = 0;
    uVar3 = 3;
  }
  FUN_00551890(uVar3);
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  return;
}

