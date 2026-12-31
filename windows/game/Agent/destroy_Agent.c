// Agent::~Agent()  Windows 0x4562e0

int __thiscall FUN_004562e0(int param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_00456160();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -0x10);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_00456160();
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -0x10);
  }
  return param_1 + -0x10;
}

