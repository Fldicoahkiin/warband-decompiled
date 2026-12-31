// Agent::handle_turning(float const&)  Windows 0x4a7af0

float10 __thiscall FUN_004a7af0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  float10 fVar3;
  undefined4 local_8;
  float local_4;
  
  local_4 = *(float *)(param_1 + 0x20);
  if ((((*(int *)(param_1 + 0x30) == 5) || (*(int *)(param_1 + 0x30) == 4)) ||
      (*(int *)(param_1 + 0x6b4) == 0x8d)) ||
     (((*(int *)(param_1 + 0x6b8) == 0x8d || (fVar3 = (float10)FUN_00448e90(), fVar3 < (float10)0.0)
       ) || (cVar2 = FUN_004a15e0(param_1 + 0x6b4), cVar2 != '\0')))) goto LAB_004a7c2e;
  if ((*(int *)(param_1 + 0x270) == 2) && (*(int *)(param_1 + 0x114) == -1)) {
    if (DAT_00dd8048 != 0) {
      local_8 = *(undefined4 *)(param_1 + 0x61b4);
      FUN_004a3ca0(&local_8,param_2);
      return (float10)(*(float *)(param_1 + 0x20) - local_4);
    }
    if (*(char *)(param_1 + 0x61d8) != '\0') {
      param_2 = *(undefined4 **)(param_1 + 0x61b4);
      FUN_004a17a0(&param_2);
      return (float10)(*(float *)(param_1 + 0x20) - local_4);
    }
    if ((((*(int *)(param_1 + 0x5dfc) == 0) && (*(int *)(param_1 + 0x5e00) == 0)) &&
        ((*(uint *)(param_1 + 0x61d4) & 0xfffffeff) == 0)) && (*(char *)(param_1 + 300) == '\0'))
    goto LAB_004a7c2e;
LAB_004a7c1c:
    uVar1 = *param_2;
  }
  else {
    if ((*(int *)(param_1 + 0x28) == 1) || (*(int *)(param_1 + 0x114) != -1)) goto LAB_004a7c2e;
    if (DAT_00dd8048 != 0) {
      if (DAT_00dd8048 == 1) {
        local_8 = *(undefined4 *)(param_1 + 0x61b4);
        FUN_004a3ca0(&local_8,param_2);
        return (float10)(*(float *)(param_1 + 0x20) - local_4);
      }
      if (*(int *)(param_1 + 0x270) == 0) {
        local_8 = *(undefined4 *)(param_1 + 0x61b4);
        FUN_004a3ca0(&local_8,param_2);
        return (float10)(*(float *)(param_1 + 0x20) - local_4);
      }
      goto LAB_004a7c1c;
    }
    uVar1 = *param_2;
  }
  FUN_004a2a10(uVar1);
LAB_004a7c2e:
  return (float10)(*(float *)(param_1 + 0x20) - local_4);
}

