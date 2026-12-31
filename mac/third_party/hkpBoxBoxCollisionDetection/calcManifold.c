// hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold&) const  macOS 0x10088b470

void FUN_10088b470(long param_1,long param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined1 local_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  int local_70;
  uint local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_40 [2];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0x78);
  fVar10 = *(float *)(param_1 + 0xe0);
  fVar12 = *(float *)(param_1 + 0xe4);
  fVar13 = *(float *)(param_1 + 0xe8);
  fVar9 = fVar13 * *(float *)(param_1 + 0x68) +
          fVar12 * *(float *)(param_1 + 100) + fVar10 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0x48) * fVar13 +
       *(float *)(param_1 + 0x44) * fVar12 + *(float *)(param_1 + 0x40) * fVar10;
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0x58) * fVar13 +
       *(float *)(param_1 + 0x54) * fVar12 + *(float *)(param_1 + 0x50) * fVar10;
  *(float *)(param_1 + 0xf8) = fVar9;
  *(float *)(param_1 + 0xfc) = fVar9;
  local_40[0] = 3.40282e+38;
  FUN_10088c030(param_1,param_2,local_40);
  if (*(byte *)(param_2 + 0x21) < 2) {
    *(undefined4 *)(param_2 + 0x3c) = 0;
    bVar1 = 1;
LAB_10088b659:
    pfVar7 = (float *)(param_1 + 0xa0);
    if (*(byte *)(param_2 + 0x21) == 0) goto LAB_10088b749;
  }
  else {
    if (*(float *)(param_2 + 0x3c) <= 0.0 && *(float *)(param_2 + 0x3c) != 0.0) {
      uVar4 = *(uint *)(param_2 + 0x24);
      fVar10 = (float)(int)((uVar4 & 0xff) - 0x80) * 0.00859375;
      fVar12 = (float)(int)((uVar4 >> 8 & 0xff) - 0x80) * 0.00859375;
      fVar13 = (float)(int)((uVar4 >> 0x10 & 0xff) - 0x80) * 0.00859375;
      bVar1 = 1;
      if (0.95 <= (fVar13 * *(float *)(param_1 + 0x68) +
                  fVar12 * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48) * fVar10) *
                  *(float *)(param_2 + 0x38) +
                  (*(float *)(param_1 + 100) * fVar13 +
                  *(float *)(param_1 + 0x54) * fVar12 + *(float *)(param_1 + 0x44) * fVar10) *
                  *(float *)(param_2 + 0x34) +
                  (*(float *)(param_1 + 0x60) * fVar13 +
                  *(float *)(param_1 + 0x50) * fVar12 + *(float *)(param_1 + 0x40) * fVar10) *
                  *(float *)(param_2 + 0x30)) {
        if (*(char *)(param_2 + 0x22) != '\0') {
          return;
        }
        bVar1 = 0;
      }
      goto LAB_10088b659;
    }
    fVar10 = *(float *)(param_2 + 0x30);
    fVar12 = *(float *)(param_2 + 0x34);
    fVar13 = *(float *)(param_2 + 0x38);
    local_38 = *(float *)(param_1 + 0x48) * fVar13 +
               *(float *)(param_1 + 0x44) * fVar12 + *(float *)(param_1 + 0x40) * fVar10;
    local_34 = *(float *)(param_1 + 0x58) * fVar13 +
               *(float *)(param_1 + 0x54) * fVar12 + *(float *)(param_1 + 0x50) * fVar10;
    local_30 = fVar13 * *(float *)(param_1 + 0x68) +
               fVar12 * *(float *)(param_1 + 100) + fVar10 * *(float *)(param_1 + 0x60);
    *(undefined4 *)(param_2 + 0x3c) = 0xbf800000;
    local_2c = local_30;
    uVar2 = hkVector4UtilImpl<float>::packQuaternionIntoInt32((hkVector4f *)&local_38);
    *(undefined4 *)(param_2 + 0x24) = uVar2;
    bVar1 = 1;
  }
  local_58 = *(float *)(param_1 + 0xa0) * -0.05 + local_40[0];
  uStack_4c = 0x7f7fffee;
  pfVar7 = &local_58;
  fStack_54 = local_58;
  fStack_50 = local_58;
LAB_10088b749:
  iVar3 = FUN_1008895b0(param_1,pfVar7);
  if (iVar3 == 0) {
    local_5c = (uint)(ushort)local_5c;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    iVar3 = FUN_10088a690(param_1,param_2,&local_5c,local_a8);
    if ((bool)(bVar1 & iVar3 != 0)) {
      uVar4 = ~(uint)local_78;
      if (local_70 < 3) {
        uVar5 = (ulong)(byte)local_5c;
        uVar8 = (&DAT_100b471c0)[uVar5 * 4];
        uVar11 = (&DAT_100b471c4)[uVar5 * 4];
        if ((uVar4 & 1) != 0) {
          uVar8 = uVar8 ^ 0x80000000;
        }
        if ((uVar4 & 2) != 0) {
          uVar11 = uVar11 ^ 0x80000000;
        }
        uVar14 = (&DAT_100b471c8)[uVar5 * 4];
        if ((uVar4 & 4) != 0) {
          uVar14 = (&DAT_100b471c8)[uVar5 * 4] ^ 0x80000000;
        }
      }
      else if (local_70 < 7) {
        lVar6 = ((ulong)(byte)local_5c - 4) * 0x10;
        uVar8 = *(uint *)(param_1 + 0x40 + lVar6);
        if ((uVar4 & 1) != 0) {
          uVar8 = uVar8 ^ 0x80000000;
        }
        uVar11 = *(uint *)(param_1 + 0x44 + lVar6);
        if ((uVar4 & 2) != 0) {
          uVar11 = uVar11 ^ 0x80000000;
        }
        uVar14 = *(uint *)(param_1 + 0x48 + lVar6);
        if ((uVar4 & 4) != 0) {
          uVar14 = uVar14 ^ 0x80000000;
        }
      }
      else if (iVar3 == 2) {
        uVar14 = (uint)uStack_80;
        uVar11 = local_88._4_4_;
        uVar8 = (uint)local_88;
      }
      else {
        uVar8 = *(uint *)(param_2 + 0x30);
        uVar11 = *(uint *)(param_2 + 0x34);
        uVar14 = *(uint *)(param_2 + 0x38);
      }
      *(uint *)(param_2 + 0x30) = uVar8;
      *(uint *)(param_2 + 0x34) = uVar11;
      *(uint *)(param_2 + 0x38) = uVar14;
      if (*(float *)(param_2 + 0x3c) < 0.0) {
        FUN_10088c760(param_1,param_2);
      }
    }
    if ((iVar3 == 2) && (iVar3 = FUN_10088b8e0(param_1,param_2,local_a8,&local_5c), iVar3 == 0)) {
      FUN_10088c9d0(param_1,param_2,local_5c);
    }
  }
  return;
}

