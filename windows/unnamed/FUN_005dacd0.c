// FUN_005dacd0  Windows 0x5dacd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005dacd0(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30 [12];
  
  *(undefined4 *)(DAT_008b829c + 0xc7e8) = *(undefined4 *)(DAT_008b82a0 + 0x19500);
  local_64 = param_1;
  if ((DAT_008e2818 == 0) || (DAT_008e2c18 != 0)) {
LAB_005dae95:
    iVar5 = DAT_008b829c;
  }
  else {
    FUN_0053ece0(&local_50,&local_60);
    local_40 = local_60 - local_50;
    local_3c = local_5c - local_4c;
    local_38 = local_58 - local_48;
    FUN_0040f340(&local_40);
    iVar5 = DAT_008b829c;
    iVar4 = 0;
    uVar6 = 0;
    local_68 = 0.0;
    if (*(int *)(DAT_008b829c + 0xc7e8) == 0) {
      uVar6 = FUN_0059fef0(&local_50,&local_40);
      iVar5 = DAT_008b829c;
    }
    else if (*(int *)(DAT_008b829c + 0xc7e8) == 1) {
      local_68 = (float)FUN_0059ffa0(&local_50,&local_40);
    }
    else {
      iVar4 = FUN_005a0050(&local_50,&local_40);
    }
    if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
      FUN_0040f6e0(*(undefined4 *)(iVar5 + 0xc7e8),0);
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc7e8) + 0xc830 + DAT_008b829c) = 1;
      iVar5 = DAT_008b829c;
    }
    iVar1 = *(int *)(iVar5 + 0xc7e8);
    if ((iVar1 == 0) && (uVar6 != 0)) {
      bVar7 = *(char *)(uVar6 + 0x10) == '\0';
      *(bool *)(uVar6 + 0x10) = bVar7;
      *(uint *)(iVar5 + 0xc7ec) = -(uint)bVar7 & uVar6;
      *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
      goto LAB_005dae95;
    }
    if ((iVar1 == 1) && (local_68 != 0.0)) {
      *(bool *)((int)local_68 + 0x18) = *(char *)((int)local_68 + 0x18) == '\0';
      *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
      goto LAB_005dae95;
    }
    if ((iVar1 == 2) && (iVar4 != 0)) {
      *(bool *)(iVar4 + 0x5c) = *(char *)(iVar4 + 0x5c) == '\0';
      *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
      SetDlgItemInt(DAT_02dabba0,0x4d9,*(UINT *)(iVar4 + 0x60),0);
      goto LAB_005dae95;
    }
  }
  local_68 = 0.3;
  if ((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) {
    local_68 = 0.015000001;
  }
  if ((DAT_008e249c != 0) && (DAT_008e289c == 0)) {
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 0;
    *(undefined4 *)(DAT_008b829c + 0xc7e8) = *(undefined4 *)(DAT_008b82a0 + 0x19500);
    FUN_00586320();
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    iVar5 = DAT_008b829c;
  }
  if ((DAT_008e24a0 != 0) && (DAT_008e28a0 == 0)) {
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 1;
    *(undefined4 *)(DAT_008b829c + 0xc7e8) = *(undefined4 *)(DAT_008b82a0 + 0x19500);
    FUN_00586320();
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    iVar5 = DAT_008b829c;
  }
  if ((DAT_008e24a4 != 0) && (DAT_008e28a4 == 0)) {
    *(undefined4 *)(DAT_008b82a0 + 0x19500) = 2;
    *(undefined4 *)(DAT_008b829c + 0xc7e8) = *(undefined4 *)(DAT_008b82a0 + 0x19500);
    FUN_00586320();
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    iVar5 = DAT_008b829c;
  }
  fVar3 = local_64;
  if (DAT_008e251c != 0) {
    local_50 = 0.0;
    local_5c = 0.0;
    local_3c = 0.0;
    local_4c = 1.0;
    local_38 = 0.0;
    local_60 = 1.0;
    local_40 = 1.0;
    local_34 = 1.0;
    FUN_00589010(*(undefined4 *)((int)local_64 + 0x3ac));
    local_58 = 0.0;
    fVar2 = local_68 * (float)_DAT_008e309c * 0.01;
    local_64 = (float)_DAT_008e30a0 * 0.01 * local_68;
    local_50 = local_64 * local_38;
    local_4c = local_64 * local_34;
    local_60 = (fVar2 * local_40 + 0.0) - local_50;
    local_5c = (fVar2 * local_3c + 0.0) - local_4c;
    FUN_00587eb0(*(undefined4 *)(DAT_008b829c + 0xc7e8),&local_60);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  fVar2 = 0.0;
  if (DAT_008e24e4 != 0) {
    local_48 = fVar2;
    if ((DAT_008e2574 == 0) && (DAT_008e2774 == 0)) {
      local_48 = 0.0 - local_68 * 0.01 * (float)_DAT_008e30e4;
    }
    local_50 = fVar2;
    local_4c = fVar2;
    FUN_00587eb0(*(undefined4 *)(iVar5 + 0xc7e8),&local_50);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  if ((((DAT_008e2548 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) && (DAT_008e2554 == 0))
  {
    FUN_00414630(local_30);
    local_64 = ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68;
    FUN_00423c90(local_30,&local_64);
    FUN_005a3380(*(undefined4 *)(DAT_008b829c + 0xc7e8),local_30);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  if (((DAT_008e24e8 != 0) && (DAT_008e2574 == 0)) && ((DAT_008e2774 == 0 && (DAT_008e2554 == 0))))
  {
    FUN_00414630(local_30);
    local_64 = ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68;
    FUN_00423dd0(&local_64);
    FUN_005a3380(*(undefined4 *)(DAT_008b829c + 0xc7e8),local_30);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  if (((DAT_008e2544 == 0) || (DAT_008e2574 != 0)) || (DAT_008e2774 != 0)) {
LAB_005db401:
    if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) goto LAB_005db428;
LAB_005db4d7:
    if (DAT_008e2548 != 0) {
LAB_005db4e4:
      if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) {
        local_3c = 1.0;
        local_38 = 1.0;
        local_40 = 1.0 - ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68 * 0.05;
        FUN_005a3290(*(undefined4 *)(iVar5 + 0xc7e8),&local_40);
        *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
        *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
        *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        iVar5 = DAT_008b829c;
      }
    }
    if (DAT_008e24e8 != 0) {
LAB_005db58e:
      if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) {
        local_40 = 1.0;
        local_38 = 1.0;
        local_3c = 1.0 - ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68 * 0.05;
        FUN_005a3290(*(undefined4 *)(iVar5 + 0xc7e8),&local_40);
        *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
        *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
        *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
        *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
        iVar5 = DAT_008b829c;
      }
    }
    if (DAT_008e2544 == 0) goto LAB_005db6d5;
  }
  else {
    if (DAT_008e2554 == 0) {
      FUN_00414630(local_30);
      local_64 = ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68;
      FUN_00423f10(local_30,&local_64);
      FUN_005a3380(*(undefined4 *)(DAT_008b829c + 0xc7e8),local_30);
      *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
      *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
      *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
      *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      iVar5 = DAT_008b829c;
      goto LAB_005db401;
    }
LAB_005db428:
    if (DAT_008e2548 != 0) goto LAB_005db4e4;
    if (DAT_008e24e8 != 0) goto LAB_005db58e;
    if (DAT_008e2544 == 0) {
      local_64 = 1.0 - ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68 * 0.05;
      local_40 = local_64;
      local_3c = local_64;
      local_38 = local_64;
      FUN_005a3290(*(undefined4 *)(iVar5 + 0xc7e8),&local_40);
      *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
      *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
      *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
      *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
      iVar5 = DAT_008b829c;
      goto LAB_005db4d7;
    }
  }
  if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) {
    local_40 = 1.0;
    local_3c = 1.0;
    local_38 = 1.0 - ((float)_DAT_008e30a0 + (float)_DAT_008e309c) * 0.005 * local_68 * 0.05;
    FUN_005a3290(*(undefined4 *)(iVar5 + 0xc7e8),&local_40);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
LAB_005db6d5:
  if ((DAT_008e27e0 != 0) && (DAT_008e2be0 == 0)) {
    FUN_005ab6a0();
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  if (((DAT_008e254c != 0) && (DAT_008e294c == 0)) && ((DAT_008e2508 != 0 || (DAT_008e2708 != 0))))
  {
    FUN_0040fb90((int)fVar3 + 0x36c);
    iVar5 = DAT_008b829c;
  }
  if (((DAT_008e2550 != 0) && (DAT_008e2950 == 0)) &&
     (((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) && ((DAT_008e253c == 0 && (DAT_008e256c == 0))))))
  {
    FUN_00410010((int)fVar3 + 0x36c);
    *(undefined1 *)(DAT_008b829c + 0xc830) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc831) = 1;
    *(undefined1 *)(DAT_008b829c + 0xc832) = 1;
    *(undefined4 *)(DAT_008b82a0 + 0x194fc) = 1;
    iVar5 = DAT_008b829c;
  }
  if (*(char *)(iVar5 + 0xc830) != '\0') {
    FUN_00514b70(*(undefined4 *)(iVar5 + 0xc81c));
    iVar5 = DAT_008b829c;
  }
  if (*(char *)(iVar5 + 0xc831) != '\0') {
    FUN_00515050(*(undefined4 *)(iVar5 + 0xc820));
    iVar5 = DAT_008b829c;
  }
  if (*(char *)(iVar5 + 0xc832) != '\0') {
    FUN_00515b00(*(undefined4 *)(iVar5 + 0xc818));
    iVar5 = DAT_008b829c;
  }
  *(undefined1 *)(iVar5 + 0xc830) = 0;
  *(undefined1 *)(DAT_008b829c + 0xc831) = 0;
  *(undefined1 *)(DAT_008b829c + 0xc832) = 0;
  return;
}

