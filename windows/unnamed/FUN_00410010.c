// FUN_00410010  Windows 0x410010

void __thiscall FUN_00410010(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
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
  
  pfVar8 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar8 = *param_2;
    param_2 = param_2 + 1;
    pfVar8 = pfVar8 + 1;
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
  FUN_0040f340(local_50);
  local_10 = local_2c * local_50[2] - local_28 * local_50[1];
  local_c = local_50[0] * local_28 - local_50[2] * local_30;
  local_8 = local_50[1] * local_30 - local_2c * local_50[0];
  puVar7 = *(undefined4 **)(param_1 + 0x2c);
  piVar1 = (int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
    *(undefined1 *)(puVar7 + 4) = 0;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
    *(undefined1 *)(puVar7 + 6) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  puVar7 = DAT_00dd8018;
  for (; DAT_00dd8018 = puVar7, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
    *(undefined1 *)(iVar2 + 0x5c) = 0;
    puVar7 = DAT_00dd8018;
  }
  local_84 = *(int *)(param_1 + 0x48);
  local_88 = *(int *)(param_1 + 0x38);
  puVar6 = DAT_00dd8028;
  iVar2 = local_88;
  if (puVar7 != (undefined4 *)0x0) {
    do {
      local_80 = (float)puVar7[3] * local_30 +
                 local_10 * (float)puVar7[2] + local_50[0] * (float)puVar7[1] + local_20;
      local_7c = local_c * (float)puVar7[2] + local_50[1] * (float)puVar7[1] +
                 (float)puVar7[3] * local_2c + local_1c;
      local_78 = local_28 * (float)puVar7[3] +
                 local_8 * (float)puVar7[2] + (float)puVar7[1] * local_50[2] + local_18;
      iVar2 = FUN_00410750(piVar1);
      *(float *)(iVar2 + 4) = local_80;
      *(float *)(iVar2 + 8) = local_7c;
      *(float *)(iVar2 + 0xc) = local_78;
      puVar7 = (undefined4 *)*puVar7;
      puVar6 = DAT_00dd8028;
      iVar2 = local_88;
    } while (puVar7 != (undefined4 *)0x0);
  }
  for (; puVar7 = DAT_00dd8038, puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
    if ((undefined4 *)puVar6[2] != (undefined4 *)0x0) {
      iVar5 = 0;
      for (puVar7 = DAT_00dd8018; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
        if (puVar7 == (undefined4 *)puVar6[2]) goto LAB_004101a5;
        iVar5 = iVar5 + 1;
      }
    }
    iVar5 = -1;
LAB_004101a5:
    if ((undefined4 *)puVar6[1] != (undefined4 *)0x0) {
      iVar3 = 0;
      for (puVar7 = DAT_00dd8018; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
        if (puVar7 == (undefined4 *)puVar6[1]) goto LAB_004101c4;
        iVar3 = iVar3 + 1;
      }
    }
    iVar3 = -1;
LAB_004101c4:
    iVar5 = iVar5 + iVar2;
    iVar3 = iVar3 + iVar2;
    local_88 = iVar2;
    iVar2 = FUN_004107d0((int *)(local_70 + 0x3c));
    piVar4 = (int *)0x0;
    if ((-1 < iVar3) && (piVar4 = (int *)*piVar1, 0 < iVar3)) {
      do {
        iVar3 = iVar3 + -1;
        piVar4 = (int *)*piVar4;
      } while (iVar3 != 0);
    }
    *(int **)(iVar2 + 4) = piVar4;
    piVar4 = (int *)0x0;
    if ((-1 < iVar5) && (piVar4 = (int *)*piVar1, 0 < iVar5)) {
      do {
        iVar5 = iVar5 + -1;
        piVar4 = (int *)*piVar4;
      } while (iVar5 != 0);
    }
    *(int **)(iVar2 + 8) = piVar4;
    iVar2 = local_88;
  }
  do {
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 *)puVar7[3] != (undefined4 *)0x0) {
      local_88 = 0;
      for (puVar6 = DAT_00dd8028; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[3]) goto LAB_0041030e;
        local_88 = local_88 + 1;
      }
    }
    local_88 = -1;
LAB_0041030e:
    local_88 = local_88 + local_84;
    if ((undefined4 *)puVar7[2] != (undefined4 *)0x0) {
      local_60 = 0;
      for (puVar6 = DAT_00dd8028; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[2]) goto LAB_00410335;
        local_60 = local_60 + 1;
      }
    }
    local_60 = -1;
LAB_00410335:
    local_60 = local_60 + local_84;
    if (((undefined4 *)puVar7[1] != (undefined4 *)0x0) && (DAT_00dd8028 != (undefined4 *)0x0)) {
      local_5c = 0;
      puVar6 = DAT_00dd8028;
      do {
        if (puVar6 == (undefined4 *)puVar7[1]) goto LAB_0041035e;
        puVar6 = (undefined4 *)*puVar6;
        local_5c = local_5c + 1;
      } while (puVar6 != (undefined4 *)0x0);
    }
    local_5c = -1;
LAB_0041035e:
    local_5c = local_5c + local_84;
    if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
      local_58 = 0;
      for (puVar6 = DAT_00dd8028; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)*puVar7) goto LAB_00410382;
        local_58 = local_58 + 1;
      }
    }
    local_58 = -1;
LAB_00410382:
    local_58 = local_58 + local_84;
    if ((undefined4 *)puVar7[0x10] != (undefined4 *)0x0) {
      local_6c = 0;
      for (puVar6 = DAT_00dd8018; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[0x10]) goto LAB_004103ae;
        local_6c = local_6c + 1;
      }
    }
    local_6c = -1;
LAB_004103ae:
    local_6c = local_6c + iVar2;
    if ((undefined4 *)puVar7[0xf] != (undefined4 *)0x0) {
      local_54 = 0;
      for (puVar6 = DAT_00dd8018; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[0xf]) goto LAB_004103d1;
        local_54 = local_54 + 1;
      }
    }
    local_54 = -1;
LAB_004103d1:
    local_54 = local_54 + iVar2;
    if ((undefined4 *)puVar7[0xe] != (undefined4 *)0x0) {
      local_68 = 0;
      for (puVar6 = DAT_00dd8018; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[0xe]) goto LAB_004103f4;
        local_68 = local_68 + 1;
      }
    }
    local_68 = -1;
LAB_004103f4:
    local_68 = local_68 + iVar2;
    if ((undefined4 *)puVar7[0xd] != (undefined4 *)0x0) {
      local_64 = 0;
      for (puVar6 = DAT_00dd8018; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)puVar7[0xd]) goto LAB_00410415;
        local_64 = local_64 + 1;
      }
    }
    local_64 = -1;
LAB_00410415:
    local_64 = local_64 + iVar2;
    FUN_00410870(puVar7[0x11],&local_64,&local_68,&local_54,&local_6c,&local_58,&local_5c,&local_60,
                 &local_88);
    puVar7 = (undefined4 *)puVar7[4];
  } while( true );
}

