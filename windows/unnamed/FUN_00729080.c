// FUN_00729080  Windows 0x729080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00729080(int param_1,float *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint *local_74;
  int *local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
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
  
  uVar12 = *(uint *)(param_1 + 0xa4);
  local_4c = 0;
  piVar4 = TlsGetValue(DAT_02dad240);
  iVar5 = piVar4[8];
  uVar11 = uVar12 * 4 + 0x10 & 0xfffffff0;
  uVar16 = iVar5 + uVar11;
  if ((uint)piVar4[0xb] < uVar16) {
    iVar5 = (**(code **)(*piVar4 + 0x14))(uVar11);
  }
  else {
    piVar4[8] = uVar16;
  }
  iVar15 = *(int *)(param_1 + 0xa4);
  local_48 = uVar12 | 0x80000000;
  local_50 = iVar5;
  local_44 = iVar5;
  piVar4 = TlsGetValue(DAT_02dad240);
  local_74 = (uint *)piVar4[8];
  uVar12 = (iVar15 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar16 = (int)local_74 + uVar12;
  if ((uint)piVar4[0xb] < uVar16) {
    local_74 = (uint *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar16;
  }
  local_34 = DAT_0086a23c;
  puVar14 = local_74;
  for (iVar15 = iVar15 >> 7; DAT_0086a23c = local_34, -1 < iVar15; iVar15 = iVar15 + -1) {
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    local_34 = DAT_0086a23c;
    puVar14 = puVar14 + 4;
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
  puVar6 = (ushort *)(*(int *)(param_1 + 0xac) + 4);
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (iVar15 = (int)local_40 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < iVar15))
  {
    iVar15 = iVar15 * 0x10;
    uVar1 = *(ushort *)(iVar15 + -0x10 + *(int *)(param_1 + 0xd8));
    puVar6 = (ushort *)(iVar15 + -0x10 + *(int *)(param_1 + 0xd8));
    local_74[(int)(uint)uVar1 >> 5] = local_74[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    iVar15 = *(int *)(puVar6 + 4);
    puVar2 = *(ushort **)(puVar6 + 2);
    while (iVar15 = iVar15 + -1, -1 < iVar15) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      local_74[(int)(uint)uVar1 >> 5] = local_74[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    }
    iVar15 = *(int *)(param_1 + 0xac);
    iVar7 = (uint)*puVar6 * 0x10 + *(int *)(param_1 + 0xa0);
    uVar1 = *(ushort *)(iVar7 + 10);
    for (pbVar13 = (byte *)(iVar15 + 4 + (uint)*(ushort *)(iVar7 + 8) * 4);
        pbVar13 < (byte *)(iVar15 + (uint)uVar1 * 4); pbVar13 = pbVar13 + 4) {
      if ((*pbVar13 & 1) == 0) {
        local_74[(int)(uint)*(ushort *)(pbVar13 + 2) >> 5] =
             local_74[(int)(uint)*(ushort *)(pbVar13 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar13 + 2) & 0x1f));
      }
    }
    puVar6 = (ushort *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(iVar7 + 8) * 4);
  }
  uVar1 = *puVar6;
  while (uVar1 < local_40) {
    puVar2 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    local_74[(int)(uint)*puVar2 >> 5] =
         local_74[(int)(uint)*puVar2 >> 5] ^ 1 << ((byte)*puVar2 & 0x1f);
    uVar1 = *puVar6;
  }
  uVar1 = *puVar6;
  while (uVar1 < local_30) {
    if ((uVar1 & 1) == 0) {
      local_74[(int)(uint)puVar6[1] >> 5] =
           local_74[(int)(uint)puVar6[1] >> 5] ^ 1 << ((byte)puVar6[1] & 0x1f);
    }
    puVar2 = puVar6 + 2;
    puVar6 = puVar6 + 2;
    uVar1 = *puVar2;
  }
  iVar7 = *(int *)(param_1 + 0xb8);
  iVar15 = iVar7 + -8 + *(int *)(param_1 + 0xbc) * 4;
  iVar8 = FUN_0071ff40(iVar7 + 4,iVar15,local_3c);
  iVar9 = FUN_0071ff40(iVar7 + 4,iVar15,local_2c);
  iVar3 = *(int *)(param_1 + 0xc4);
  iVar15 = iVar3 + -8 + *(int *)(param_1 + 200) * 4;
  iVar10 = FUN_0071ff40(iVar3 + 4,iVar15,local_38);
  local_60 = (float)CONCAT22((short)(iVar10 - iVar3 >> 2),(short)(iVar8 - iVar7 >> 2));
  iVar8 = FUN_0071ff40(iVar3 + 4,iVar15,local_28);
  iVar15 = *(int *)(param_1 + 0xa4);
  local_5c = (float)CONCAT22((short)(iVar8 + (-4 - iVar3) >> 2),(short)(iVar9 + (-4 - iVar7) >> 2));
  if (local_74 < local_74 + (iVar15 >> 5) + 1) {
    local_6c = (int *)(*(int *)(param_1 + 0xa0) + 0x24);
    puVar14 = local_74;
    do {
      piVar4 = local_6c;
      for (uVar16 = *puVar14; uVar16 != 0; uVar16 = uVar16 >> 4) {
        if ((uVar16 & 0xf) != 0) {
          if ((((uVar16 & 1) != 0) &&
              (((piVar4[-8] - (int)local_60 | (int)local_5c - piVar4[-9]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar4 + -6) & 1) == 0)) {
            *(int **)(iVar5 + local_4c * 4) = piVar4 + -9;
            local_4c = local_4c + 1;
          }
          if ((((uVar16 & 2) != 0) &&
              (((piVar4[-4] - (int)local_60 | (int)local_5c - piVar4[-5]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar4 + -2) & 1) == 0)) {
            *(int **)(iVar5 + local_4c * 4) = piVar4 + -5;
            local_4c = local_4c + 1;
          }
          if ((((uVar16 & 4) != 0) &&
              (((*piVar4 - (int)local_60 | (int)local_5c - piVar4[-1]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar4 + 2) & 1) == 0)) {
            *(int **)(iVar5 + local_4c * 4) = piVar4 + -1;
            local_4c = local_4c + 1;
          }
          if ((((uVar16 & 8) != 0) &&
              (((piVar4[4] - (int)local_60 | (int)local_5c - piVar4[3]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar4 + 6) & 1) == 0)) {
            *(int **)(iVar5 + local_4c * 4) = piVar4 + 3;
            local_4c = local_4c + 1;
          }
        }
        piVar4 = piVar4 + 0x10;
      }
      puVar14 = puVar14 + 1;
      local_6c = local_6c + 0x80;
    } while (puVar14 < local_74 + (iVar15 >> 5) + 1);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_74;
  if (local_74 == (uint *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_74);
  }
  FUN_00727210(&local_50,param_3);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iVar5;
  if (iVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar5);
  }
  uVar16 = local_48;
  if (-1 < (int)local_48) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iVar5,uVar16 * 4,0x18);
  }
  return;
}

