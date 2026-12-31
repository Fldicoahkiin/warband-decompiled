// FUN_0043ddb0  Windows 0x43ddb0

undefined4 __fastcall FUN_0043ddb0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x520) == 0) {
    FUN_00452e60("cursor");
    uVar1 = FUN_0043ce50(local_90,1);
    *(undefined4 *)(param_1 + 0x520) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x520);
}

