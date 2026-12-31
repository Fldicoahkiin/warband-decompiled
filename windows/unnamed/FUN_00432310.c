// FUN_00432310  Windows 0x432310

undefined4 __fastcall FUN_00432310(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x514) == 0) {
    FUN_00452e60("matte");
    uVar1 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x514) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x514);
}

