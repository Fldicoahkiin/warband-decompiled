// FUN_0056e940  Windows 0x56e940

int __fastcall FUN_0056e940(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
  }
  piVar1 = (int *)Direct3DCreate9(0x20);
  *(int **)(param_1 + 8) = piVar1;
  if (piVar1 == (int *)0x0) {
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
    }
    iVar2 = FUN_00401550(0x82000001,1);
    return iVar2;
  }
  *(int **)(param_1 + 0x1c) = piVar1;
  *(code **)(param_1 + 0x24) = FUN_00401010;
  (**(code **)(*piVar1 + 0x20))(piVar1,0,param_1 + 0x3b0);
  iVar2 = FUN_0040b430();
  if (iVar2 < 0) {
    FUN_00401850();
    FUN_00401550(iVar2,1);
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return iVar2;
}

