// Map_window::open_chat_textbox()  Windows 0x589fb0

void __fastcall FUN_00589fb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x178) == 0) {
    local_12c = 0x3ca3d70a;
    local_124 = 0;
    local_128 = 0x3f19999a;
    local_130 = 0x3f000000;
    local_138 = 0x3e4ccccd;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60(&DAT_007c0dd8);
    uVar1 = FUN_0045b2e0(*(undefined4 *)(param_1 + 0x13c),local_90,local_120,&local_138,&local_130,
                         &local_128,&local_12c,&local_124);
    *(undefined4 *)(param_1 + 0x178) = uVar1;
    FUN_00452ed0();
    FUN_00452ed0();
    iVar2 = FUN_00624936(0x2d0);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_004593b0();
    }
    local_138 = 0x3e4ccccd;
    local_134 = 0x3f07ae14;
    *(undefined4 *)(param_1 + 0x17c) = uVar1;
    FUN_00456bf0(&local_138);
    local_138 = 0x3ca3d70a;
    local_134 = 0x3ca3d70a;
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x7c))(&local_138);
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x84))(local_120 + -0x1c);
    (**(code **)(**(int **)(param_1 + 0x17c) + 0xbc))(local_120 + -0x20);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x17c));
  }
  FUN_00452e60("ui_command_line");
  iVar2 = **(int **)(param_1 + 0x17c);
  uVar1 = FUN_0045b0b0(local_120);
  (**(code **)(iVar2 + 200))(&local_138,uVar1);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x178) + 0xdc))();
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xdc))();
  (**(code **)(**(int **)(param_1 + 0x178) + 0xb4))();
  *(undefined1 *)(*(int *)(param_1 + 0x178) + 0x2e9) = 0;
  (**(code **)(**(int **)(param_1 + 0x178) + 200))(local_120 + -0x20,param_1 + 0x180);
  return;
}

