// Banner_selection_window::create_window()  Windows 0x5ced50

void __fastcall FUN_005ced50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  FUN_0045c160(0x86c2a8);
  FUN_00452e60("banner_selection");
  uVar2 = FUN_005beb10(local_90,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  FUN_00452ed0();
  *(undefined4 *)(DAT_00dd9cc0 * 0x100 + 0x94 + DAT_00dd9cc8) = 0xffffffff;
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e2480,0);
  if ((*(int *)(param_1 + 0x150) < 0) || (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) == 0)) {
    FUN_00452e60("load_window");
    iVar1 = **(int **)(param_1 + 0x13c);
    FUN_0043d1e0(local_90);
    uVar2 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar2);
    FUN_00452ed0();
  }
  return;
}

