// rglEntity::compute_radius()  Windows 0x4472a0

void __fastcall FUN_004472a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_40 [64];
  
  FUN_0041ecb0();
  FUN_004146c0(&local_80);
  local_80 = *(float *)(param_1 + 0x140) * local_80;
  uVar3 = 0;
  local_7c = *(float *)(param_1 + 0x140) * local_7c;
  local_78 = *(float *)(param_1 + 0x140) * local_78;
  local_70 = *(float *)(param_1 + 0x144) * local_70;
  local_6c = *(float *)(param_1 + 0x144) * local_6c;
  local_68 = *(float *)(param_1 + 0x144) * local_68;
  local_60 = *(float *)(param_1 + 0x148) * local_60;
  local_5c = *(float *)(param_1 + 0x148) * local_5c;
  local_58 = *(float *)(param_1 + 0x148) * local_58;
  if (*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x108) + uVar3 * 4);
      if (*(int *)(*(int *)(param_1 + 0x108) + uVar3 * 4) != 0) {
        uVar2 = FUN_00417920(local_40,*piVar1 + 0x218);
        FUN_00446d20(*piVar1 + 0x340,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4);
      if (*(int *)(*(int *)(param_1 + 0xf8) + uVar3 * 4) != 0) {
        uVar2 = FUN_00417920(local_40,*piVar1 + 0xa0);
        FUN_00446d20(*piVar1 + 0x14,uVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2));
  }
  FUN_0041edc0();
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) / *(float *)(param_1 + 0x140);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) / *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) / *(float *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xec);
  return;
}

