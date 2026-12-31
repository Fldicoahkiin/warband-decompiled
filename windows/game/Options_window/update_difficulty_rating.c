// Options_window::update_difficulty_rating()  Windows 0x580f00

void __fastcall FUN_00580f00(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_118 [8];
  undefined1 local_110 [144];
  undefined1 auStack_80 [128];
  
  if (DAT_008b82a0 == 0) {
    (**(code **)(**(int **)(param_1 + 0x1d8) + 0xd8))();
    return;
  }
  FUN_00452e60("ui_difficulty_rating_percentage");
  uVar1 = FUN_005407d0();
  FUN_0045b0b0(local_110);
  uVar1 = FUN_00452f30(uVar1);
  FUN_00404380(auStack_80,0x80,uVar1);
  FUN_00452ed0();
  FUN_00452e60(auStack_80);
  (**(code **)(**(int **)(param_1 + 0x1d8) + 200))(auStack_118,local_110);
  FUN_00452ed0();
  return;
}

