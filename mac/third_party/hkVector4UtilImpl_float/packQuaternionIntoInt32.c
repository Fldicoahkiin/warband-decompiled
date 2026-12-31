// hkVector4UtilImpl<float>::packQuaternionIntoInt32  macOS 0x1007b9550

/* hkVector4UtilImpl<float>::packQuaternionIntoInt32(hkVector4f const&) */

ulong hkVector4UtilImpl<float>::packQuaternionIntoInt32(hkVector4f *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ushort auStack_26 [7];
  ulong local_18;
  undefined1 auStack_10 [16];
  
  fVar12 = *(float *)param_1 * 116.36363 + 0.5;
  fVar11 = *(float *)(param_1 + 4) * 116.36363 + 0.5;
  fVar10 = *(float *)(param_1 + 8) * 116.36363 + 0.5;
  fVar9 = *(float *)(param_1 + 0xc) * 116.36363 + 0.5;
  iVar2 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  uVar7 = 0x80;
  uVar5 = 0x80;
  if (-1 < iVar2) {
    uVar5 = (uint)fVar12 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar12 >> 0x17);
    if (iVar2 < 0x18) {
      uVar5 = uVar5 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar5 = uVar5 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar5 = uVar5 * ((~((uint)fVar12 >> 0x1e) & 2) - 1) + 0x80 & 0xff;
  }
  iVar2 = ((uint)fVar11 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar2) {
    uVar7 = (uint)fVar11 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar11 >> 0x17);
    if (iVar2 < 0x18) {
      uVar7 = uVar7 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar7 = uVar7 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar7 = uVar7 * ((~((uint)fVar11 >> 0x1e) & 2) - 1) + 0x80 & 0xff;
  }
  iVar2 = ((uint)fVar10 >> 0x17 & 0xff) - 0x7f;
  uVar6 = 0x80;
  uVar8 = 0x80;
  if (-1 < iVar2) {
    uVar8 = (uint)fVar10 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar10 >> 0x17);
    if (iVar2 < 0x18) {
      uVar8 = uVar8 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar8 = uVar8 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar8 = uVar8 * ((~((uint)fVar10 >> 0x1e) & 2) - 1) + 0x80 & 0xff;
  }
  iVar2 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
  if (-1 < iVar2) {
    uVar6 = (uint)fVar9 & 0x7fffff | 0x800000;
    cVar1 = (char)((uint)fVar9 >> 0x17);
    if (iVar2 < 0x18) {
      uVar6 = uVar6 >> (0x96U - cVar1 & 0x1f);
    }
    else {
      uVar6 = uVar6 << (cVar1 + 0x6aU & 0x1f);
    }
    uVar6 = uVar6 * ((~((uint)fVar9 >> 0x1e) & 2) - 1) + 0x80 & 0xff;
  }
  auStack_26[3] = 0x8000;
  if ((-0x8001 < (int)uVar5) && (auStack_26[3] = 0x7fff, uVar5 < 0x8000)) {
    auStack_26[3] = (ushort)uVar5;
  }
  auStack_26[4] = 0x8000;
  if (-0x8001 < (int)uVar7) {
    auStack_26[4] = 0x7fff;
    if (uVar7 < 0x8000) {
      auStack_26[4] = (short)uVar7;
    }
  }
  auStack_26[5] = 0x8000;
  if ((-0x8001 < (int)uVar8) && (auStack_26[5] = 0x7fff, uVar8 < 0x8000)) {
    auStack_26[5] = (ushort)uVar8;
  }
  auStack_26[6] = 0x8000;
  if (-0x8001 < (int)uVar6) {
    auStack_26[6] = 0x7fff;
    if (uVar6 < 0x8000) {
      auStack_26[6] = (short)uVar6;
    }
  }
  lVar3 = 0;
  while( true ) {
    if ((short)uVar5 < 0) {
      *(undefined1 *)((long)auStack_26 + lVar3 + 0xe) = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xff;
      if ((short)uVar5 < 0x100) {
        uVar4 = (undefined1)uVar5;
      }
      *(undefined1 *)((long)auStack_26 + lVar3 + 0xe) = uVar4;
    }
    auStack_10[lVar3] = uVar4;
    if (lVar3 == 7) break;
    uVar5 = (uint)auStack_26[lVar3];
    lVar3 = lVar3 + 1;
  }
  return local_18 & 0xffffffff;
}

