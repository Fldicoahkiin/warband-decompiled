// Agent::calculate_encumberance() const  Windows 0x4a2d10

float10 __fastcall FUN_004a2d10(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = 0.0;
  local_c = 0;
  piVar4 = (int *)(param_1 + 0x7d4);
  local_8 = 8;
  do {
    if (-1 < *piVar4) {
      iVar2 = *piVar4 * 0xc38;
      local_18 = *(float *)(DAT_008b8554 + 0xc0c + iVar2);
      iVar2 = DAT_008b8554 + iVar2;
      uVar3 = *(uint *)(iVar2 + 0xbd0) & 0xff;
      if ((((uVar3 == 5) || (uVar3 == 6)) || (uVar3 == 0x12)) || (uVar3 == 10)) {
        fVar1 = *(float *)(iVar2 + 0xc14);
        fVar5 = fVar1;
        if ((fVar1 != 0.0) && (*(char *)((int)piVar4 + 7) == '*')) {
          local_10 = (float)(int)fVar1 * 0.13;
          iVar2 = FUN_00450750(&local_10);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          fVar5 = (float)((int)fVar1 + iVar2);
        }
        local_10 = fVar1;
        if ((fVar1 != 0.0) && (*(char *)((int)piVar4 + 7) == '*')) {
          local_10 = (float)(int)fVar1 * 0.13;
          iVar2 = FUN_00450750(&local_10);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          local_10 = (float)((int)fVar1 + iVar2);
        }
        local_4 = (int)fVar5 - (piVar4[1] & 0xffU);
        local_18 = ((float)local_4 / (float)(int)local_10) * local_18;
      }
      else if (uVar3 == 7) {
        if ((piVar4[1] & 0xffffU) == 0) {
          local_18 = 0.0;
        }
        else {
          local_c = local_c + 1;
        }
      }
      local_14 = local_18 + local_14;
    }
    piVar4 = piVar4 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (1 < local_c) {
    if (-1 < *(int *)(param_1 + 0x7d4)) {
      if (*(int *)(param_1 + 0x7d4) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7d4) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7d4) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x7d8) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x7dc)) {
      if (*(int *)(param_1 + 0x7dc) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7dc) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7dc) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x7e0) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x7e4)) {
      if (*(int *)(param_1 + 0x7e4) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7e4) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7e4) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x7e8) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x7ec)) {
      if (*(int *)(param_1 + 0x7ec) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7ec) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7ec) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x7f0) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x7f4)) {
      if (*(int *)(param_1 + 0x7f4) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7f4) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7f4) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x7f8) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x7fc)) {
      if (*(int *)(param_1 + 0x7fc) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x7fc) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x7fc) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x800) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x804)) {
      if (*(int *)(param_1 + 0x804) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x804) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x804) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x808) & 0xffff) == 0) {
          local_18 = 0.0;
        }
        local_14 = local_18 * 4.0 + local_14;
      }
    }
    if (-1 < *(int *)(param_1 + 0x80c)) {
      if (*(int *)(param_1 + 0x80c) < 0) {
        local_18 = 0.0;
      }
      else {
        local_18 = *(float *)(*(int *)(param_1 + 0x80c) * 0xc38 + 0xc0c + DAT_008b8554);
      }
      if (*(char *)(*(int *)(param_1 + 0x80c) * 0xc38 + DAT_008b8554 + 0xbd0) == '\a') {
        if ((*(uint *)(param_1 + 0x810) & 0xffff) == 0) {
          return (float10)(local_14 + 0.0);
        }
        return (float10)(local_18 * 4.0 + local_14);
      }
    }
  }
  return (float10)local_14;
}

