// Agent::select_and_set_destination_with_limit(rglVec3 const&, float const&, rglAI_mesh_face*, int const&)  Windows 0x4c51f0

void __thiscall
FUN_004c51f0(int param_1,float *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_4c = param_2[1];
  local_50 = *param_2;
  local_48 = param_2[2];
  local_44 = param_2[3];
  iVar2 = 0;
  do {
    FUN_004b6f50(&local_50,param_3);
    if (param_4 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x894) == 0) {
      return;
    }
    cVar1 = FUN_004c4b00(param_4,*(int *)(param_1 + 0x894),param_5);
    if (cVar1 != '\0') {
      return;
    }
    local_30 = *(float *)(param_4 + 0x1c);
    local_2c = *(float *)(param_4 + 0x20);
    local_28 = *(float *)(param_4 + 0x24);
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar2 = iVar2 + 1;
    local_44 = local_34;
    local_8 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.7;
    local_20 = local_50 - local_30;
    local_1c = local_4c - local_2c;
    local_18 = local_48 - local_28;
    local_10 = local_8 * local_20;
    local_c = local_1c * local_8;
    local_8 = local_8 * local_18;
    local_50 = local_10 + local_30;
    local_4c = local_2c + local_c;
    local_48 = local_28 + local_8;
    local_40 = local_50;
    local_3c = local_4c;
    local_38 = local_48;
  } while (iVar2 < 8);
  return;
}

