// Party::set_move_mode_point(rglVec2 const&, rglQuad*)  Windows 0x559930

void __thiscall FUN_00559930(int param_1,undefined4 *param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x5354) = 1;
  *(undefined4 *)(param_1 + 0x5358) = *param_2;
  *(undefined4 *)(param_1 + 0x535c) = param_2[1];
  *(int *)(param_1 + 0x5360) = param_3;
  if (*(int *)(param_1 + 0x5340) != *(int *)(param_3 + 4)) {
    *(undefined4 *)(param_1 + 0x533c) = 0;
    *(undefined4 *)(param_1 + 0x5344) = 1;
  }
  return;
}

