// hkpExtendedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Windows 0x672ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00672ad0(int param_1,uint param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  byte bVar18;
  ushort uVar19;
  undefined2 uVar20;
  uint uVar21;
  float *pfVar22;
  undefined4 *puVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  float *pfVar27;
  uint uVar28;
  int iVar29;
  uint local_148;
  float local_144;
  float local_124;
  undefined1 local_110 [48];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_c0 [20];
  int local_ac;
  char local_a4;
  char local_a3;
  undefined1 auStack_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_71 [109];
  
  bVar18 = (byte)*(undefined4 *)(param_1 + 0xa0);
  uVar21 = (param_2 & 0x7fffffff) >> (0x20 - bVar18 & 0x1f);
  uVar25 = 0xffffffffU >> (bVar18 & 0x1f) & param_2;
  if (-1 < (int)param_2) {
    uVar28 = (uint)local_71 & 0xffffffa0;
    if (*(int *)(param_1 + 0xa8) == 1) {
      uVar28 = param_1 + 0x10;
    }
    else {
      FUN_006740b0(uVar28,uVar21 * 0x60 + *(int *)(param_1 + 0xa4));
    }
    uVar2 = _DAT_008670d8;
    cVar10 = *(char *)(uVar28 + 0x48);
    puVar24 = (uint *)(*(int *)(uVar28 + 0x44) * uVar25 + *(int *)(uVar28 + 0x40));
    uVar19 = (short)*(char *)(uVar28 + 0x49) & (ushort)uVar25;
    if (cVar10 == '\x01') {
      uVar21 = (uint)(byte)*puVar24;
      uVar26 = (uint)*(byte *)((int)(short)(uVar19 + 1) + (int)puVar24);
      local_148 = (uint)*(byte *)((int)(short)((uVar19 ^ 1) + 1) + (int)puVar24);
    }
    else if (cVar10 == '\x02') {
      uVar21 = (uint)(ushort)*puVar24;
      uVar26 = (uint)*(ushort *)((int)puVar24 + (short)(uVar19 + 1) * 2);
      local_148 = (uint)*(ushort *)((int)puVar24 + (short)((uVar19 ^ 1) + 1) * 2);
    }
    else if (cVar10 == '\x03') {
      uVar21 = *puVar24;
      uVar26 = puVar24[(short)(uVar19 + 1)];
      local_148 = puVar24[(short)((uVar19 ^ 1) + 1)];
    }
    else {
      uVar26 = 0;
      uVar21 = 0;
      local_148 = 0;
    }
    iVar12 = *(int *)(uVar28 + 0x1c);
    iVar13 = *(int *)(uVar28 + 0x18);
    if (param_3 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)((int)param_3 + 6) = 1;
      param_3[2] = 0;
      param_3[4] = uVar2;
      param_3[3] = 3;
      *param_3 = hkpTriangleShape::vftable;
      *(undefined2 *)(param_3 + 5) = 0;
      *(undefined1 *)((int)param_3 + 0x16) = 6;
      param_3[0x17] = 0;
      param_3[0x16] = 0;
      param_3[0x15] = 0;
      param_3[0x14] = 0;
      *(undefined1 *)((int)param_3 + 0x17) = 0;
    }
    uVar11 = *(undefined1 *)(param_1 + 0xc4);
    param_3[4] = *(undefined4 *)(param_1 + 0xcc);
    *(undefined1 *)((int)param_3 + 0x16) = uVar11;
    fVar1 = *(float *)(uVar28 + 0x34);
    param_3[3] = 3;
    iVar29 = *(int *)(param_1 + 0xbc);
    uVar2 = *(undefined4 *)(uVar28 + 0x30);
    *(bool *)((int)param_3 + 0x17) =
         0.0 < *(float *)(uVar28 + 0x38) * *(float *)(uVar28 + 0x38) +
               *(float *)(uVar28 + 0x30) * *(float *)(uVar28 + 0x30) + fVar1 * fVar1;
    param_3[0x14] = uVar2;
    param_3[0x15] = *(undefined4 *)(uVar28 + 0x34);
    param_3[0x16] = *(undefined4 *)(uVar28 + 0x38);
    param_3[0x17] = *(undefined4 *)(uVar28 + 0x3c);
    if (iVar29 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined2 *)(*(int *)(param_1 + 0xb8) + (*(int *)(uVar28 + 0x4c) + uVar25) * 2);
    }
    *(undefined2 *)(param_3 + 5) = uVar20;
    iVar29 = uVar21 * iVar12;
    fVar1 = *(float *)(iVar29 + 4 + iVar13);
    fVar3 = *(float *)(iVar29 + 8 + iVar13);
    pfVar27 = (float *)(uVar26 * iVar12 + iVar13);
    pfVar22 = (float *)(local_148 * iVar12 + iVar13);
    fVar14 = *(float *)(param_1 + 0x70);
    fVar15 = *(float *)(param_1 + 0x74);
    fVar16 = *(float *)(param_1 + 0x78);
    fVar17 = *(float *)(param_1 + 0x7c);
    fVar4 = *pfVar27;
    fVar5 = pfVar27[1];
    fVar6 = pfVar27[2];
    fVar7 = *pfVar22;
    fVar8 = pfVar22[1];
    fVar9 = pfVar22[2];
    param_3[8] = fVar14 * *(float *)(iVar29 + iVar13);
    param_3[9] = fVar15 * fVar1;
    param_3[10] = fVar16 * fVar3;
    param_3[0xb] = fVar17 * local_144;
    param_3[0xc] = fVar4 * fVar14;
    param_3[0xd] = fVar5 * fVar15;
    param_3[0xe] = fVar6 * fVar16;
    param_3[0xf] = local_124 * fVar17;
    param_3[0x10] = fVar7 * fVar14;
    param_3[0x11] = fVar8 * fVar15;
    param_3[0x12] = fVar16 * fVar9;
    param_3[0x13] = fVar17 * fVar17;
    return param_3;
  }
  FUN_006740f0((int)auStack_c0,uVar21 * 0x40 + *(int *)(param_1 + 0xb0));
  puVar23 = *(undefined4 **)(local_ac + uVar25 * 4);
  if (local_a4 == '\0') {
    if (local_a3 == '\0') {
      return puVar23;
    }
  }
  else if ((local_a3 == '\0') && (local_a4 != '\0')) {
    if (param_3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    FUN_00666ae0(0xb,puVar23[4],puVar23,0);
    *param_3 = hkpConvexTranslateShape::vftable;
    param_3[8] = local_90;
    param_3[9] = local_8c;
    param_3[10] = local_88;
    param_3[0xb] = 0;
    param_3[7] = 0;
    return param_3;
  }
  local_e0 = local_90;
  local_d4 = local_84;
  local_dc = local_8c;
  local_d8 = local_88;
  FUN_006484d0(auStack_a0);
  if (param_3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar23 = (undefined4 *)FUN_0067e850(puVar23,local_110,0);
  return puVar23;
}

