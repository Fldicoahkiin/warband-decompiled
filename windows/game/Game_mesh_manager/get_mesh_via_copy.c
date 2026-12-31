// Game_mesh_manager::get_mesh_via_copy(int)  Windows 0x555be0

int __thiscall FUN_00555be0(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30 [12];
  
  iVar4 = (int)param_2 * 0x14c;
  iVar3 = *param_1 + iVar4;
  if (*(int *)(iVar3 + 0x90) == 0) {
    uVar2 = FUN_0043d1e0(iVar3);
    *(undefined4 *)(iVar3 + 0x90) = uVar2;
  }
  iVar3 = FUN_0041c2b0();
  if ((*(byte *)(iVar4 + 0x94 + *param_1) & 1) != 0) {
    *(int *)(iVar3 + 0x32c) = *(int *)(iVar3 + 0x32c) + 0x2000;
  }
  local_40 = *(float *)(iVar4 + 0x128 + *param_1);
  iVar1 = iVar4 + *param_1;
  local_3c = *(float *)(iVar1 + 300);
  local_38 = *(float *)(iVar1 + 0x130);
  local_50 = *(float *)(iVar1 + 0x140);
  local_4c = *(float *)(iVar1 + 0x144);
  local_48 = *(float *)(iVar1 + 0x148);
  if (((local_50 != 1.0) || (local_4c != 1.0)) || (local_48 != 1.0)) {
    FUN_00444180(&local_50,0,0x3f800000);
  }
  local_50 = *(float *)(iVar4 + 0x134 + *param_1);
  iVar1 = iVar4 + *param_1;
  local_4c = *(float *)(iVar1 + 0x138);
  local_48 = *(float *)(iVar1 + 0x13c);
  if (((local_50 != 0.0) || (local_4c != 0.0)) || (local_48 != 0.0)) {
    FUN_00414630(local_30);
    param_2 = *(float *)(iVar1 + 0x134) * 0.017453292;
    FUN_00423c90(local_30,&param_2);
    param_2 = *(float *)(iVar4 + 0x138 + *param_1) * 0.017453292;
    FUN_00423dd0(&param_2);
    param_2 = *(float *)(iVar4 + 0x13c + *param_1) * 0.017453292;
    FUN_00423f10(local_30,&param_2);
    FUN_004e23f0(local_30);
  }
  param_2 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
  if (param_2 != 0.0) {
    FUN_004444d0(&local_40);
  }
  return iVar3;
}

