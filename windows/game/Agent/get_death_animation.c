// Agent::get_death_animation(int const&)  Windows 0x4b3b90

undefined4 __thiscall FUN_004b3b90(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float10 fVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = 0xffffffff;
  if (*(int *)(param_1 + 0x114) == -1) {
    uVar4 = *param_2;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    if ((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(DAT_008b829c + 8))) {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4) + 4 +
                  (uVar4 & 0xf) * 0x6200) != 0) {
        iVar1 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4);
        iVar2 = (uVar4 & 0xf) * 0x6200;
        local_20 = *(float *)(iVar1 + 0x40 + iVar2);
        iVar2 = iVar1 + 0x40 + iVar2;
        local_1c = *(float *)(iVar2 + 4);
        local_18 = *(float *)(iVar2 + 8);
      }
    }
    if (0.0 < *(float *)(param_1 + 0x18) * (local_18 - *(float *)(param_1 + 0x48)) +
              *(float *)(param_1 + 0x10) * (local_20 - *(float *)(param_1 + 0x40)) +
              *(float *)(param_1 + 0x14) * (local_1c - *(float *)(param_1 + 0x44))) {
      if (*(int *)(param_1 + 0x5edc) == 9) {
        if (*(char *)(param_1 + 0x5f00) == '\0') {
          fVar5 = (float10)FUN_004043b0();
          if ((float10)0.7 <= fVar5) goto LAB_004b3cfb;
        }
        return 0x1ac;
      }
LAB_004b3cfb:
      iVar2 = *(int *)(param_1 + 0x5edc);
      if (iVar2 == 9) {
        return 0x1af;
      }
      if ((iVar2 == 0) || (iVar2 == 7)) {
        return 0x1ae;
      }
      if (*(char *)(param_1 + 0x5f00) == '\0') {
        fVar5 = (float10)FUN_00410c60(param_1 + 0x5ecc,param_1 + 0x84);
        if ((float10)0.3 < fVar5) {
          return 0x1b0;
        }
      }
      return 0x1ad;
    }
    uVar3 = 0x1b1;
  }
  else {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar4 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 3;
    if (uVar4 == 0) {
      return 0x1b2;
    }
    if (uVar4 == 1) {
      return 0x1b3;
    }
    if (uVar4 == 2) {
      return 0x1b4;
    }
  }
  return uVar3;
}

