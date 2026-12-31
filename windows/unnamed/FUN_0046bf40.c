// FUN_0046bf40  Windows 0x46bf40

void __fastcall FUN_0046bf40(int param_1)

{
  int iVar1;
  
  if (*(undefined4 **)(param_1 + 0x98) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x98))(1);
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (iVar1 != 0) {
    FUN_0043ea00();
    FUN_00624159(iVar1);
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  FUN_00452ed0();
  return;
}

