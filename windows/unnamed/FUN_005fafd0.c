// FUN_005fafd0  Windows 0x5fafd0

void __fastcall FUN_005fafd0(int param_1)

{
  FUN_005e54a0();
  *(undefined1 *)(DAT_00dd9b18 + 0x435) = 1;
                    /* WARNING: Could not recover jumptable at 0x005faff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetFocus(*(HWND *)(param_1 + 0xc0));
  return;
}

