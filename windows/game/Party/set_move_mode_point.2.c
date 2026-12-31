// Party::set_move_mode_point(rglVec2 const&)  Windows 0x55aef0

void __thiscall FUN_0055aef0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x5354) = 1;
  *(undefined4 *)(param_1 + 0x5358) = *param_2;
  *(undefined4 *)(param_1 + 0x535c) = param_2[1];
  iVar1 = FUN_00545dc0(param_2,*(undefined4 *)(param_1 + 0x5330));
  *(int *)(param_1 + 0x5360) = iVar1;
  if (*(int *)(param_1 + 0x5340) != *(int *)(iVar1 + 4)) {
    *(undefined4 *)(param_1 + 0x533c) = 0;
    *(undefined4 *)(param_1 + 0x5344) = 1;
  }
  return;
}

