// rglVertical_scrollable_widget::update_board_size_and_position_using_children()  Windows 0x580d90

void __fastcall FUN_00580d90(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float local_8;
  float local_4;
  
  local_8 = 0.0;
  local_4 = 0.0;
  piVar1 = *(int **)(param_1 + 0x760);
  uVar4 = 0;
  if (piVar1[0xda] - piVar1[0xd9] >> 2 != 0) {
    do {
      iVar2 = *(int *)(piVar1[0xd9] + uVar4 * 4);
      fVar3 = *(float *)(iVar2 + 0x1ac) + *(float *)(iVar2 + 0x1a4);
      if (local_8 <= fVar3) {
        local_8 = fVar3;
      }
      iVar2 = *(int *)(piVar1[0xd9] + uVar4 * 4);
      fVar3 = *(float *)(iVar2 + 0x1b0) + *(float *)(iVar2 + 0x1a8);
      if (local_4 <= fVar3) {
        local_4 = fVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(piVar1[0xda] - piVar1[0xd9] >> 2));
  }
  (**(code **)(*piVar1 + 0x74))(&local_8);
  if (*(float *)(param_1 + 0x1b0) <= local_8) {
    FUN_00456fd0();
    return;
  }
  piVar1 = *(int **)(param_1 + 0x760);
  fVar3 = *(float *)(param_1 + 0x1b0) - local_8;
  piVar1[0x69] = 0;
  piVar1[0x6a] = (int)fVar3;
  if ((int *)piVar1[0xaa] == (int *)0x0) {
    piVar1[0x67] = 0;
    piVar1[0x68] = (int)fVar3;
    (**(code **)(*piVar1 + 0x70))();
    FUN_00456fd0();
    return;
  }
  (**(code **)(*(int *)piVar1[0xaa] + 0x6c))(piVar1);
  (**(code **)(*piVar1 + 0x70))();
  FUN_00456fd0();
  return;
}

