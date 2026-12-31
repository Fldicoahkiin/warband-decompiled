// Party::~Party()  Windows 0x46c600

int __thiscall FUN_0046c600(int param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_0046c340();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_0046c340();
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

