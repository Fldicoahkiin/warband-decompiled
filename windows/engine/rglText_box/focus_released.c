// rglText_box::focus_released()  Windows 0x4570f0

void __fastcall FUN_004570f0(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x2e9) = 0;
  DAT_00870bec = 0;
  DAT_0086c2b8 = 0;
  (**(code **)(*param_1 + 0x5c))(0x10000);
  return;
}

