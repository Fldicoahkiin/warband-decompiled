// Agent::get_attacker_agent() const  Windows 0x4afe20

uint __fastcall FUN_004afe20(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  iVar4 = DAT_008b829c;
  local_48 = 0.0;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_4c = 0xffffffff;
  local_38 = piVar1;
  uVar3 = FUN_0040f7b0();
  local_34 = *piVar1;
  if ((int)uVar3 < local_34) {
    local_44 = *(int *)(iVar4 + 0x20);
    local_3c = *piVar1;
    do {
      iVar4 = (uVar3 & 0xf) * 0x6200 + *(int *)(local_44 + (uVar3 >> 4) * 4);
      if ((((-1 < *(int *)(iVar4 + 0x6e4)) && (cVar2 = FUN_004adcc0(iVar4), cVar2 != '\0')) &&
          (*(int *)(iVar4 + 0x30) == 1)) &&
         ((FUN_0046ce50(iVar4 + 0x6e4,&local_40,&local_50), local_40 == 0 || (local_40 == 1)))) {
        local_30 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x40);
        local_2c = *(float *)(iVar4 + 0x44) - *(float *)(param_1 + 0x44);
        local_28 = *(float *)(iVar4 + 0x48) - *(float *)(param_1 + 0x48);
        fVar5 = (float10)FUN_0040f340();
        local_20 = *(float *)(param_1 + 0x61b8);
        local_1c = *(float *)(param_1 + 0x61bc);
        local_18 = *(float *)(param_1 + 0x61c0);
        local_14 = *(undefined4 *)(param_1 + 0x61c4);
        local_54 = local_28 * local_18 + local_30 * local_20 + local_2c * local_1c + 0.8;
        if (0.0 <= local_54) {
          if (1.0 < local_54) {
            local_54 = 1.0;
          }
        }
        else {
          local_54 = 0.0;
        }
        local_58 = 1.0 / ((float)fVar5 + 0.5);
        if (0.0 <= local_58) {
          if (1.0 < local_58) {
            local_58 = 1.0;
          }
        }
        else {
          local_58 = 0.0;
        }
        local_10 = *(float *)(iVar4 + 0x61b8);
        local_c = *(float *)(iVar4 + 0x61bc);
        local_8 = *(float *)(iVar4 + 0x61c0);
        local_4 = *(undefined4 *)(iVar4 + 0x61c4);
        local_50 = -(local_10 * local_30 + local_c * local_2c + local_8 * local_28) + 0.5;
        if (0.0 <= local_50) {
          if (1.0 < local_50) {
            local_50 = 1.0;
          }
        }
        else {
          local_50 = 0.0;
        }
        local_50 = local_58 * local_54 * local_50;
        if (local_48 < local_50) {
          local_4c = uVar3;
          local_48 = local_50;
        }
      }
      uVar3 = uVar3 + 1;
      if ((int)uVar3 < local_3c) {
        do {
          if (*(int *)(*(int *)(local_38[7] + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x6200) != 0)
          break;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < local_3c);
      }
    } while ((int)uVar3 < local_34);
  }
  return local_4c;
}

