// rglWindow_manager::set_tutorial_message_bg(rglMesh*)  Windows 0x557fa0

void __thiscall FUN_00557fa0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_40 [64];
  
  FUN_0040a580();
  if (param_2 != 0) {
    uVar1 = FUN_004146c0(local_40);
    FUN_0045dce0(param_2,uVar1,0xffffffff,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x4324) = *(undefined4 *)(param_2 + 0x134);
    FUN_0045e470(0xaa000000);
  }
  return;
}

