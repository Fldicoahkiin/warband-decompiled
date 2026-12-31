// FUN_00729080  Windows 0x729080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00729080(int param_1,float *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  LPVOID this;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint *local_74;
  int *local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 *local_50;
  int local_4c;
  uint local_48;
  undefined4 *local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 local_1c;
  
  uVar11 = *(uint *)(param_1 + 0xa4);
  local_4c = 0;
  piVar3 = TlsGetValue(DAT_02dad240);
  puVar4 = (undefined4 *)piVar3[8];
  uVar10 = uVar11 * 4 + 0x10 & 0xfffffff0;
  uVar15 = (int)puVar4 + uVar10;
  if ((uint)piVar3[0xb] < uVar15) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(uVar10);
  }
  else {
    piVar3[8] = uVar15;
  }
  iVar14 = *(int *)(param_1 + 0xa4);
  local_48 = uVar11 | 0x80000000;
  local_50 = puVar4;
  local_44 = puVar4;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_74 = (uint *)piVar3[8];
  uVar11 = (iVar14 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar15 = (int)local_74 + uVar11;
  if ((uint)piVar3[0xb] < uVar15) {
    local_74 = (uint *)(**(code **)(*piVar3 + 0x14))(uVar11);
  }
  else {
    piVar3[8] = uVar15;
  }
  local_34 = DAT_0086a23c;
  puVar13 = local_74;
  for (iVar14 = iVar14 >> 7; DAT_0086a23c = local_34, -1 < iVar14; iVar14 = iVar14 + -1) {
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    puVar13[3] = 0;
    local_34 = DAT_0086a23c;
    puVar13 = puVar13 + 4;
  }
  local_60 = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x40) + *param_2);
  local_5c = (*(float *)(param_1 + 0x44) + param_2[1]) * *(float *)(param_1 + 100);
  local_58 = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + param_2[2]);
  if (DAT_0086a230 <= local_60) {
    local_60 = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_5c) {
    local_5c = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_58) {
    local_58 = DAT_0086a238;
  }
  if (local_60 <= 0.0) {
    local_60 = 0.0;
  }
  if (local_5c <= 0.0) {
    local_5c = 0.0;
  }
  if (local_58 <= 0.0) {
    local_58 = 0.0;
  }
  local_40 = (uint)(_DAT_0086a210 + local_60) >> 7;
  local_20 = (undefined2)local_40;
  local_3c = (uint)(_DAT_0086a214 + local_5c) >> 7;
  uStack_1e = (undefined2)local_3c;
  local_38 = (uint)(_DAT_0086a218 + local_58) >> 7;
  local_1c = (undefined2)local_38;
  local_60 = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x50) + param_2[4]);
  local_5c = (param_2[5] + *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 100);
  local_58 = *(float *)(param_1 + 0x68) * (param_2[6] + *(float *)(param_1 + 0x58));
  if (DAT_0086a230 <= local_60) {
    local_60 = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_5c) {
    local_5c = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_58) {
    local_58 = DAT_0086a238;
  }
  if (local_60 <= 0.0) {
    local_60 = 0.0;
  }
  if (local_5c <= 0.0) {
    local_5c = 0.0;
  }
  if (local_58 <= 0.0) {
    local_58 = 0.0;
  }
  local_40 = local_40 & 0xfffe;
  local_3c = local_3c & 0xfffe;
  local_38 = local_38 & 0xfffe;
  local_2c = (uint)(local_5c + _DAT_0086a214) >> 7 & 0xffff | 1;
  local_28 = (uint)(_DAT_0086a218 + local_58) >> 7 & 0xffff | 1;
  local_30 = (uint)(_DAT_0086a210 + local_60) >> 7 & 0xffff | 1;
  puVar5 = (ushort *)(*(int *)(param_1 + 0xac) + 4);
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (iVar14 = (int)local_40 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < iVar14))
  {
    iVar14 = iVar14 * 0x10;
    uVar1 = *(ushort *)(iVar14 + -0x10 + *(int *)(param_1 + 0xd8));
    puVar5 = (ushort *)(iVar14 + -0x10 + *(int *)(param_1 + 0xd8));
    local_74[(int)(uint)uVar1 >> 5] = local_74[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    iVar14 = *(int *)(puVar5 + 4);
    puVar2 = *(ushort **)(puVar5 + 2);
    while (iVar14 = iVar14 + -1, -1 < iVar14) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      local_74[(int)(uint)uVar1 >> 5] = local_74[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    }
    iVar14 = *(int *)(param_1 + 0xac);
    iVar6 = (uint)*puVar5 * 0x10 + *(int *)(param_1 + 0xa0);
    uVar1 = *(ushort *)(iVar6 + 10);
    for (pbVar12 = (byte *)(iVar14 + 4 + (uint)*(ushort *)(iVar6 + 8) * 4);
        pbVar12 < (byte *)(iVar14 + (uint)uVar1 * 4); pbVar12 = pbVar12 + 4) {
      if ((*pbVar12 & 1) == 0) {
        local_74[(int)(uint)*(ushort *)(pbVar12 + 2) >> 5] =
             local_74[(int)(uint)*(ushort *)(pbVar12 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar12 + 2) & 0x1f));
      }
    }
    puVar5 = (ushort *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(iVar6 + 8) * 4);
  }
  uVar1 = *puVar5;
  while (uVar1 < local_40) {
    puVar2 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    local_74[(int)(uint)*puVar2 >> 5] =
         local_74[(int)(uint)*puVar2 >> 5] ^ 1 << ((byte)*puVar2 & 0x1f);
    uVar1 = *puVar5;
  }
  uVar1 = *puVar5;
  while (uVar1 < local_30) {
    if ((uVar1 & 1) == 0) {
      local_74[(int)(uint)puVar5[1] >> 5] =
           local_74[(int)(uint)puVar5[1] >> 5] ^ 1 << ((byte)puVar5[1] & 0x1f);
    }
    puVar2 = puVar5 + 2;
    puVar5 = puVar5 + 2;
    uVar1 = *puVar2;
  }
  iVar14 = *(int *)(param_1 + 0xb8);
  puVar5 = (ushort *)(iVar14 + -8 + *(int *)(param_1 + 0xbc) * 4);
  iVar7 = FUN_0071ff40((ushort *)(iVar14 + 4),puVar5,(ushort)local_3c);
  iVar8 = FUN_0071ff40((ushort *)(iVar14 + 4),puVar5,(ushort)local_2c);
  iVar6 = *(int *)(param_1 + 0xc4);
  puVar5 = (ushort *)(iVar6 + -8 + *(int *)(param_1 + 200) * 4);
  iVar9 = FUN_0071ff40((ushort *)(iVar6 + 4),puVar5,(ushort)local_38);
  local_60 = (float)CONCAT22((short)(iVar9 - iVar6 >> 2),(short)(iVar7 - iVar14 >> 2));
  iVar9 = FUN_0071ff40((ushort *)(iVar6 + 4),puVar5,(ushort)local_28);
  iVar7 = *(int *)(param_1 + 0xa4);
  local_5c = (float)CONCAT22((short)(iVar9 + (-4 - iVar6) >> 2),(short)(iVar8 + (-4 - iVar14) >> 2))
  ;
  if (local_74 < local_74 + (iVar7 >> 5) + 1) {
    local_6c = (int *)(*(int *)(param_1 + 0xa0) + 0x24);
    puVar13 = local_74;
    do {
      piVar3 = local_6c;
      for (uVar15 = *puVar13; uVar15 != 0; uVar15 = uVar15 >> 4) {
        if ((uVar15 & 0xf) != 0) {
          if ((((uVar15 & 1) != 0) &&
              (((piVar3[-8] - (int)local_60 | (int)local_5c - piVar3[-9]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar3 + -6) & 1) == 0)) {
            puVar4[local_4c] = piVar3 + -9;
            local_4c = local_4c + 1;
          }
          if ((((uVar15 & 2) != 0) &&
              (((piVar3[-4] - (int)local_60 | (int)local_5c - piVar3[-5]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar3 + -2) & 1) == 0)) {
            puVar4[local_4c] = piVar3 + -5;
            local_4c = local_4c + 1;
          }
          if ((((uVar15 & 4) != 0) &&
              (((*piVar3 - (int)local_60 | (int)local_5c - piVar3[-1]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar3 + 2) & 1) == 0)) {
            puVar4[local_4c] = piVar3 + -1;
            local_4c = local_4c + 1;
          }
          if ((((uVar15 & 8) != 0) &&
              (((piVar3[4] - (int)local_60 | (int)local_5c - piVar3[3]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar3 + 6) & 1) == 0)) {
            puVar4[local_4c] = piVar3 + 3;
            local_4c = local_4c + 1;
          }
        }
        piVar3 = piVar3 + 0x10;
      }
      puVar13 = puVar13 + 1;
      local_6c = local_6c + 0x80;
    } while (puVar13 < local_74 + (iVar7 >> 5) + 1);
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = (int)local_74;
  if (local_74 == (uint *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(local_74);
  }
  FUN_00727210(&local_50,param_3);
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = (int)puVar4;
  if (puVar4 == (undefined4 *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(puVar4);
  }
  uVar15 = local_48;
  if (-1 < (int)local_48) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,puVar4,uVar15 * 4,0x18);
  }
  return;
}

