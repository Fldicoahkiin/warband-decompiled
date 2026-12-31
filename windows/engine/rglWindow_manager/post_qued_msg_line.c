// rglWindow_manager::post_qued_msg_line(rglString const&, int)  Windows 0x4591a0

void __thiscall FUN_004591a0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((DAT_00dd83c0 != '\0') && (*(int *)(param_1 + 0xe870) < 0x20)) {
    uVar1 = *(int *)(param_1 + 0xe874) + *(int *)(param_1 + 0xe870) & 0x8000001f;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
    }
    FUN_00452fb0((void *)(uVar1 * 0x90 + 0xe878 + param_1),param_2);
    *(undefined4 *)(param_1 + 0xfa78 + uVar1 * 4) = param_3;
    *(int *)(param_1 + 0xe870) = *(int *)(param_1 + 0xe870) + 1;
  }
  return;
}

