// FUN_00426530  Windows 0x426530

void FUN_00426530(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_006270c0(param_1,"Warning : Building Mopp code");
  if (iVar1 == 0) {
    iVar1 = FUN_006270c0(param_1,"Welding");
    if (iVar1 == 0) {
      iVar1 = FUN_006270c0(param_1,"Server");
      if (iVar1 == 0) {
        iVar1 = FUN_006270c0(param_1,"Listening");
        if (iVar1 == 0) {
          piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))(&DAT_007c2678);
          piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(param_1);
          (**(code **)(*piVar2 + 0x28))(&DAT_007bf1fc);
        }
      }
    }
  }
  return;
}

