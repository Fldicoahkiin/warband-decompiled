// FUN_00721370  Windows 0x721370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00721370(int param_1,float *param_2,int *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint local_64;
  uint *local_60;
  int *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  iVar16 = *(int *)(param_1 + 0xa4);
  piVar6 = TlsGetValue(DAT_02dad240);
  local_60 = (uint *)piVar6[8];
  uVar12 = (iVar16 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar14 = (int)local_60 + uVar12;
  if ((uint)piVar6[0xb] < uVar14) {
    local_60 = (uint *)(**(code **)(*piVar6 + 0x14))(uVar12);
  }
  else {
    piVar6[8] = uVar14;
  }
  puVar13 = local_60;
  for (iVar16 = iVar16 >> 7; -1 < iVar16; iVar16 = iVar16 + -1) {
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    puVar13[3] = 0;
    puVar13 = puVar13 + 4;
  }
  local_50 = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x40) + *param_2);
  local_4c = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x44) + param_2[1]);
  local_48 = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + param_2[2]);
  if (DAT_0086a230 <= local_50) {
    local_50 = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_4c) {
    local_4c = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_48) {
    local_48 = DAT_0086a238;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  fVar3 = _DAT_0086a210 + local_50;
  fVar4 = _DAT_0086a214 + local_4c;
  fVar5 = _DAT_0086a218 + local_48;
  local_50 = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x50) + param_2[4]);
  local_4c = *(float *)(param_1 + 100) * (param_2[5] + *(float *)(param_1 + 0x54));
  local_48 = *(float *)(param_1 + 0x68) * (param_2[6] + *(float *)(param_1 + 0x58));
  if (DAT_0086a230 <= local_50) {
    local_50 = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_4c) {
    local_4c = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_48) {
    local_48 = DAT_0086a238;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  local_50 = _DAT_0086a210 + local_50;
  uVar14 = (uint)fVar3 >> 7 & 0xfffe;
  local_4c = local_4c + _DAT_0086a214;
  local_48 = _DAT_0086a218 + local_48;
  puVar7 = (ushort *)(*(int *)(param_1 + 0xac) + 4);
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (iVar16 = (int)uVar14 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < iVar16)) {
    iVar16 = iVar16 * 0x10;
    uVar1 = *(ushort *)(iVar16 + -0x10 + *(int *)(param_1 + 0xd8));
    puVar7 = (ushort *)(iVar16 + -0x10 + *(int *)(param_1 + 0xd8));
    local_60[(int)(uint)uVar1 >> 5] = local_60[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    iVar16 = *(int *)(puVar7 + 4);
    puVar2 = *(ushort **)(puVar7 + 2);
    while (iVar16 = iVar16 + -1, -1 < iVar16) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      local_60[(int)(uint)uVar1 >> 5] = local_60[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    }
    iVar16 = *(int *)(param_1 + 0xac);
    iVar8 = (uint)*puVar7 * 0x10 + *(int *)(param_1 + 0xa0);
    uVar1 = *(ushort *)(iVar8 + 10);
    for (pbVar15 = (byte *)(iVar16 + 4 + (uint)*(ushort *)(iVar8 + 8) * 4);
        pbVar15 < (byte *)(iVar16 + (uint)uVar1 * 4); pbVar15 = pbVar15 + 4) {
      if ((*pbVar15 & 1) == 0) {
        local_60[(int)(uint)*(ushort *)(pbVar15 + 2) >> 5] =
             local_60[(int)(uint)*(ushort *)(pbVar15 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar15 + 2) & 0x1f));
      }
    }
    puVar7 = (ushort *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(iVar8 + 8) * 4);
  }
  uVar1 = *puVar7;
  while (uVar1 < uVar14) {
    puVar2 = puVar7 + 1;
    puVar7 = puVar7 + 2;
    local_60[(int)(uint)*puVar2 >> 5] =
         local_60[(int)(uint)*puVar2 >> 5] ^ 1 << ((byte)*puVar2 & 0x1f);
    uVar1 = *puVar7;
  }
  uVar1 = *puVar7;
  while ((uint)uVar1 < ((uint)local_50 >> 7 & 0xffff | 1)) {
    if ((uVar1 & 1) == 0) {
      local_60[(int)(uint)puVar7[1] >> 5] =
           local_60[(int)(uint)puVar7[1] >> 5] ^ 1 << ((byte)puVar7[1] & 0x1f);
    }
    puVar2 = puVar7 + 2;
    puVar7 = puVar7 + 2;
    uVar1 = *puVar2;
  }
  iVar16 = *(int *)(param_1 + 0xb8);
  puVar7 = (ushort *)(iVar16 + -8 + *(int *)(param_1 + 0xbc) * 4);
  iVar9 = FUN_0071ff40((ushort *)(iVar16 + 4),puVar7,(ushort)((uint)fVar4 >> 7) & 0xfffe);
  iVar10 = FUN_0071ff40((ushort *)(iVar16 + 4),puVar7,(ushort)((uint)local_4c >> 7) | 1);
  iVar8 = *(int *)(param_1 + 0xc4);
  puVar7 = (ushort *)(iVar8 + -8 + *(int *)(param_1 + 200) * 4);
  iVar11 = FUN_0071ff40((ushort *)(iVar8 + 4),puVar7,(ushort)((uint)fVar5 >> 7) & 0xfffe);
  local_50 = (float)CONCAT22((short)(iVar11 - iVar8 >> 2),(short)(iVar9 - iVar16 >> 2));
  iVar11 = FUN_0071ff40((ushort *)(iVar8 + 4),puVar7,(ushort)((uint)local_48 >> 7) | 1);
  iVar9 = *(int *)(param_1 + 0xa4);
  local_4c = (float)CONCAT22((short)(iVar11 + (-4 - iVar8) >> 2),
                             (short)(iVar10 + (-4 - iVar16) >> 2));
  if (local_60 < local_60 + (iVar9 >> 5) + 1) {
    local_5c = (int *)(*(int *)(param_1 + 0xa0) + 0x24);
    puVar13 = local_60;
    do {
      local_64 = *puVar13;
      if (local_64 != 0) {
        piVar6 = local_5c;
        do {
          if ((local_64 & 0xf) != 0) {
            if ((((local_64 & 1) != 0) &&
                ((((int)local_4c - piVar6[-9] | piVar6[-8] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar14 = piVar6[-6], (uVar14 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar16 = param_3[1];
              iVar8 = *param_3;
              *(undefined4 *)(iVar8 + iVar16 * 8) = 0;
              *(uint *)(iVar8 + 4 + iVar16 * 8) = uVar14;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 2) != 0) &&
                ((((int)local_4c - piVar6[-5] | piVar6[-4] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar14 = piVar6[-2], (uVar14 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar16 = param_3[1];
              iVar8 = *param_3;
              *(undefined4 *)(iVar8 + iVar16 * 8) = 0;
              *(uint *)(iVar8 + 4 + iVar16 * 8) = uVar14;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 4) != 0) &&
                ((((int)local_4c - piVar6[-1] | *piVar6 - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar14 = piVar6[2], (uVar14 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar16 = param_3[1];
              iVar8 = *param_3;
              *(undefined4 *)(iVar8 + iVar16 * 8) = 0;
              *(uint *)(iVar8 + 4 + iVar16 * 8) = uVar14;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 8) != 0) &&
                ((((int)local_4c - piVar6[3] | piVar6[4] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar14 = piVar6[6], (uVar14 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar16 = param_3[1];
              iVar8 = *param_3;
              *(undefined4 *)(iVar8 + iVar16 * 8) = 0;
              *(uint *)(iVar8 + 4 + iVar16 * 8) = uVar14;
              param_3[1] = param_3[1] + 1;
            }
          }
          local_64 = local_64 >> 4;
          piVar6 = piVar6 + 0x10;
        } while (local_64 != 0);
      }
      local_5c = local_5c + 0x80;
      puVar13 = puVar13 + 1;
    } while (puVar13 < local_60 + (iVar9 >> 5) + 1);
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = (int)local_60;
  if (local_60 == (uint *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_60);
  }
  return;
}

