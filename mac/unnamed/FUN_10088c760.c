// FUN_10088c760  macOS 0x10088c760

void FUN_10088c760(long param_1,long param_2)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  byte bVar19;
  uint uVar20;
  undefined4 uVar21;
  long *plVar22;
  ulong uVar23;
  long lVar24;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar20 = (uint)*(byte *)(param_2 + 0x21);
  if (uVar20 != 0) {
    plVar22 = *(long **)(param_1 + 0x20);
    pfVar14 = *(float **)(param_1 + 0x28);
    fVar2 = *(float *)(param_2 + 0x30);
    fVar3 = *(float *)(param_2 + 0x34);
    fVar4 = *(float *)(param_2 + 0x38);
    fVar5 = *pfVar14;
    fVar6 = pfVar14[1];
    fVar7 = pfVar14[2];
    fVar8 = pfVar14[4];
    fVar9 = pfVar14[5];
    fVar10 = pfVar14[6];
    fVar11 = pfVar14[8];
    fVar12 = pfVar14[9];
    fVar13 = pfVar14[10];
    lVar24 = (long)(int)((int)((ulong)(*plVar22 - (long)(plVar22 + 2)) >> 4) * -0x55555555 -
                        (uint)*(byte *)(param_2 + 0x21));
    uVar23 = 0;
    do {
      while (bVar19 = (byte)uVar20,
            *(float *)(plVar22 + lVar24 * 6 + 5) * (fVar4 * fVar13 + fVar3 * fVar10 + fVar2 * fVar7)
            + *(float *)((long)plVar22 + lVar24 * 0x30 + 0x24) *
              (fVar12 * fVar4 + fVar9 * fVar3 + fVar6 * fVar2) +
              *(float *)(plVar22 + lVar24 * 6 + 4) *
              (fVar11 * fVar4 + fVar8 * fVar3 + fVar5 * fVar2) < 0.95) {
        lVar15 = *plVar22;
        lVar16 = *(long *)(lVar15 + -0x28);
        plVar22[lVar24 * 6 + 2] = *(long *)(lVar15 + -0x30);
        (plVar22 + lVar24 * 6 + 2)[1] = lVar16;
        uVar21 = *(undefined4 *)(lVar15 + -0x1c);
        uVar17 = *(undefined4 *)(lVar15 + -0x18);
        uVar18 = *(undefined4 *)(lVar15 + -0x14);
        plVar1 = plVar22 + lVar24 * 6 + 4;
        *(undefined4 *)plVar1 = *(undefined4 *)(lVar15 + -0x20);
        *(undefined4 *)((long)plVar1 + 4) = uVar21;
        *(undefined4 *)(plVar1 + 1) = uVar17;
        *(undefined4 *)((long)plVar1 + 0xc) = uVar18;
        lVar16 = *(long *)(lVar15 + -0x10);
        plVar22[lVar24 * 6 + 7] = *(long *)(lVar15 + -8);
        plVar22[lVar24 * 6 + 6] = lVar16;
        if (*(byte *)(param_2 + uVar23 * 4) < 7) {
          *(char *)(param_2 + 0x20) = *(char *)(param_2 + 0x20) + -1;
        }
        (**(code **)(**(long **)(param_1 + 0x18) + 0x38))
                  (*(long **)(param_1 + 0x18),*(undefined2 *)(param_2 + 2 + uVar23 * 4),
                   *(undefined8 *)(*(long *)(param_1 + 0x20) + 8));
        FUN_1008c82c0(param_2,uVar23 & 0xffffffff);
        **(long **)(param_1 + 0x20) = **(long **)(param_1 + 0x20) + -0x30;
        bVar19 = *(byte *)(param_2 + 0x21);
        uVar20 = (uint)bVar19;
        if ((int)(uint)bVar19 <= (int)uVar23) goto LAB_10088c8f4;
        plVar22 = *(long **)(param_1 + 0x20);
      }
      uVar23 = uVar23 + 1;
      lVar24 = lVar24 + 1;
    } while ((int)uVar23 < (int)uVar20);
LAB_10088c8f4:
    if (1 < bVar19) {
      fVar2 = *(float *)(param_2 + 0x30);
      fVar3 = *(float *)(param_2 + 0x34);
      fVar4 = *(float *)(param_2 + 0x38);
      local_38 = *(float *)(param_1 + 0x48) * fVar4 +
                 *(float *)(param_1 + 0x44) * fVar3 + *(float *)(param_1 + 0x40) * fVar2;
      local_34 = *(float *)(param_1 + 0x58) * fVar4 +
                 *(float *)(param_1 + 0x54) * fVar3 + *(float *)(param_1 + 0x50) * fVar2;
      local_30 = fVar4 * *(float *)(param_1 + 0x68) +
                 fVar3 * *(float *)(param_1 + 100) + fVar2 * *(float *)(param_1 + 0x60);
      local_2c = local_30;
      uVar21 = hkVector4UtilImpl<float>::packQuaternionIntoInt32((hkVector4f *)&local_38);
      *(undefined4 *)(param_2 + 0x24) = uVar21;
      *(undefined4 *)(param_2 + 0x3c) = 0xbf800000;
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return;
}

