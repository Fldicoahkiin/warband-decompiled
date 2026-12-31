// Statement_block::do_end_try(long long*, Try_stack&, int&)  Windows 0x51c460

void __thiscall FUN_0051c460(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  longlong lVar12;
  uint local_34;
  int local_30;
  int *local_2c;
  int local_28;
  float local_24;
  float local_20;
  undefined4 uStack_1c;
  uint local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar2 = param_2;
  *param_4 = *param_4 + 1;
  iVar7 = *(int *)(param_3 + 0x400);
  if (iVar7 == 0) {
    return;
  }
  if ((0 < iVar7) && (iVar7 < 0x80)) {
    local_28 = *(int *)(param_3 + -8 + iVar7 * 8);
    local_34 = *(uint *)(param_3 + -4 + iVar7 * 8);
  }
  uVar11 = local_34;
  local_30 = local_28 * 0x98;
  local_18 = *(uint *)(local_30 + *param_1);
  switch(local_18) {
  case 4:
    if (0 < iVar7) {
      *(int *)(param_3 + 0x400) = iVar7 + -1;
      return;
    }
    break;
  case 5:
    if (0 < iVar7) {
      *(int *)(param_3 + 0x400) = iVar7 + -1;
      return;
    }
    break;
  case 6:
  case 7:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x11:
    local_2c = param_1;
    if (local_18 == 0xc) {
      if (1 < *(int *)(local_30 + *param_1 + 8)) {
        local_24 = 1.4013e-45;
        fVar4 = (float)FUN_0051b8f0(param_2,&local_24,&local_20);
        local_24 = fVar4;
        if ((0 < (int)fVar4) && (cVar3 = FUN_0051abe0(), cVar3 != '\0')) {
          local_24 = 2.8026e-45;
          lVar12 = FUN_0051b8f0(uVar2,&local_24,&local_20);
          iVar7 = DAT_008b829c;
          uStack_1c = (undefined4)((ulonglong)lVar12 >> 0x20);
          piVar10 = (int *)(DAT_008b829c + 4);
          local_20 = (float)lVar12 / (float)DAT_00dd10c8;
          local_24 = local_20 * local_20;
          do {
            FUN_0040f770(&local_34);
            uVar11 = local_34;
            if (*piVar10 <= (int)local_34) break;
            pfVar1 = (float *)(*(int *)(*(int *)(iVar7 + 0x20) + (local_34 >> 4) * 4) + 0x40 +
                              (local_34 & 0xf) * 0x6200);
            iVar5 = (int)fVar4 * 0x40;
            local_10 = *(float *)(&DAT_00dd15a0 + iVar5) - *pfVar1;
            local_c = *(float *)(&DAT_00dd15a4 + iVar5) - pfVar1[1];
            local_8 = *(float *)(&DAT_00dd15a8 + iVar5) - pfVar1[2];
            local_20 = local_8 * local_8 + local_c * local_c + local_10 * local_10;
          } while (local_24 < local_20);
          goto LAB_0051c642;
        }
      }
      FUN_0040f770(&local_34);
      uVar11 = local_34;
    }
    else if (local_18 == 7) {
      uVar11 = local_34 - 1;
    }
    else if (local_18 == 0xb) {
      FUN_004e0530(&local_34);
      uVar11 = local_34;
    }
    else if (local_18 == 0x10) {
      local_20 = 1.4013e-45;
      iVar5 = FUN_0051b8f0(param_2,&local_20,&local_24);
      local_20 = 2.8026e-45;
      iVar8 = FUN_0051b8f0(uVar2,&local_20,&local_24);
      iVar7 = DAT_008b829c;
      local_20 = *(float *)(DAT_008b829c + 0xc75c);
      while (uVar11 = uVar11 + 1, (int)uVar11 < (int)local_20) {
        iVar9 = FUN_004918a0(uVar11);
        if (((iVar9 != 0) &&
            ((iVar5 < 1 ||
             (*(int *)(*(int *)(*(int *)(iVar7 + 0xc778) + (uVar11 >> 4) * 4) + 0x1b0 +
                      (uVar11 & 0xf) * 0x298) == iVar5)))) &&
           ((iVar8 < 1 ||
            (*(int *)(*(int *)(*(int *)(iVar7 + 0xc778) + (uVar11 >> 4) * 4) + 0x1ac +
                     (uVar11 & 0xf) * 0x298) == iVar8 + -1)))) break;
      }
    }
    else if (local_18 == 0x11) {
      piVar10 = &DAT_00dd9df0 + local_34 * 0x4084;
      do {
        piVar10 = piVar10 + 0x4084;
        uVar11 = uVar11 + 1;
        if (0x1d9a18f < (int)piVar10) break;
      } while (*piVar10 != 2);
    }
    else {
      uVar11 = local_34 + 1;
    }
LAB_0051c642:
    uVar2 = param_2;
    iVar7 = *(int *)(param_3 + 0x400);
    if ((0 < iVar7) && (iVar7 < 0x80)) {
      *(uint *)(param_3 + -4 + iVar7 * 8) = uVar11;
    }
    cVar3 = FUN_0051c150(param_2,param_3);
    if (cVar3 != '\0') {
      if (local_18 == 0xf) {
        param_3 = 1;
        uVar6 = FUN_0051b8f0(uVar2,&param_3,&param_2);
        iVar7 = FUN_004a6120(uVar6);
        uVar11 = *(uint *)(*(int *)(iVar7 + 0x268) + uVar11 * 4);
      }
      local_14 = (int)uVar11 >> 0x1f;
      local_18 = uVar11;
      FUN_0051c340(uVar2,&local_18);
      *param_4 = local_28 + 1;
      return;
    }
    if (0 < *(int *)(param_3 + 0x400)) {
      *(int *)(param_3 + 0x400) = *(int *)(param_3 + 0x400) + -1;
    }
  }
  return;
}

