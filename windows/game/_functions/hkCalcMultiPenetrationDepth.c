// hkCalcMultiPenetrationDepth(hkTransformf const&, hkpConvexShape const*, hkpConvexShape const**, int, hkTransformf const&, hkContactPoint**)  Windows 0x733f00

undefined4
FUN_00733f00(float *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_88;
  double *local_84;
  int local_80;
  double local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  
  piVar10 = TlsGetValue(DAT_02dad240);
  local_88 = piVar10[8];
  iVar11 = param_4 * 0x3000 + 0x10;
  uVar4 = local_88 + iVar11;
  if ((uint)piVar10[0xb] < uVar4) {
    local_88 = (**(code **)(*piVar10 + 0x14))(iVar11);
  }
  else {
    piVar10[8] = uVar4;
  }
  local_80 = 0;
  if (0 < param_4) {
    local_84 = (double *)param_3;
    puVar12 = (undefined4 *)(local_88 + 0x18);
    do {
      puVar12[0x46] = *(undefined4 *)local_84;
      puVar12[0x47] = *(undefined4 *)((param_6 - (int)param_3) + (int)local_84);
      uVar7 = *(undefined4 *)local_84;
      puVar12[-6] = *param_5;
      puVar12[-5] = param_5[1];
      puVar12[-4] = param_5[2];
      puVar12[-3] = param_5[3];
      puVar12[-2] = param_5[4];
      puVar12[-1] = param_5[5];
      *puVar12 = param_5[6];
      puVar12[1] = param_5[7];
      puVar12[2] = param_5[8];
      puVar12[3] = param_5[9];
      puVar12[4] = param_5[10];
      puVar12[5] = param_5[0xb];
      puVar12[6] = param_5[0xc];
      puVar12[7] = param_5[0xd];
      puVar12[8] = param_5[0xe];
      puVar12[9] = param_5[0xf];
      puVar12[0x10] = uVar7;
      puVar12[0xf] = param_2;
      puVar12[10] = 0x38d1b717;
      puVar12[0xb] = 0x38d1b717;
      puVar12[0xc] = 0x38d1b717;
      puVar12[0xd] = 0x38d1b717;
      puVar12[0x12] = puVar12 + 0x16;
      puVar12[0x11] = 0;
      puVar12[0xe] = 0x322bcc76;
      puVar12[0x15] = 0;
      puVar12[0x13] = puVar12 + 0x26;
      puVar12[0x14] = puVar12 + 0x36;
      iVar11 = FUN_00732f50(local_40,&local_78);
      if (iVar11 == 1) {
        param_4 = param_4 + -1;
      }
      else {
        puVar2 = puVar12 + 0x36;
        puVar3 = puVar12 + 0x26;
        puVar1 = puVar12 + 0x16;
        puVar12 = puVar12 + 0xc00;
        FUN_007343a0(puVar1,puVar3,puVar2);
      }
      local_84 = (double *)((int)local_84 + 4);
      local_80 = local_80 + 1;
    } while (local_80 < param_4);
  }
  if (param_4 < 3) {
    if (param_4 < 2) {
      piVar10 = TlsGetValue(DAT_02dad240);
      piVar10[8] = local_88;
      if (local_88 == piVar10[10]) {
        (**(code **)(*piVar10 + 0x18))(local_88);
      }
      return 1;
    }
  }
  else {
    param_4 = 2;
  }
  local_78 = 0.0;
  do {
    FUN_00735100(local_88 + 0x140,local_88 + 0x3140,&local_50,local_88 + 0x2ff0,local_88 + 0x5ff0);
    bVar9 = false;
    local_80 = 0;
    if (param_4 < 1) break;
    local_84 = &local_78;
    piVar10 = (int *)(local_88 + 0x148);
    do {
      if ((*(int *)local_84 != 2) && (0x36 < *piVar10)) {
        piVar5 = piVar10 + -2 + *piVar10 * 0x10 + 8;
        *piVar10 = *piVar10 + 1;
        piVar5[0xc] = 0;
        FUN_00732820(piVar10[0xbaa],piVar5);
        iVar11 = FUN_007329f0(piVar10 + -2,piVar10[0xbaa],piVar5,local_84);
        if (iVar11 == 1) {
          if (*(int *)local_84 == 3) {
            piVar10 = TlsGetValue(DAT_02dad240);
            piVar10[8] = local_88;
            if (local_88 == piVar10[10]) {
              (**(code **)(*piVar10 + 0x18))(local_88);
            }
            return 1;
          }
        }
        else {
          bVar9 = true;
        }
      }
      local_84 = (double *)((int)local_84 + 4);
      local_80 = local_80 + 1;
      piVar10 = piVar10 + 0xc00;
    } while (local_80 < param_4);
  } while (bVar9);
  local_70 = -local_50;
  local_6c = -local_4c;
  local_68 = -local_48;
  if (0 < param_4) {
    piVar10 = (int *)(local_88 + 0x134);
    local_80 = param_4;
    local_78 = (double)(-local_44 - *(float *)(param_2 + 0x10));
    do {
      FUN_00732bc0(piVar10 + 3,piVar10[0xbaf],local_40);
      pfVar8 = (float *)*piVar10;
      pfVar8[4] = local_6c * param_1[4] + local_70 * *param_1 + local_68 * param_1[8];
      pfVar8[5] = param_1[9] * local_68 + param_1[1] * local_70 + param_1[5] * local_6c;
      pfVar8[6] = local_68 * param_1[10] + param_1[6] * local_6c + param_1[2] * local_70;
      pfVar8[7] = 0.0;
      local_60 = local_2c * param_1[4] + local_30 * *param_1 + local_28 * param_1[8] + param_1[0xc];
      local_5c = param_1[9] * local_28 + param_1[1] * local_30 + param_1[5] * local_2c +
                 param_1[0xd];
      piVar5 = piVar10 + -1;
      piVar10 = piVar10 + 0xc00;
      local_80 = local_80 + -1;
      local_58 = local_28 * param_1[10] + param_1[6] * local_2c + param_1[2] * local_30 +
                 param_1[0xe];
      fVar6 = *(float *)(*piVar5 + 0x10);
      *pfVar8 = local_60;
      pfVar8[1] = local_5c;
      pfVar8[2] = local_58;
      pfVar8[3] = 0.0;
      pfVar8[7] = (float)local_78 - fVar6;
    } while (local_80 != 0);
  }
  piVar10 = TlsGetValue(DAT_02dad240);
  piVar10[8] = local_88;
  if (local_88 == piVar10[10]) {
    (**(code **)(*piVar10 + 0x18))(local_88);
  }
  return 0;
}

