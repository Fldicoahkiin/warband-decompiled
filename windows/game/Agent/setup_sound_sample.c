// Agent::setup_sound_sample(int const&, bool const&)  Windows 0x4b7570

void __thiscall FUN_004b7570(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  int local_8;
  float local_4;
  
  if (*(char *)(DAT_008b829c + 0xc5ed) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = *param_2;
    if (iVar1 < 0) {
      return;
    }
    if (1 < iVar1) {
      if (iVar1 != 3) {
        return;
      }
      local_8 = 0xe;
      goto LAB_004b76b6;
    }
    if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)(param_1 + 0x48)) {
      local_8 = ((*(byte *)(*(int *)(DAT_008b829c + 0xb7fc) * 0x38b0 + 0x140 +
                           *(int *)(DAT_008b82a0 + 0x14144)) & 1) != 0) + 0xf;
      goto LAB_004b76b6;
    }
  }
  else {
    iVar1 = *param_2;
    uVar2 = *(uint *)(param_1 + 0x2d0) & 7;
    if (iVar1 == 4) {
      local_8 = 0x61;
      goto LAB_004b76b6;
    }
    if (*(float *)(DAT_008b829c + 0xc5e4) < *(float *)(param_1 + 0x48)) {
      if ((uVar2 == 2) || (uVar2 == 0)) {
        if ((iVar1 != 0) && (iVar1 != 2)) {
          return;
        }
        local_8 = 0x67;
      }
      else if (uVar2 == 3) {
        if ((iVar1 != 0) && (iVar1 != 2)) {
          return;
        }
        local_8 = 0x68;
      }
      else if (uVar2 == 4) {
        if (iVar1 != 0) {
          return;
        }
        local_8 = 0x69;
      }
      else {
        if (uVar2 != 5) {
          return;
        }
        if (iVar1 != 0) {
          return;
        }
        local_8 = 0x6a;
      }
      goto LAB_004b76b6;
    }
    if ((iVar1 != 2) && (iVar1 != 3)) {
      return;
    }
  }
  local_8 = 0x11;
LAB_004b76b6:
  if ((*(int *)(param_1 + 0x29c) < 0) ||
     ((*(uint *)(*(int *)(param_1 + 0x29c) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x400000) == 0)) {
    fVar3 = (float10)FUN_004043b0();
    local_4 = (float)(fVar3 * (float10)0.4000000059604645 + (float10)0.800000011920929);
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    FUN_004ae030(param_3,0,&param_2,&local_8,&local_8,*(int *)(param_1 + 0x868) + 0x88,&local_4);
  }
  return;
}

