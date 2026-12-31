// Agent::set_stand_action()  macOS 0x100a88958

void FUN_100a88958(long param_1)

{
  ulong uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  iVar2 = FUN_100a888bc();
  fVar4 = (float)DAT_101843da0;
  fVar6 = 0.5 - (fVar4 / 100000.0 - *(float *)(param_1 + 0x946c));
  fVar6 = fVar6 + fVar6;
  fVar5 = 0.0;
  if (0.0 <= fVar6) {
    fVar5 = fVar6;
  }
  fVar6 = ABS(*(float *)(param_1 + 0x9454) - *(float *)(param_1 + 0x9454)) * DAT_1012c2688 +
          fVar5 * *(float *)(param_1 + 0x9468);
  fVar5 = 1.0;
  if (fVar6 <= 1.0) {
    fVar5 = fVar6;
  }
  *(float *)(param_1 + 0x9468) = fVar5;
  *(float *)(param_1 + 0x946c) = fVar4 / 100000.0;
  if ((*(ushort *)(param_1 + 0x80c) & 0xfff) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x120) != -1) {
    return;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    return;
  }
  if (iVar2 == 1) {
    if (*(char *)(param_1 + 0x138) == '\0') {
      local_14 = 8;
      goto LAB_100a88b94;
    }
    local_14 = 0x1d3;
  }
  else if (iVar2 == 3) {
    if (*(char *)(param_1 + 0x138) == '\0') {
      local_14 = 9;
      goto LAB_100a88b94;
    }
    local_14 = 0x1d4;
  }
  else if (iVar2 == 2) {
    local_18 = fVar5;
    iVar2 = FUN_100a6fa64(param_1,0);
    if (iVar2 < 0) {
      if (*(char *)(param_1 + 0x138) != '\0') goto LAB_100a88b57;
LAB_100a88b60:
      local_14 = 10;
      goto LAB_100a88b94;
    }
    uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28);
    if ((char)uVar1 == '\t') {
      if (*(char *)(param_1 + 0x138) == '\0') {
        local_14 = 0xb;
        goto LAB_100a88b94;
      }
      local_14 = 0x1d6;
    }
    else {
      if (*(char *)(param_1 + 0x138) == '\0') goto LAB_100a88b60;
      if ((uVar1 >> 0x31 & 1) != 0) {
        fVar5 = 0.01;
        if (0.01 <= DAT_1014b373c) {
          fVar5 = DAT_1014b373c;
        }
        if (local_18 < fVar5) {
          local_14 = 0x1dc;
          goto LAB_100a88bae;
        }
      }
LAB_100a88b57:
      local_14 = 0x1d5;
    }
  }
  else if ((*(byte *)(param_1 + 0xac8) & 1) == 0) {
    if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
      if (((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208) & 2)
           != 0) || ((*(uint *)(DAT_1018450c8 + 0xd77c) & 1) != 0 || DAT_101464ca8 != 0))
      goto LAB_100a88b72;
    }
    else if (DAT_101464ca8 != 0) goto LAB_100a88b72;
    local_14 = *(undefined4 *)(param_1 + 300);
    if (*(char *)(param_1 + 0x138) == '\0') {
LAB_100a88b94:
      if ((*(int *)(param_1 + 0x7f8) != 0x7c) ||
         (0.99 < *(float *)(param_1 + 0x814) || *(float *)(param_1 + 0x814) == 0.99)) {
        puVar3 = &local_1c;
        local_1c = 0;
        goto LAB_100a88bc4;
      }
    }
  }
  else {
LAB_100a88b72:
    if (*(char *)(param_1 + 0x138) == '\0') {
      local_14 = 7;
      goto LAB_100a88b94;
    }
    local_14 = 0x1d2;
  }
LAB_100a88bae:
  puVar3 = &local_20;
  local_20 = 1;
LAB_100a88bc4:
  FUN_100a764e6(param_1,puVar3,&local_14);
  return;
}

