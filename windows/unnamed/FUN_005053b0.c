// FUN_005053b0  Windows 0x5053b0

void __fastcall FUN_005053b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int local_64;
  float *local_60;
  float *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_64 = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_5c = (float *)(&DAT_008e5088 + param_1);
    do {
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        local_60 = local_5c;
        do {
          iVar5 = 0;
          pfVar6 = local_60;
          do {
            FUN_00501110(iVar7,local_64,iVar5,&local_48,&local_40,&local_38);
            iVar1 = (local_48 * 0xfb + local_44) * 0x94;
            local_30 = *(undefined4 *)(iVar1 + 0xa08 + param_1);
            local_2c = *(undefined4 *)(iVar1 + 0xa0c + param_1);
            iVar1 = iVar1 + 0xa08 + param_1;
            local_28 = *(undefined4 *)(iVar1 + 8);
            local_24 = *(undefined4 *)(iVar1 + 0xc);
            iVar1 = (local_40 * 0xfb + local_3c) * 0x94;
            local_20 = *(undefined4 *)(iVar1 + 0xa08 + param_1);
            iVar1 = iVar1 + 0xa08 + param_1;
            local_1c = *(undefined4 *)(iVar1 + 4);
            local_18 = *(undefined4 *)(iVar1 + 8);
            local_14 = *(undefined4 *)(iVar1 + 0xc);
            iVar1 = (local_38 * 0xfb + local_34) * 0x94;
            local_10 = *(undefined4 *)(iVar1 + 0xa08 + param_1);
            iVar1 = iVar1 + 0xa08 + param_1;
            local_c = *(undefined4 *)(iVar1 + 4);
            local_8 = *(undefined4 *)(iVar1 + 8);
            local_4 = *(undefined4 *)(iVar1 + 0xc);
            puVar2 = (undefined4 *)FUN_004fc860(&local_58,&local_30);
            *pfVar6 = (float)*puVar2;
            pfVar6[1] = (float)puVar2[1];
            pfVar6[2] = (float)puVar2[2];
            pfVar6[3] = (float)puVar2[3];
            iVar5 = iVar5 + 1;
            pfVar6 = pfVar6 + 4;
          } while (iVar5 < 2);
          local_60 = local_60 + 7000;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 0x9f8));
      }
      local_5c = local_5c + 0x1c;
      local_64 = local_64 + 1;
    } while (local_64 < *(int *)(param_1 + 0x9fc));
  }
  iVar7 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    iVar5 = *(int *)(param_1 + 0x9f8);
    puVar2 = (undefined4 *)(param_1 + 0xa28);
    do {
      iVar1 = 0;
      if (-1 < iVar5) {
        puVar3 = puVar2;
        do {
          local_58 = 0;
          *puVar3 = 0;
          local_54 = 0;
          local_50 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = local_4c;
          iVar5 = *(int *)(param_1 + 0x9f8);
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 0x2447;
        } while (iVar1 <= iVar5);
      }
      iVar7 = iVar7 + 1;
      puVar2 = puVar2 + 0x25;
    } while (iVar7 <= *(int *)(param_1 + 0x9fc));
  }
  local_64 = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_60 = (float *)(&DAT_008e5090 + param_1);
    do {
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        local_5c = local_60;
        do {
          iVar5 = 0;
          pfVar6 = local_5c;
          do {
            FUN_00501110(iVar7,local_64,iVar5,&local_48,&local_40,&local_38);
            iVar1 = (local_48 * 0xfb + local_44) * 0x94;
            *(float *)(iVar1 + 0xa28 + param_1) = pfVar6[-2] + *(float *)(iVar1 + 0xa28 + param_1);
            *(float *)(iVar1 + 0xa2c + param_1) = pfVar6[-1] + *(float *)(iVar1 + 0xa2c + param_1);
            iVar4 = (local_40 * 0xfb + local_3c) * 0x94;
            *(float *)(iVar1 + 0xa30 + param_1) = *(float *)(iVar1 + 0xa30 + param_1) + *pfVar6;
            *(float *)(iVar4 + 0xa28 + param_1) = pfVar6[-2] + *(float *)(iVar4 + 0xa28 + param_1);
            *(float *)(iVar4 + 0xa2c + param_1) = pfVar6[-1] + *(float *)(iVar4 + 0xa2c + param_1);
            *(float *)(iVar4 + 0xa30 + param_1) = *(float *)(iVar4 + 0xa30 + param_1) + *pfVar6;
            iVar4 = (local_38 * 0xfb + local_34) * 0x94;
            *(float *)(iVar4 + 0xa28 + param_1) = pfVar6[-2] + *(float *)(iVar4 + 0xa28 + param_1);
            iVar1 = iVar4 + 0xa28 + param_1;
            iVar5 = iVar5 + 1;
            *(float *)(iVar1 + 4) = pfVar6[-1] + *(float *)(iVar4 + 0xa2c + param_1);
            *(float *)(iVar1 + 8) = *(float *)(iVar1 + 8) + *pfVar6;
            pfVar6 = pfVar6 + 4;
          } while (iVar5 < 2);
          local_5c = local_5c + 7000;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 0x9f8));
      }
      local_60 = local_60 + 0x1c;
      local_64 = local_64 + 1;
    } while (local_64 < *(int *)(param_1 + 0x9fc));
  }
  iVar7 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    iVar5 = *(int *)(param_1 + 0x9f8);
    local_5c = (float *)(param_1 + 0xa28);
    do {
      iVar1 = 0;
      pfVar6 = local_5c;
      if (-1 < iVar5) {
        do {
          FUN_0040f340(pfVar6);
          iVar5 = *(int *)(param_1 + 0x9f8);
          iVar1 = iVar1 + 1;
          pfVar6 = pfVar6 + 0x2447;
        } while (iVar1 <= iVar5);
      }
      iVar7 = iVar7 + 1;
      local_5c = local_5c + 0x25;
    } while (iVar7 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

