// FUN_1007ef4a0  macOS 0x1007ef4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_1007ef4a0(long param_1,long param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  
  uVar4 = *(byte *)(param_2 + 0xd) + 1;
  *(char *)(param_2 + 0xd) = (char)uVar4;
  if ((uVar4 & 3) == 0) {
    lVar9 = 0;
    if ((uVar4 & 0xf) == 0) {
      if (uVar4 == 0x100) {
        *(undefined1 *)(param_2 + 0xd) = 0xff;
        goto LAB_1007ef6f4;
      }
      *(undefined1 *)(param_2 + 0xd) = 0;
      lVar9 = 1;
    }
    auVar12 = ZEXT812(0x3f800000);
    if (*(float *)(param_2 + 0xc0) <= auVar12._0_4_) {
      auVar12._4_8_ = auVar12._4_8_;
      auVar12._0_4_ = *(float *)(param_2 + 0xc0);
    }
    fVar10 = auVar12._0_4_ * auVar12._0_4_ *
             (*(float *)(param_2 + 0xf8) * *(float *)(param_2 + 0xf8) +
             *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0xf4) +
             *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) +
             *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
             *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
             *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0);
    lVar6 = lVar9 * 0x10;
    fVar11 = *(float *)(param_2 + 0x10c + lVar6);
    if (fVar11 <= fVar10) {
      fVar11 = fVar10;
    }
    *(float *)(param_2 + 0x10c + lVar6) = fVar11;
    lVar8 = (ulong)*(byte *)(param_2 + 0xcc) * 0x20 + param_1;
    fVar11 = *(float *)(param_2 + 0x100 + lVar6) - *(float *)(param_2 + 0x70);
    fVar10 = *(float *)(param_2 + 0x104 + lVar6) - *(float *)(param_2 + 0x74);
    fVar14 = *(float *)(param_2 + 0x108 + lVar6) - *(float *)(param_2 + 0x78);
    fVar11 = fVar14 * fVar14 + fVar10 * fVar10 + fVar11 * fVar11;
    pfVar1 = (float *)(lVar8 + 0x74 + lVar9 * 4);
    if ((*pfVar1 <= fVar11 && fVar11 != *pfVar1) ||
       (uVar4 = *(uint *)(param_2 + 0x120 + lVar9 * 4),
       fVar14 = (float)(int)((uVar4 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x90),
       fVar10 = (float)(int)((uVar4 >> 8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x94),
       fVar11 = (float)(int)((uVar4 >> 0x10 & 0xff) - 0x80) * 0.00859375 -
                *(float *)(param_2 + 0x98),
       fVar15 = (float)(int)((uVar4 >> 0x18) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x9c),
       fVar11 = fVar15 * fVar15 + fVar11 * fVar11 + fVar10 * fVar10 + fVar14 * fVar14,
       pfVar1 = (float *)(lVar8 + 0x7c + lVar9 * 4), *pfVar1 <= fVar11 && fVar11 != *pfVar1)) {
      puVar2 = (undefined8 *)(param_2 + 0x100 + lVar6);
      *(ushort *)(param_2 + 0xe + lVar9 * 2) =
           (ushort)*(byte *)(param_1 + 0x13d + lVar9) << 0xe |
           (*(ushort *)(param_2 + 0xe + lVar9 * 2) & 0x7f) << 7;
      uVar3 = *(undefined8 *)(param_2 + 0x70);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 0x78);
      *puVar2 = uVar3;
      *(undefined4 *)(param_2 + 0x10c + lVar6) = 0;
      uVar5 = hkVector4UtilImpl<float>::packQuaternionIntoInt32((hkVector4f *)(param_2 + 0x90));
      *(undefined4 *)(param_2 + 0x120 + lVar9 * 4) = uVar5;
    }
    else {
      uVar4 = *(ushort *)(param_2 + 0xe + lVar9 * 2) & 0x7f;
      *(ushort *)(param_2 + 0xe + lVar9 * 2) =
           (ushort)*(byte *)(param_1 + 0x13d + lVar9) << 0xe | (ushort)(uVar4 << 7) |
           ((short)uVar4 + 1) - (short)(uVar4 >> 6);
    }
  }
LAB_1007ef6f4:
  auVar13._4_4_ = 0;
  auVar13._0_4_ = *(uint *)(param_2 + 0xe);
  auVar13._8_4_ = *(uint *)(param_2 + 0xe);
  auVar13._12_4_ = 0;
  auVar13 = pshufb(auVar13,_DAT_100b45d40);
  auVar13 = auVar13 & _DAT_100b45d50;
  uVar7 = auVar13._8_8_ & 0xffffffff;
  if (auVar13._8_4_ < auVar13._0_4_) {
    uVar7 = (ulong)auVar13._0_4_;
  }
  return uVar7;
}

