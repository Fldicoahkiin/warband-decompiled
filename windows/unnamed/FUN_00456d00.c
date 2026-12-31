// FUN_00456d00  Windows 0x456d00

undefined4 __fastcall FUN_00456d00(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x50c) == 0) {
    FUN_00452e60("ui_font_outline");
    uVar1 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x50c) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x50c);
}

