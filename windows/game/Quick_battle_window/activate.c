// Quick_battle_window::activate()  Windows 0x5dc0e0

void __fastcall thunk_FUN_005cf0f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [144];
  
  FUN_0045c160();
  FUN_00452e60("quick_battle");
  uVar2 = FUN_005beb10(auStack_90,0);
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  FUN_00452ed0();
  FUN_0047a5f0();
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e2484,0);
  if ((*(int *)(param_1 + 0x150) < 0) || (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) == 0)) {
    FUN_00452e60("load_window");
    iVar1 = **(int **)(param_1 + 0x13c);
    FUN_0043d1e0(auStack_90);
    uVar2 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar2);
    FUN_00452ed0();
  }
  return;
}

