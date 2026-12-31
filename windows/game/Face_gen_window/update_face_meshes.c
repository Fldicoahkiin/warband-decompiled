// Face_gen_window::update_face_meshes()  Windows 0x5f2870

void __fastcall FUN_005f2870(int param_1)

{
  int iVar1;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_1 + 0x4b0);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x4b8);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
  }
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  FUN_005177c0(DAT_00a6f258 != 0,0,&local_4c,&local_48,&local_44);
  FUN_004146c0(&local_40);
  local_40 = local_40 * 0.95;
  *(undefined4 *)(param_1 + 0x4b4) = local_48;
  local_3c = local_3c * 0.95;
  *(undefined4 *)(param_1 + 0x4b0) = local_4c;
  *(undefined4 *)(param_1 + 0x4b8) = local_44;
  local_38 = local_38 * 0.95;
  local_30 = local_30 * 0.95;
  local_2c = local_2c * 0.95;
  local_28 = local_28 * 0.95;
  local_20 = local_20 * 0.95;
  local_1c = local_1c * 0.95;
  local_18 = local_18 * 0.95;
  FUN_00506660(&local_40);
  local_44 = 9;
  FUN_004c50a0(&local_44,*(undefined4 *)(param_1 + 0x4b0));
  if (*(int *)(param_1 + 0x4b8) != 0) {
    FUN_00506660(&local_40);
    local_44 = 9;
    FUN_004c50a0(&local_44,*(undefined4 *)(param_1 + 0x4b8));
  }
  if (*(int *)(param_1 + 0x4b4) != 0) {
    FUN_00506660(&local_40);
    local_44 = 9;
    FUN_004c50a0(&local_44,*(undefined4 *)(param_1 + 0x4b4));
  }
  return;
}

