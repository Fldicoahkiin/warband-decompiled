// FUN_007b4ac0  Windows 0x7b4ac0

int FUN_007b4ac0(uint *param_1,int param_2,float *param_3,float *param_4,float *param_5,int param_6,
                int *param_7,undefined4 *param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  byte bVar11;
  byte bVar12;
  float *pfVar13;
  float *pfVar14;
  uint *local_b8;
  int local_b4;
  int local_b0;
  int *local_ac;
  int *local_a8;
  undefined4 local_a4;
  undefined4 *local_74;
  float local_30 [4];
  float afStack_20 [7];
  
  uVar9 = *param_1;
  uVar2 = param_1[1];
  local_74 = param_8;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_ac = (int *)piVar3[8];
  uVar8 = param_6 * 4 + 0x10U & 0xfffffff0;
  uVar1 = (int)local_ac + uVar8;
  if ((uint)piVar3[0xb] < uVar1) {
    local_ac = (int *)(**(code **)(*piVar3 + 0x14))(uVar8);
  }
  else {
    piVar3[8] = uVar1;
  }
  pfVar13 = param_5;
  pfVar14 = local_30;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar14 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_b0 = 0;
  local_b8 = param_1;
  local_a8 = local_ac;
  while( true ) {
    while ((int)uVar9 < 0) {
      local_b8 = (uint *)((*local_b8 & 0x7ffffffc) + (int)local_b8);
      uVar9 = uVar9 & 3;
      if (((float)(uVar2 & 0xffff) / 65535.0) * param_3[uVar9] + param_4[uVar9] <= afStack_20[uVar9]
         ) {
        if (local_30[uVar9] <= ((float)(uVar2 >> 0x10) / 65535.0) * param_3[uVar9] + param_4[uVar9])
        {
          *local_a8 = (int)(local_b8 + 2);
          local_a8 = local_a8 + 1;
        }
        else {
          local_b8 = local_b8 + 2;
        }
      }
      uVar9 = *local_b8;
      uVar2 = local_b8[1];
    }
    if ((uVar9 != 0x7fffffff) && (local_b4 = 0, 0 < (int)uVar2)) {
      puVar10 = (undefined2 *)(uVar9 * 0x10 + 0xe + param_2);
      do {
        local_a4 = CONCAT22(*puVar10,puVar10[-4]);
        local_b8._0_1_ = 8;
        if (*param_4 + (float)(ushort)puVar10[-3] * *param_3 * DAT_0086bab0 < *param_5) {
          local_b8._0_1_ = 0;
        }
        if (param_4[1] + (float)(ushort)puVar10[-2] * param_3[1] * DAT_0086bab4 < param_5[1]) {
          bVar11 = 0;
        }
        else {
          bVar11 = 4;
        }
        if (param_3[2] * DAT_0086bab8 * (float)(ushort)puVar10[-1] + param_4[2] < param_5[2]) {
          bVar4 = 0;
        }
        else {
          bVar4 = 2;
        }
        if (param_5[4] < *param_4 + *param_3 * DAT_0086bab0 * (float)(ushort)puVar10[-7]) {
          bVar7 = 0;
        }
        else {
          bVar7 = 8;
        }
        if (param_5[5] < param_4[1] + param_3[1] * DAT_0086bab4 * (float)(ushort)puVar10[-6]) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        if (param_5[6] < param_4[2] + param_3[2] * DAT_0086bab8 * (float)(ushort)puVar10[-5]) {
          bVar5 = 0;
        }
        else {
          bVar5 = 2;
        }
        if ((byte)((bVar5 | bVar12 | bVar7) & (bVar4 | bVar11 | (byte)local_b8)) == 0xe) {
          if (param_7 == (int *)0x0) {
            if (param_8 != (undefined4 *)0x0) {
              *local_74 = local_a4;
              local_74 = local_74 + 1;
              local_b0 = local_b0 + 1;
              if (param_9 <= local_b0) goto LAB_007b4f31;
            }
          }
          else {
            if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
              FUN_00645410(param_7,4);
            }
            *(undefined4 *)(*param_7 + param_7[1] * 4) = local_a4;
            param_7[1] = param_7[1] + 1;
          }
        }
        local_b4 = local_b4 + 1;
        puVar10 = puVar10 + 8;
      } while (local_b4 < (int)uVar2);
    }
    if (local_a8 == local_ac) break;
    local_a8 = local_a8 + -1;
    local_b8 = (uint *)*local_a8;
    uVar2 = local_b8[1];
    uVar9 = *local_b8;
  }
LAB_007b4f31:
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = (int)local_ac;
  if (local_ac == (int *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(local_ac);
  }
  return local_b0;
}

