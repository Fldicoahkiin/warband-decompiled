// rglSimple_button::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x45a0d0

void __fastcall FUN_0045a0d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x2dc) & 1;
  if (((uVar1 == 0) || (*(int *)(param_1 + 0x2b0) != 0)) &&
     ((uVar1 != 0 || (*(char *)(param_1 + 0x2d8) != '\0')))) {
    *(undefined4 *)(param_1 + 0x2d0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x2d0) = 1;
  }
  *(undefined1 *)(param_1 + 0x1ed) = 0;
  if (*(int *)(param_1 + 0x2d0) == 0) {
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1eb) = 1;
    FUN_00459ca0();
    return;
  }
  *(undefined1 *)(param_1 + 0x1ec) = 1;
  *(undefined1 *)(param_1 + 0x1eb) = 0;
  FUN_00459ca0();
  return;
}

