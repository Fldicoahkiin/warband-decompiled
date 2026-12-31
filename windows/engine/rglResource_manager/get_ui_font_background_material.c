// rglResource_manager::get_ui_font_background_material()  Windows 0x456cb0

undefined4 __fastcall FUN_00456cb0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x510) == 0) {
    FUN_00452e60("ui_font_background");
    uVar1 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x510) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x510);
}

