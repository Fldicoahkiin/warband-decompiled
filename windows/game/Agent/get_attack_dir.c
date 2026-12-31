// Agent::get_attack_dir(int) const  Windows 0x4b0420

/* WARNING: Removing unreachable block (ram,0x004b082a) */
/* WARNING: Removing unreachable block (ram,0x004b07fe) */
/* WARNING: Removing unreachable block (ram,0x004b08da) */

uint __thiscall FUN_004b0420(void *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  int local_38;
  int local_30;
  undefined4 local_2c;
  int local_28 [2];
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10 [4];
  
  FUN_004a38d0(param_1,local_28,param_2);
  if (local_28[0] == -1) {
    local_20 = 0;
    local_1c = 0;
  }
  else {
    local_20 = *(uint *)(local_28[0] * 0xc38 + 0xbd8 + DAT_008b8554);
    local_1c = *(undefined4 *)(local_28[0] * 0xc38 + 0xbdc + DAT_008b8554);
  }
  uVar5 = 0;
  if (-1 < *(int *)((int)param_1 + 0x114)) {
    local_30 = *(int *)((int)param_1 + 0x61b8);
    local_2c = *(undefined4 *)((int)param_1 + 0x61bc);
    fVar8 = (float10)FUN_004a7ec0((int)param_1 + 0x10,&local_30);
    if ((float10)0.0 <= fVar8) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    goto LAB_004b083a;
  }
  if (DAT_00a6f374 == 0) {
    uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar4 = uVar5 >> 0x10 & 3;
    DAT_0085f3a0 = uVar5 * 0x343fd + 0x269ec3;
    uVar5 = DAT_0085f3a0 >> 0x10 & 3;
  }
  else {
    local_38 = FUN_004e1270(0);
    if (0 < local_38) {
      iVar3 = FUN_00624870();
      local_38 = 1;
      if (0 < iVar3) {
        local_38 = iVar3;
      }
    }
    iVar3 = FUN_004e1270(1);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    local_30 = iVar3;
    cVar2 = FUN_004a8450(param_2,0);
    if (cVar2 != '\0') {
      local_10[0] = iVar3;
    }
    FUN_004a38d0(param_1,&local_18,param_2);
    iVar1 = local_18;
    iVar3 = DAT_008b8554;
    if (local_18 == -1) {
LAB_004b05c4:
      local_10[1] = local_38;
    }
    else {
      FUN_004a38d0(param_1,&local_18,1);
      uVar5 = *(uint *)(iVar1 * 0xc38 + 0xbd8 + iVar3);
      local_14 = *(undefined4 *)(iVar1 * 0xc38 + 0xbdc + iVar3);
      if (*(int *)((int)param_1 + 0x114) == -1) {
        if ((((uVar5 & 0x40) != 0) && (local_18 == -1)) ||
           (((uVar5 & 0x400) != 0 && (local_18 == -1)))) goto LAB_004b05c4;
        uVar5 = uVar5 & 4;
      }
      else {
        uVar5 = uVar5 & 0x800000;
      }
      if (uVar5 != 0) goto LAB_004b05c4;
    }
    FUN_004a38d0(param_1,&local_18,param_2);
    iVar1 = local_18;
    if (local_18 == -1) {
LAB_004b065f:
      local_10[2] = local_38;
    }
    else {
      FUN_004a38d0(param_1,&local_18,1);
      local_14 = *(undefined4 *)(iVar1 * 0xc38 + 0xbdc + iVar3);
      uVar5 = *(uint *)(iVar1 * 0xc38 + 0xbd8 + iVar3);
      if (*(int *)((int)param_1 + 0x114) == -1) {
        if ((((uVar5 & 0x80) != 0) && (local_18 == -1)) ||
           (((uVar5 & 0x800) != 0 && (local_18 == -1)))) goto LAB_004b065f;
        uVar5 = uVar5 & 8;
      }
      else {
        uVar5 = uVar5 & 0x1000000;
      }
      if (uVar5 != 0) goto LAB_004b065f;
    }
    FUN_004a38d0(param_1,&local_18,param_2);
    iVar1 = local_18;
    if (local_18 == -1) {
LAB_004b0711:
      if ((local_28[0] < 0) || ((*(uint *)(local_28[0] * 0xc38 + 0xbd4 + iVar3) & 0x200000) == 0)) {
        local_10[3] = local_38;
      }
      else {
        local_10[3] = local_30;
      }
    }
    else {
      FUN_004a38d0(param_1,&local_18,1);
      bVar7 = local_18 == -1;
      uVar5 = *(uint *)(iVar1 * 0xc38 + 0xbd8 + iVar3);
      uVar4 = *(uint *)(iVar1 * 0xc38 + 0xbdc + iVar3);
      if (*(int *)((int)param_1 + 0x114) == -1) {
        if ((((((uVar5 & 0x20) != 0) && (bVar7)) || (((uVar5 & 0x200) != 0 && (bVar7)))) ||
            ((uVar5 & 2) != 0)) || (((uVar4 & 0x200000) != 0 && (bVar7)))) goto LAB_004b0711;
        uVar4 = uVar4 & 0x400000;
      }
      else {
        uVar4 = uVar5 & 2;
      }
      if (uVar4 != 0) goto LAB_004b0711;
    }
    iVar3 = local_10[3] + local_10[2] + local_10[1] + local_10[0];
    if (iVar3 < 2) {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      uVar4 = (uint)((longlong)(ulonglong)(uVar5 >> 0x10 & 0x7fff) % (longlong)iVar3);
      DAT_0085f3a0 = uVar5 * 0x343fd + 0x269ec3;
      uVar5 = (uint)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar3);
    }
    uVar6 = 0;
    do {
      uVar4 = uVar4 - local_10[uVar6];
      if ((int)uVar4 < 0) {
        uVar4 = uVar6;
        break;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 4);
    uVar6 = 0;
    do {
      uVar5 = uVar5 - local_10[uVar6];
      if ((int)uVar5 < 0) {
        uVar5 = uVar6;
        break;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 4);
  }
  if (uVar4 == uVar5) {
    uVar5 = 3 - uVar4;
  }
LAB_004b083a:
  if ((*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) &&
     ((iVar3 = FUN_004afc40(), DAT_00861958 != 0 || (iVar3 != -1)))) {
    uVar4 = FUN_004b00d0(iVar3);
  }
  uVar6 = DAT_0085f3a0;
  if ((local_20 & 0xff000) != 0) {
    return 0;
  }
  cVar2 = FUN_004a8450(param_2,uVar4);
  if (cVar2 == '\0') {
    iVar3 = 0;
    do {
      cVar2 = FUN_004a8450(param_2,uVar5);
      if (cVar2 != '\0') {
        return uVar5;
      }
      uVar6 = uVar6 * 0x343fd + 0x269ec3;
      uVar5 = uVar6 >> 0x10 & 3;
      iVar3 = iVar3 + 1;
      DAT_0085f3a0 = uVar6;
    } while (iVar3 < 10);
    uVar5 = 0;
    do {
      cVar2 = FUN_004a8450(param_2,uVar5);
      if (cVar2 != '\0') {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 4);
  }
  return uVar4;
}

