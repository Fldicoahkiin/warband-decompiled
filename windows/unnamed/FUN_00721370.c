// FUN_00721370  Windows 0x721370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00721370(int param_1,float *param_2,int *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint local_64;
  uint *local_60;
  int *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  iVar17 = *(int *)(param_1 + 0xa4);
  piVar7 = TlsGetValue(DAT_02dad240);
  local_60 = (uint *)piVar7[8];
  uVar13 = (iVar17 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar15 = (int)local_60 + uVar13;
  if ((uint)piVar7[0xb] < uVar15) {
    local_60 = (uint *)(**(code **)(*piVar7 + 0x14))(uVar13);
  }
  else {
    piVar7[8] = uVar15;
  }
  puVar14 = local_60;
  for (iVar17 = iVar17 >> 7; -1 < iVar17; iVar17 = iVar17 + -1) {
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14 = puVar14 + 4;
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
  fVar4 = _DAT_0086a210 + local_50;
  fVar5 = _DAT_0086a214 + local_4c;
  fVar6 = _DAT_0086a218 + local_48;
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
  uVar15 = (uint)fVar4 >> 7 & 0xfffe;
  local_4c = local_4c + _DAT_0086a214;
  local_48 = _DAT_0086a218 + local_48;
  puVar8 = (ushort *)(*(int *)(param_1 + 0xac) + 4);
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (iVar17 = (int)uVar15 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < iVar17)) {
    iVar17 = iVar17 * 0x10;
    uVar1 = *(ushort *)(iVar17 + -0x10 + *(int *)(param_1 + 0xd8));
    puVar8 = (ushort *)(iVar17 + -0x10 + *(int *)(param_1 + 0xd8));
    local_60[(int)(uint)uVar1 >> 5] = local_60[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    iVar17 = *(int *)(puVar8 + 4);
    puVar2 = *(ushort **)(puVar8 + 2);
    while (iVar17 = iVar17 + -1, -1 < iVar17) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      local_60[(int)(uint)uVar1 >> 5] = local_60[(int)(uint)uVar1 >> 5] ^ 1 << ((byte)uVar1 & 0x1f);
    }
    iVar17 = *(int *)(param_1 + 0xac);
    iVar9 = (uint)*puVar8 * 0x10 + *(int *)(param_1 + 0xa0);
    uVar1 = *(ushort *)(iVar9 + 10);
    for (pbVar16 = (byte *)(iVar17 + 4 + (uint)*(ushort *)(iVar9 + 8) * 4);
        pbVar16 < (byte *)(iVar17 + (uint)uVar1 * 4); pbVar16 = pbVar16 + 4) {
      if ((*pbVar16 & 1) == 0) {
        local_60[(int)(uint)*(ushort *)(pbVar16 + 2) >> 5] =
             local_60[(int)(uint)*(ushort *)(pbVar16 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar16 + 2) & 0x1f));
      }
    }
    puVar8 = (ushort *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(iVar9 + 8) * 4);
  }
  uVar1 = *puVar8;
  while (uVar1 < uVar15) {
    puVar2 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    local_60[(int)(uint)*puVar2 >> 5] =
         local_60[(int)(uint)*puVar2 >> 5] ^ 1 << ((byte)*puVar2 & 0x1f);
    uVar1 = *puVar8;
  }
  uVar1 = *puVar8;
  while ((uint)uVar1 < ((uint)local_50 >> 7 & 0xffff | 1)) {
    if ((uVar1 & 1) == 0) {
      local_60[(int)(uint)puVar8[1] >> 5] =
           local_60[(int)(uint)puVar8[1] >> 5] ^ 1 << ((byte)puVar8[1] & 0x1f);
    }
    puVar2 = puVar8 + 2;
    puVar8 = puVar8 + 2;
    uVar1 = *puVar2;
  }
  iVar9 = *(int *)(param_1 + 0xb8);
  iVar17 = iVar9 + -8 + *(int *)(param_1 + 0xbc) * 4;
  iVar10 = FUN_0071ff40(iVar9 + 4,iVar17,(uint)fVar5 >> 7 & 0xfffe);
  iVar11 = FUN_0071ff40(iVar9 + 4,iVar17,(uint)local_4c >> 7 & 0xffff | 1);
  iVar3 = *(int *)(param_1 + 0xc4);
  iVar17 = iVar3 + -8 + *(int *)(param_1 + 200) * 4;
  iVar12 = FUN_0071ff40(iVar3 + 4,iVar17,(uint)fVar6 >> 7 & 0xfffe);
  local_50 = (float)CONCAT22((short)(iVar12 - iVar3 >> 2),(short)(iVar10 - iVar9 >> 2));
  iVar10 = FUN_0071ff40(iVar3 + 4,iVar17,(uint)local_48 >> 7 & 0xffff | 1);
  iVar17 = *(int *)(param_1 + 0xa4);
  local_4c = (float)CONCAT22((short)(iVar10 + (-4 - iVar3) >> 2),(short)(iVar11 + (-4 - iVar9) >> 2)
                            );
  if (local_60 < local_60 + (iVar17 >> 5) + 1) {
    local_5c = (int *)(*(int *)(param_1 + 0xa0) + 0x24);
    puVar14 = local_60;
    do {
      local_64 = *puVar14;
      if (local_64 != 0) {
        piVar7 = local_5c;
        do {
          if ((local_64 & 0xf) != 0) {
            if ((((local_64 & 1) != 0) &&
                ((((int)local_4c - piVar7[-9] | piVar7[-8] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar15 = piVar7[-6], (uVar15 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar9 = param_3[1];
              iVar3 = *param_3;
              *(undefined4 *)(iVar3 + iVar9 * 8) = 0;
              *(uint *)(iVar3 + 4 + iVar9 * 8) = uVar15;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 2) != 0) &&
                ((((int)local_4c - piVar7[-5] | piVar7[-4] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar15 = piVar7[-2], (uVar15 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar9 = param_3[1];
              iVar3 = *param_3;
              *(undefined4 *)(iVar3 + iVar9 * 8) = 0;
              *(uint *)(iVar3 + 4 + iVar9 * 8) = uVar15;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 4) != 0) &&
                ((((int)local_4c - piVar7[-1] | *piVar7 - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar15 = piVar7[2], (uVar15 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar9 = param_3[1];
              iVar3 = *param_3;
              *(undefined4 *)(iVar3 + iVar9 * 8) = 0;
              *(uint *)(iVar3 + 4 + iVar9 * 8) = uVar15;
              param_3[1] = param_3[1] + 1;
            }
            if ((((local_64 & 8) != 0) &&
                ((((int)local_4c - piVar7[3] | piVar7[4] - (int)local_50) & 0x80008000U) == 0)) &&
               (uVar15 = piVar7[6], (uVar15 & 1) == 0)) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar9 = param_3[1];
              iVar3 = *param_3;
              *(undefined4 *)(iVar3 + iVar9 * 8) = 0;
              *(uint *)(iVar3 + 4 + iVar9 * 8) = uVar15;
              param_3[1] = param_3[1] + 1;
            }
          }
          local_64 = local_64 >> 4;
          piVar7 = piVar7 + 0x10;
        } while (local_64 != 0);
      }
      local_5c = local_5c + 0x80;
      puVar14 = puVar14 + 1;
    } while (puVar14 < local_60 + (iVar17 >> 5) + 1);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)local_60;
  if (local_60 == (uint *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(local_60);
  }
  return;
}

