// FUN_00756600  Windows 0x756600

void FUN_00756600(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 1) {
    FUN_00756430(param_1,param_2);
    FUN_00756530();
  }
  else if (3 < param_3) goto LAB_0075663d;
  FUN_00756370(param_1,param_2,2,FUN_00756410);
LAB_0075663d:
  if (param_3 < 5) {
    FUN_00756370(param_1,param_2,8,FUN_00756590);
  }
  return;
}

