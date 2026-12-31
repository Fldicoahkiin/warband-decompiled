// Item::create_item_meta_mesh(float, int) const  Windows 0x4e1990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_004e1990(int *param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float local_110;
  int *local_10c;
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0 [12];
  undefined1 local_a0 [16];
  undefined1 local_90 [144];
  
  iVar1 = *param_1;
  iVar3 = 0;
  local_10c = param_1;
  if (iVar1 < 0) {
LAB_004e19ef:
    iVar1 = 0;
LAB_004e19f7:
    uVar2 = 0;
    FUN_004e1020(iVar1);
    local_108 = FUN_004d93f0(uVar2);
    if ((*(int *)(local_108 + 0x50) - *(int *)(local_108 + 0x4c) & 0xfffffffcU) == 0) {
      FUN_004e2230(local_90);
      uVar2 = FUN_00452f30();
      FUN_00455b50("Unable to find mesh %s",uVar2);
      FUN_00452ed0();
      iVar1 = FUN_00624936(0x174);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_004418c0();
      return iVar1;
    }
  }
  else {
    if (DAT_008b8558 <= iVar1) {
LAB_004e19e9:
      if (*param_1 < 0) goto LAB_004e19ef;
      iVar1 = (int)*(char *)((int)param_1 + 7);
      goto LAB_004e19f7;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)*(char *)((int)param_1 + 7);
    }
    iVar1 = FUN_004e2140(&DAT_00811268,iVar1);
    if (iVar1 == 0) goto LAB_004e19e9;
    local_108 = FUN_004d93f0(0);
  }
  iVar1 = local_108;
  *(undefined4 *)(DAT_008b82a0 + 0x19520) = 0xffffffff;
  *(int *)(DAT_008b82a0 + 0x19524) = param_3;
  *(undefined4 *)(DAT_008b82a0 + 0x19530) = 0xffffd8f0;
  if (*(int *)(local_108 + 0x50) - *(int *)(local_108 + 0x4c) >> 2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(local_108 + 0x4c);
  }
  *(undefined4 *)(DAT_008b82a0 + 0x1952c) = uVar2;
  *(int *)(DAT_008b82a0 + 0x19528) = local_108;
  DAT_00dd1080 = 0xffffffff;
  _DAT_00dd1084 = 0xffffffff;
  _DAT_00dd108c = param_3 >> 0x1f;
  _DAT_00dd1088 = param_3;
  if (*param_1 < 0) {
    _DAT_00dd1090 = 0;
  }
  else {
    _DAT_00dd1090 = (int)*(char *)((int)param_1 + 7);
  }
  _DAT_00dd1094 = _DAT_00dd1090 >> 0x1f;
  _DAT_00dd1098 = 0;
  _DAT_00dd109c = 0;
  FUN_0051c2e0(0xffffffce);
  uVar4 = *(uint *)(*param_1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  FUN_00414630(local_d0);
  if (uVar4 == 0xd) {
    local_110 = -1.5707964;
    FUN_00423c90(local_d0,&local_110);
    local_110 = 3.1415927;
  }
  else if (uVar4 == 1) {
    local_110 = -1.5707964;
    FUN_00423c90(local_d0,&local_110);
    local_110 = 1.5707964;
  }
  else if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
    local_110 = -0.7853982;
  }
  else {
    if (uVar4 == 0xe) {
      local_110 = -1.5707964;
      FUN_00423c90(local_d0,&local_110);
      local_110 = 2.670354;
      FUN_00423f10(local_d0,&local_110);
      local_110 = -0.31415927;
      FUN_00423c90(local_d0,&local_110);
      goto LAB_004e1d4d;
    }
    if (uVar4 == 7) {
      local_110 = 1.5707964;
    }
    else {
      if (uVar4 == 0xc) {
        local_110 = -0.47123894;
        FUN_00423dd0(&local_110);
        local_110 = 0.62831855;
        FUN_00423c90(local_d0,&local_110);
        goto LAB_004e1d4d;
      }
      if (uVar4 == 9) {
        local_110 = 1.5707964;
        FUN_00423dd0(&local_110);
        local_110 = -2.3561945;
        FUN_00423c90(local_d0,&local_110);
        goto LAB_004e1d4d;
      }
      if ((uVar4 == 0x11) || (uVar4 == 0x10)) goto LAB_004e1d4d;
      if (uVar4 == 8) {
        local_110 = 2.3561945;
      }
      else {
        if (((uVar4 != 10) && (uVar4 != 5)) && (uVar4 != 6)) {
          if (uVar4 != 0xb) {
            if (uVar4 != 0x14) goto LAB_004e1d4d;
            local_110 = -0.62831855;
            FUN_00423c90(local_d0,&local_110);
            local_110 = -0.47123894;
            goto LAB_004e1d40;
          }
          local_110 = -1.2566371;
          FUN_00423c90(local_d0,&local_110);
        }
        local_110 = 0.7853982;
      }
    }
  }
LAB_004e1d40:
  FUN_00423f10(local_d0,&local_110);
LAB_004e1d4d:
  if (0 < *(int *)(iVar1 + 0x98)) {
    piVar5 = (int *)(iVar1 + 0x4c);
    do {
      uVar4 = 0;
      if (piVar5[1] - *piVar5 >> 2 != 0) {
        do {
          FUN_004e23f0(local_d0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar5[1] - *piVar5 >> 2));
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar3 < *(int *)(iVar1 + 0x98));
    param_1 = local_10c;
  }
  iVar3 = 0;
  local_f0 = 1e+06;
  local_ec = 1e+06;
  local_e8 = 1e+06;
  local_100 = -1e+06;
  local_fc = -1e+06;
  local_f8 = -1e+06;
  if (0 < *(int *)(iVar1 + 0x98)) {
    piVar5 = (int *)(iVar1 + 0x4c);
    do {
      uVar4 = 0;
      if (piVar5[1] - *piVar5 >> 2 != 0) {
        do {
          FUN_00459200(&local_e0,local_a0,0);
          FUN_00413090(&local_f0,&local_f0,&local_e0);
          FUN_00412fe0(&local_100,&local_100,local_a0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar5[1] - *piVar5 >> 2));
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar3 < *(int *)(iVar1 + 0x98));
    param_1 = local_10c;
  }
  local_10c = (int *)0x3f800000;
  iVar1 = DAT_008b8554 + *param_1 * 0xc38;
  uVar4 = *(uint *)(iVar1 + 0xbd0) & 0xff;
  if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
    local_10c = (int *)(((float)*(int *)(iVar1 + 0xc10) * 0.01) / 1.6 + 0.3);
    if ((float)local_10c < 0.5) {
      local_10c = (int *)0x3f000000;
    }
    else if (1.0 < (float)local_10c) {
      local_10c = (int *)0x3f800000;
    }
  }
  local_e0 = local_100 + local_f0;
  local_dc = local_fc + local_ec;
  local_d8 = local_e8 + local_f8;
  local_f8 = local_d8 * 0.5;
  local_110 = local_fc - local_ec;
  if (local_110 < local_100 - local_f0) {
    local_110 = local_100 - local_f0;
  }
  iVar3 = 0;
  iVar1 = local_108;
  if (0 < *(int *)(local_108 + 0x98)) {
    piVar5 = (int *)(local_108 + 0x4c);
    local_100 = local_e0 * 0.5;
    local_fc = local_dc * 0.5;
    do {
      uVar4 = 0;
      if (piVar5[1] - *piVar5 >> 2 != 0) {
        local_f0 = -local_100;
        local_ec = -local_fc;
        local_e8 = -local_f8;
        local_104 = ((float)local_10c * 0.95 * param_2) / local_110;
        do {
          FUN_004444d0(&local_f0);
          FUN_004dbfc0(local_104);
          FUN_004e27c0();
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar5[1] - *piVar5 >> 2));
        iVar1 = local_108;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar3 < *(int *)(iVar1 + 0x98));
  }
  return iVar1;
}

