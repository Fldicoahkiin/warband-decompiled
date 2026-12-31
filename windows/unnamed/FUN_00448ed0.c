// FUN_00448ed0  Windows 0x448ed0

undefined4 __fastcall FUN_00448ed0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x518) == 0) {
    FUN_00452e60("shadow_default");
    uVar1 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x518) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x518);
}

