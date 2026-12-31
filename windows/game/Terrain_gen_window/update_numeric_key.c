// Terrain_gen_window::update_numeric_key()  Windows 0x58e2d0

void __fastcall FUN_0058e2d0(int param_1)

{
  int iVar1;
  undefined1 local_9c [12];
  undefined1 local_90 [144];
  
  FUN_00453000(&DAT_00819430);
  iVar1 = 5;
  do {
    FUN_0058e0d0(*(undefined4 *)(param_1 + iVar1 * 4),local_9c);
    FUN_00452e60(local_9c);
    FUN_00453740(local_90);
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

