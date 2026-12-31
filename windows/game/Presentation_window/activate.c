// Presentation_window::activate()  Windows 0x5ce9d0

void __fastcall FUN_005ce9d0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  FUN_0045c160(0x86c2a8);
  FUN_00452e60("presentation");
  uVar1 = FUN_005beb10(local_90,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  FUN_00452ed0();
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 4),0);
  return;
}

