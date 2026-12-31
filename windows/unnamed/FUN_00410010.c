// FUN_00410010  Windows 0x410010

void __thiscall FUN_00410010(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar6 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar6 = *param_2;
    param_2 = param_2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_80 = local_3c - local_38 * 0.0;
  local_7c = local_38 * 0.0 - local_40;
  local_2c = 0.0;
  local_30 = 0.0;
  local_28 = 1.0;
  local_78 = local_40 * 0.0 - local_3c * 0.0;
  local_70 = param_1;
  local_50[0] = local_80;
  local_50[1] = local_7c;
  local_50[2] = local_78;
  FUN_0040f340();
  local_10 = local_2c * local_50[2] - local_28 * local_50[1];
  local_c = local_50[0] * local_28 - local_50[2] * local_30;
  local_8 = local_50[1] * local_30 - local_2c * local_50[0];
  puVar3 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    *(undefined1 *)(puVar3 + 4) = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    *(undefined1 *)(puVar3 + 6) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  puVar3 = DAT_00dd8018;
  for (; DAT_00dd8018 = puVar3, iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    *(undefined1 *)(iVar1 + 0x5c) = 0;
    puVar3 = DAT_00dd8018;
  }
  local_84 = *(int *)(param_1 + 0x48);
  local_88 = *(int *)(param_1 + 0x38);
  puVar5 = DAT_00dd8028;
  iVar1 = local_88;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      local_80 = (float)puVar3[3] * local_30 +
                 local_10 * (float)puVar3[2] + local_50[0] * (float)puVar3[1] + local_20;
      local_7c = local_c * (float)puVar3[2] + local_50[1] * (float)puVar3[1] +
                 (float)puVar3[3] * local_2c + local_1c;
      local_78 = local_28 * (float)puVar3[3] +
                 local_8 * (float)puVar3[2] + (float)puVar3[1] * local_50[2] + local_18;
      iVar1 = FUN_00410750();
      *(float *)(iVar1 + 4) = local_80;
      *(float *)(iVar1 + 8) = local_7c;
      *(float *)(iVar1 + 0xc) = local_78;
      puVar3 = (undefined4 *)*puVar3;
      puVar5 = DAT_00dd8028;
      iVar1 = local_88;
    } while (puVar3 != (undefined4 *)0x0);
  }
  for (; puVar3 = DAT_00dd8038, puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
    if ((undefined4 *)puVar5[2] != (undefined4 *)0x0) {
      iVar4 = 0;
      for (puVar3 = DAT_00dd8018; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == (undefined4 *)puVar5[2]) goto LAB_004101a5;
        iVar4 = iVar4 + 1;
      }
    }
    iVar4 = -1;
LAB_004101a5:
    if ((undefined4 *)puVar5[1] != (undefined4 *)0x0) {
      iVar2 = 0;
      for (puVar3 = DAT_00dd8018; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == (undefined4 *)puVar5[1]) goto LAB_004101c4;
        iVar2 = iVar2 + 1;
      }
    }
    iVar2 = -1;
LAB_004101c4:
    iVar4 = iVar4 + iVar1;
    iVar2 = iVar2 + iVar1;
    local_88 = iVar1;
    iVar1 = FUN_004107d0();
    puVar3 = (undefined4 *)0x0;
    if ((-1 < iVar2) && (puVar3 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar2)) {
      do {
        iVar2 = iVar2 + -1;
        puVar3 = (undefined4 *)*puVar3;
      } while (iVar2 != 0);
    }
    *(undefined4 **)(iVar1 + 4) = puVar3;
    puVar3 = (undefined4 *)0x0;
    if ((-1 < iVar4) && (puVar3 = *(undefined4 **)(param_1 + 0x2c), 0 < iVar4)) {
      do {
        iVar4 = iVar4 + -1;
        puVar3 = (undefined4 *)*puVar3;
      } while (iVar4 != 0);
    }
    *(undefined4 **)(iVar1 + 8) = puVar3;
    iVar1 = local_88;
  }
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 *)puVar3[3] != (undefined4 *)0x0) {
      local_88 = 0;
      for (puVar5 = DAT_00dd8028; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[3]) goto LAB_0041030e;
        local_88 = local_88 + 1;
      }
    }
    local_88 = -1;
LAB_0041030e:
    local_88 = local_88 + local_84;
    if ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
      local_60 = 0;
      for (puVar5 = DAT_00dd8028; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[2]) goto LAB_00410335;
        local_60 = local_60 + 1;
      }
    }
    local_60 = -1;
LAB_00410335:
    local_60 = local_60 + local_84;
    if (((undefined4 *)puVar3[1] != (undefined4 *)0x0) && (DAT_00dd8028 != (undefined4 *)0x0)) {
      local_5c = 0;
      puVar5 = DAT_00dd8028;
      do {
        if (puVar5 == (undefined4 *)puVar3[1]) goto LAB_0041035e;
        puVar5 = (undefined4 *)*puVar5;
        local_5c = local_5c + 1;
      } while (puVar5 != (undefined4 *)0x0);
    }
    local_5c = -1;
LAB_0041035e:
    local_5c = local_5c + local_84;
    if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      local_58 = 0;
      for (puVar5 = DAT_00dd8028; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)*puVar3) goto LAB_00410382;
        local_58 = local_58 + 1;
      }
    }
    local_58 = -1;
LAB_00410382:
    local_58 = local_58 + local_84;
    if ((undefined4 *)puVar3[0x10] != (undefined4 *)0x0) {
      local_6c = 0;
      for (puVar5 = DAT_00dd8018; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[0x10]) goto LAB_004103ae;
        local_6c = local_6c + 1;
      }
    }
    local_6c = -1;
LAB_004103ae:
    local_6c = local_6c + iVar1;
    if ((undefined4 *)puVar3[0xf] != (undefined4 *)0x0) {
      local_54 = 0;
      for (puVar5 = DAT_00dd8018; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[0xf]) goto LAB_004103d1;
        local_54 = local_54 + 1;
      }
    }
    local_54 = -1;
LAB_004103d1:
    local_54 = local_54 + iVar1;
    if ((undefined4 *)puVar3[0xe] != (undefined4 *)0x0) {
      local_68 = 0;
      for (puVar5 = DAT_00dd8018; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[0xe]) goto LAB_004103f4;
        local_68 = local_68 + 1;
      }
    }
    local_68 = -1;
LAB_004103f4:
    local_68 = local_68 + iVar1;
    if ((undefined4 *)puVar3[0xd] != (undefined4 *)0x0) {
      local_64 = 0;
      for (puVar5 = DAT_00dd8018; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        if (puVar5 == (undefined4 *)puVar3[0xd]) goto LAB_00410415;
        local_64 = local_64 + 1;
      }
    }
    local_64 = -1;
LAB_00410415:
    local_64 = local_64 + iVar1;
    FUN_00410870(puVar3[0x11],&local_64,&local_68,&local_54,&local_6c,&local_58,&local_5c,&local_60,
                 &local_88);
    puVar3 = (undefined4 *)puVar3[4];
  } while( true );
}

