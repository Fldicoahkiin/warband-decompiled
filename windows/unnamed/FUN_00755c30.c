// FUN_00755c30  Windows 0x755c30

int FUN_00755c30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00756220(param_2,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,1);
  }
  return iVar1;
}

