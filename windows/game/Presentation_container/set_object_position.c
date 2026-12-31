// Presentation_container::set_object_position(int, rglVec2 const&)  Windows 0x546fb0

void __thiscall FUN_00546fb0(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  float fStack_10;
  float fStack_c;
  undefined1 auStack_8 [4];
  float fStack_4;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar2 == 8) {
    FUN_00456bf0(param_3);
    FUN_00464940();
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
  uVar1 = *(uint *)(iVar2 + 0x29c);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 8) == 0) {
      fStack_10 = 0.0;
    }
    else {
      fStack_10 = *(float *)(iVar2 + 0x1ac);
    }
  }
  else {
    fStack_10 = *(float *)(iVar2 + 0x1ac) * 0.5;
  }
  if ((uVar1 & 0x1000) == 0) {
    fStack_4 = 0.0;
  }
  else {
    fStack_4 = *(float *)(iVar2 + 0x1b0) * 0.5;
  }
  fStack_10 = *param_3 - fStack_10;
  fStack_c = param_3[1] - fStack_4;
  FUN_00456bf0(&fStack_10);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xb8))(auStack_8);
  iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a8) +
                                 0x2a8) + 0xe8))();
  if (iVar2 == 8) {
    FUN_00464940();
  }
  return;
}

