// rglEntity::frame_changed()  Windows 0x447210

undefined4 __fastcall FUN_00447210(int param_1)

{
  if (((*(char *)(param_1 + 0x135) == '\0') && (*(char *)(param_1 + 0x136) == '\0')) &&
     (*(char *)(param_1 + 0x128) == '\0')) {
    return 0;
  }
  return 1;
}

