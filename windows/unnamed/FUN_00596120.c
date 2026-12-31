// FUN_00596120  Windows 0x596120

void __fastcall FUN_00596120(int param_1)

{
  int iVar1;
  
  if (*(undefined4 **)(param_1 + 0xcc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xcc))(1);
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    FUN_0043ea00();
    FUN_00624159(iVar1);
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_0046b780(3);
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  FUN_00452ed0();
  return;
}

