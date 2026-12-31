// _hkRigidMotionUtilApplyForcesAndBuildAccumulators  macOS 0x1007ede60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_1007ede60(float *param_1,long *param_2,int param_3,int param_4,undefined2 *param_5)

{
  uint uVar1;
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
  byte bVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (0 < param_3) {
    uVar1 = param_3 - 1;
    puVar15 = param_5;
    do {
      bVar13 = *(byte *)(*param_2 + 0xc + (long)param_4);
      if (7 < bVar13) goto switchD_1007edead_caseD_1;
      lVar16 = *param_2 + (long)param_4;
      switch(bVar13) {
      default:
        fVar17 = param_1[2];
        fVar20 = 1.0 - (float)((uint)*(ushort *)(lVar16 + 0xc6) << 0x10) * fVar17;
        fVar18 = 0.0;
        if (0.0 <= fVar20) {
          fVar18 = fVar20;
        }
        *(float *)(lVar16 + 0xf0) = fVar18 * *(float *)(lVar16 + 0xf0);
        *(float *)(lVar16 + 0xf4) = fVar18 * *(float *)(lVar16 + 0xf4);
        *(float *)(lVar16 + 0xf8) = fVar18 * *(float *)(lVar16 + 0xf8);
        *(float *)(lVar16 + 0xfc) = fVar18 * *(float *)(lVar16 + 0xfc);
        fVar18 = 1.0 - (float)((uint)*(ushort *)(lVar16 + 0xc4) << 0x10) * fVar17;
        fVar17 = 0.0;
        if (0.0 <= fVar18) {
          fVar17 = fVar18;
        }
        *(float *)(lVar16 + 0xe0) = fVar17 * *(float *)(lVar16 + 0xe0);
        *(float *)(lVar16 + 0xe4) = fVar17 * *(float *)(lVar16 + 0xe4);
        *(float *)(lVar16 + 0xe8) = fVar17 * *(float *)(lVar16 + 0xe8);
        *(float *)(lVar16 + 0xec) = fVar17 * *(float *)(lVar16 + 0xec);
        *puVar15 = 0;
        fVar17 = *(float *)(lVar16 + 0x20);
        fVar18 = *(float *)(lVar16 + 0x24);
        fVar20 = *(float *)(lVar16 + 0x28);
        fVar10 = *(float *)(lVar16 + 0x30);
        fVar11 = *(float *)(lVar16 + 0x34);
        fVar12 = *(float *)(lVar16 + 0x38);
        fVar19 = *(float *)(lVar16 + 0x40);
        fVar2 = *(float *)(lVar16 + 0x44);
        fVar3 = *(float *)(lVar16 + 0x48);
        *(float *)(puVar15 + 0x20) = fVar17;
        *(float *)(puVar15 + 0x22) = fVar10;
        *(float *)(puVar15 + 0x24) = fVar19;
        *(float *)(puVar15 + 0x26) = fVar19;
        *(float *)(puVar15 + 0x28) = fVar18;
        *(float *)(puVar15 + 0x2a) = fVar11;
        *(float *)(puVar15 + 0x2c) = fVar2;
        *(float *)(puVar15 + 0x2e) = fVar2;
        *(float *)(puVar15 + 0x30) = fVar20;
        *(float *)(puVar15 + 0x32) = fVar12;
        *(float *)(puVar15 + 0x34) = fVar3;
        *(float *)(puVar15 + 0x36) = fVar3;
        uVar14 = *(undefined8 *)(lVar16 + 0xd8);
        *(undefined8 *)(puVar15 + 0x18) = *(undefined8 *)(lVar16 + 0xd0);
        *(undefined8 *)(puVar15 + 0x1c) = uVar14;
        uVar14 = *(undefined8 *)(lVar16 + 0xe8);
        *(undefined8 *)(puVar15 + 8) = *(undefined8 *)(lVar16 + 0xe0);
        *(undefined8 *)(puVar15 + 0xc) = uVar14;
        fVar4 = *(float *)(lVar16 + 0x6c);
        fVar5 = *(float *)(lVar16 + 0x7c);
        fVar21 = (*param_1 - fVar4) * fVar5;
        fVar6 = *(float *)(lVar16 + 100);
        fVar7 = *(float *)(lVar16 + 0x74);
        fVar8 = *(float *)(lVar16 + 0x78);
        fVar9 = *(float *)(lVar16 + 0x68);
        *(float *)(puVar15 + 0x38) =
             (*(float *)(lVar16 + 0x70) - *(float *)(lVar16 + 0x60)) * fVar21 +
             *(float *)(lVar16 + 0x60);
        *(float *)(puVar15 + 0x3a) = (fVar7 - fVar6) * fVar21 + fVar6;
        *(float *)(puVar15 + 0x3c) = (fVar8 - fVar9) * fVar21 + fVar9;
        *(float *)(puVar15 + 0x3e) = (fVar5 - fVar4) * fVar21 + fVar4;
        fVar4 = *(float *)(lVar16 + 0xf0);
        fVar5 = *(float *)(lVar16 + 0xf4);
        fVar6 = *(float *)(lVar16 + 0xf8);
        *(float *)(puVar15 + 0x10) = fVar20 * fVar6 + fVar18 * fVar5 + fVar17 * fVar4;
        *(float *)(puVar15 + 0x12) = fVar12 * fVar6 + fVar11 * fVar5 + fVar10 * fVar4;
        fVar17 = fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar19;
        *(float *)(puVar15 + 0x14) = fVar17;
        *(float *)(puVar15 + 0x16) = fVar17;
        goto LAB_1007ee2d5;
      case 1:
        break;
      case 2:
        *(undefined1 *)puVar15 = 0;
        goto LAB_1007ee193;
      case 4:
        *puVar15 = 1;
        *(undefined8 *)(puVar15 + 0x1c) = 0;
        *(undefined8 *)(puVar15 + 0x18) = 0;
        uVar14 = *(undefined8 *)(lVar16 + 0x78);
        *(undefined8 *)(puVar15 + 0x38) = *(undefined8 *)(lVar16 + 0x70);
        *(undefined8 *)(puVar15 + 0x3c) = uVar14;
        uVar14 = *(undefined8 *)(lVar16 + 0xf8);
        *(undefined8 *)(puVar15 + 0x10) = *(undefined8 *)(lVar16 + 0xf0);
        *(undefined8 *)(puVar15 + 0x14) = uVar14;
        uVar14 = *(undefined8 *)(lVar16 + 0xe8);
        *(undefined8 *)(puVar15 + 8) = *(undefined8 *)(lVar16 + 0xe0);
        *(undefined8 *)(puVar15 + 0xc) = uVar14;
        *(undefined8 *)(puVar15 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar15 + 0x24) = 0;
        *(undefined8 *)(puVar15 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar15 + 0x2c) = 0;
        *(undefined8 *)(puVar15 + 0x30) = 0;
        *(undefined8 *)(puVar15 + 0x34) = 0x3f800000;
        goto LAB_1007ee2df;
      case 5:
        *(undefined1 *)((long)puVar15 + 1) = 0;
        *(undefined1 *)puVar15 = 1;
        *(undefined4 *)(puVar15 + 4) = 0;
        *(undefined8 *)(puVar15 + 0x3c) = 0;
        *(undefined8 *)(puVar15 + 0x38) = 0;
        *(undefined8 *)(puVar15 + 0x1c) = 0;
        *(undefined8 *)(puVar15 + 0x18) = 0;
        *(undefined8 *)(puVar15 + 0x14) = 0;
        *(undefined8 *)(puVar15 + 0x10) = 0;
        *(undefined8 *)(puVar15 + 0xc) = 0;
        *(undefined8 *)(puVar15 + 8) = 0;
        *(undefined8 *)(puVar15 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar15 + 0x24) = 0;
        *(undefined8 *)(puVar15 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar15 + 0x2c) = 0;
        *(undefined1 (*) [16])(puVar15 + 0x30) = _DAT_100b471e0;
        break;
      case 7:
        *(undefined1 *)puVar15 = 2;
LAB_1007ee193:
        *(undefined1 *)((long)puVar15 + 1) = 0;
        fVar17 = param_1[2];
        fVar20 = 1.0 - (float)((uint)*(ushort *)(lVar16 + 0xc6) << 0x10) * fVar17;
        fVar18 = 0.0;
        if (0.0 <= fVar20) {
          fVar18 = fVar20;
        }
        *(float *)(lVar16 + 0xf0) = fVar18 * *(float *)(lVar16 + 0xf0);
        *(float *)(lVar16 + 0xf4) = fVar18 * *(float *)(lVar16 + 0xf4);
        *(float *)(lVar16 + 0xf8) = fVar18 * *(float *)(lVar16 + 0xf8);
        *(float *)(lVar16 + 0xfc) = fVar18 * *(float *)(lVar16 + 0xfc);
        fVar18 = 1.0 - (float)((uint)*(ushort *)(lVar16 + 0xc4) << 0x10) * fVar17;
        fVar17 = 0.0;
        if (0.0 <= fVar18) {
          fVar17 = fVar18;
        }
        *(float *)(lVar16 + 0xe0) = fVar17 * *(float *)(lVar16 + 0xe0);
        *(float *)(lVar16 + 0xe4) = fVar17 * *(float *)(lVar16 + 0xe4);
        *(float *)(lVar16 + 0xe8) = fVar17 * *(float *)(lVar16 + 0xe8);
        *(float *)(lVar16 + 0xec) = fVar17 * *(float *)(lVar16 + 0xec);
        uVar14 = *(undefined8 *)(lVar16 + 0xd8);
        *(undefined8 *)(puVar15 + 0x18) = *(undefined8 *)(lVar16 + 0xd0);
        *(undefined8 *)(puVar15 + 0x1c) = uVar14;
        fVar17 = *(float *)(lVar16 + 0x6c);
        fVar18 = *(float *)(lVar16 + 0x7c);
        fVar19 = (*param_1 - fVar17) * fVar18;
        fVar20 = *(float *)(lVar16 + 100);
        fVar10 = *(float *)(lVar16 + 0x74);
        fVar11 = *(float *)(lVar16 + 0x78);
        fVar12 = *(float *)(lVar16 + 0x68);
        *(float *)(puVar15 + 0x38) =
             (*(float *)(lVar16 + 0x70) - *(float *)(lVar16 + 0x60)) * fVar19 +
             *(float *)(lVar16 + 0x60);
        *(float *)(puVar15 + 0x3a) = (fVar10 - fVar20) * fVar19 + fVar20;
        *(float *)(puVar15 + 0x3c) = (fVar11 - fVar12) * fVar19 + fVar12;
        *(float *)(puVar15 + 0x3e) = (fVar18 - fVar17) * fVar19 + fVar17;
        uVar14 = *(undefined8 *)(lVar16 + 0xf8);
        *(undefined8 *)(puVar15 + 0x10) = *(undefined8 *)(lVar16 + 0xf0);
        *(undefined8 *)(puVar15 + 0x14) = uVar14;
        uVar14 = *(undefined8 *)(lVar16 + 0xe8);
        *(undefined8 *)(puVar15 + 8) = *(undefined8 *)(lVar16 + 0xe0);
        *(undefined8 *)(puVar15 + 0xc) = uVar14;
        *(undefined8 *)(puVar15 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar15 + 0x24) = 0;
        *(undefined8 *)(puVar15 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar15 + 0x2c) = 0;
        *(undefined8 *)(puVar15 + 0x30) = 0;
        *(undefined8 *)(puVar15 + 0x34) = 0x3f800000;
LAB_1007ee2d5:
        *(uint *)(puVar15 + 2) = (uint)*(byte *)(lVar16 + 0xcc);
LAB_1007ee2df:
        *(float *)(puVar15 + 4) =
             (float)((uint)*(ushort *)(lVar16 + 200) << 0x10) *
             (float)((uint)*(ushort *)(lVar16 + 0x132) << 0x10);
      }
switchD_1007edead_caseD_1:
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      puVar15 = puVar15 + 0x40;
    } while (0 < param_3);
    param_5 = param_5 + ((ulong)uVar1 + 1) * 0x40;
  }
  return param_5;
}

