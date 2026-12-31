// Agent::get_striked_action(int)  Windows 0x4b36b0

int __thiscall FUN_004b36b0(int param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar2 = *(uint *)(param_1 + 0x5ea8);
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_008b829c + 8))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
              (uVar2 & 0xf) * 0x6200) != 0)) {
    pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x40 +
                      (uVar2 & 0xf) * 0x6200);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
  }
  if (*(float *)(param_1 + 0x18) * (local_18 - *(float *)(param_1 + 0x48)) +
      (local_20 - *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x10) +
      *(float *)(param_1 + 0x14) * (local_1c - *(float *)(param_1 + 0x44)) <= 0.0) {
    iVar3 = *(int *)(param_1 + 0x5edc);
    if (iVar3 != 9) {
      if ((iVar3 == 0) || (iVar3 == 7)) {
        if (param_2 != 2) {
          return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19b;
        }
      }
      else if (((iVar3 == 1) || (iVar3 == 4)) ||
              ((iVar3 == 2 || (((iVar3 == 5 || (iVar3 == 3)) || (iVar3 == 6)))))) {
        if (param_2 != 2) {
          return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19f;
        }
      }
      else if (param_2 != 2) {
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x197;
      }
      return 0x1aa;
    }
    if (param_2 == 2) {
      return 0x1a3;
    }
    return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x193;
  }
  if (0.5 < *(float *)(param_1 + 0x5ed4) * *(float *)(param_1 + 0x8c) +
            *(float *)(param_1 + 0x5ecc) * *(float *)(param_1 + 0x84) +
            *(float *)(param_1 + 0x5ed0) * *(float *)(param_1 + 0x88)) {
    iVar3 = *(int *)(param_1 + 0x5edc);
    if (iVar3 == 9) {
      if (param_2 == 2) {
        return 0x1a1;
      }
      return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x191;
    }
    if ((iVar3 == 0) || (iVar3 == 7)) {
      if (param_2 != 2) {
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x199;
      }
    }
    else {
      if (((iVar3 != 1) && (iVar3 != 4)) &&
         ((iVar3 != 2 && (((iVar3 != 5 && (iVar3 != 3)) && (iVar3 != 6)))))) {
        if (param_2 == 2) {
          return 0x1a5;
        }
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x195;
      }
      if (param_2 != 2) {
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19d;
      }
    }
    return 0x1a8;
  }
  iVar3 = *(int *)(param_1 + 0x5edc);
  if (0.5 < *(float *)(param_1 + 0x5ed4) * -*(float *)(param_1 + 0x8c) +
            *(float *)(param_1 + 0x5ecc) * -*(float *)(param_1 + 0x84) +
            *(float *)(param_1 + 0x5ed0) * -*(float *)(param_1 + 0x88)) {
    if (iVar3 == 9) {
      if (param_2 == 2) {
        return 0x1a0;
      }
      return (-(uint)(param_2 != 1) & 0xfffffff0) + 400;
    }
    if ((iVar3 == 0) || (iVar3 == 7)) {
      if (param_2 != 2) {
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x198;
      }
    }
    else {
      if (((iVar3 != 1) && (iVar3 != 4)) &&
         ((iVar3 != 2 && (((iVar3 != 5 && (iVar3 != 3)) && (iVar3 != 6)))))) {
        if (param_2 == 2) {
          return 0x1a4;
        }
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x194;
      }
      if (param_2 != 2) {
        return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19c;
      }
    }
    return 0x1a7;
  }
  if (iVar3 == 9) {
    if (param_2 == 2) {
      return 0x1a2;
    }
    return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x192;
  }
  if ((iVar3 == 0) || (iVar3 == 7)) {
    if (param_2 != 2) {
      return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19a;
    }
  }
  else {
    if (((iVar3 != 1) && (iVar3 != 4)) &&
       ((iVar3 != 2 && (((iVar3 != 5 && (iVar3 != 3)) && (iVar3 != 6)))))) {
      if (param_2 == 2) {
        return 0x1a6;
      }
      return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x196;
    }
    if (param_2 != 2) {
      return (-(uint)(param_2 != 1) & 0xfffffff0) + 0x19e;
    }
  }
  return 0x1a9;
}

