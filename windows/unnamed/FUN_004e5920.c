// FUN_004e5920  Windows 0x4e5920

undefined4 FUN_004e5920(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((((iVar1 == 5) || ((iVar2 = *param_2, iVar2 == 2 && (iVar1 == 1)))) ||
      ((iVar2 == 1 && (iVar1 == 2)))) ||
     (((iVar2 == 3 && (iVar1 == 3)) || ((iVar2 == 0 && (iVar1 == 0)))))) {
    return 1;
  }
  return 0;
}

