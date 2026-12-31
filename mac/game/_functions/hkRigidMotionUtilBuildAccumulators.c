// _hkRigidMotionUtilBuildAccumulators  macOS 0x1007eda30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_1007eda30(float *param_1,long *param_2,int param_3,int param_4,undefined2 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  undefined8 uVar15;
  undefined2 *puVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (0 < param_3) {
    uVar1 = param_3 - 1;
    puVar16 = param_5;
    do {
      bVar14 = *(byte *)(*param_2 + 0xc + (long)param_4);
      if (7 < bVar14) goto switchD_1007eda7d_caseD_1;
      lVar17 = *param_2 + (long)param_4;
      switch(bVar14) {
      default:
        *puVar16 = 0;
        uVar2 = *(undefined4 *)(lVar17 + 0x24);
        uVar3 = *(undefined4 *)(lVar17 + 0x28);
        uVar4 = *(undefined4 *)(lVar17 + 0x30);
        uVar5 = *(undefined4 *)(lVar17 + 0x34);
        uVar6 = *(undefined4 *)(lVar17 + 0x38);
        uVar7 = *(undefined4 *)(lVar17 + 0x40);
        uVar8 = *(undefined4 *)(lVar17 + 0x44);
        uVar9 = *(undefined4 *)(lVar17 + 0x48);
        *(undefined4 *)(puVar16 + 0x20) = *(undefined4 *)(lVar17 + 0x20);
        *(undefined4 *)(puVar16 + 0x22) = uVar4;
        *(undefined4 *)(puVar16 + 0x24) = uVar7;
        *(undefined4 *)(puVar16 + 0x26) = uVar7;
        *(undefined4 *)(puVar16 + 0x28) = uVar2;
        *(undefined4 *)(puVar16 + 0x2a) = uVar5;
        *(undefined4 *)(puVar16 + 0x2c) = uVar8;
        *(undefined4 *)(puVar16 + 0x2e) = uVar8;
        *(undefined4 *)(puVar16 + 0x30) = uVar3;
        *(undefined4 *)(puVar16 + 0x32) = uVar6;
        *(undefined4 *)(puVar16 + 0x34) = uVar9;
        *(undefined4 *)(puVar16 + 0x36) = uVar9;
        uVar15 = *(undefined8 *)(lVar17 + 0xd8);
        *(undefined8 *)(puVar16 + 0x18) = *(undefined8 *)(lVar17 + 0xd0);
        *(undefined8 *)(puVar16 + 0x1c) = uVar15;
        uVar15 = *(undefined8 *)(lVar17 + 0xe8);
        *(undefined8 *)(puVar16 + 8) = *(undefined8 *)(lVar17 + 0xe0);
        *(undefined8 *)(puVar16 + 0xc) = uVar15;
        fVar10 = *(float *)(lVar17 + 0x6c);
        fVar20 = *(float *)(lVar17 + 0x7c);
        fVar18 = (*param_1 - fVar10) * fVar20;
        fVar19 = *(float *)(lVar17 + 100);
        fVar11 = *(float *)(lVar17 + 0x74);
        fVar12 = *(float *)(lVar17 + 0x78);
        fVar13 = *(float *)(lVar17 + 0x68);
        *(float *)(puVar16 + 0x38) =
             (*(float *)(lVar17 + 0x70) - *(float *)(lVar17 + 0x60)) * fVar18 +
             *(float *)(lVar17 + 0x60);
        *(float *)(puVar16 + 0x3a) = (fVar11 - fVar19) * fVar18 + fVar19;
        *(float *)(puVar16 + 0x3c) = (fVar12 - fVar13) * fVar18 + fVar13;
        *(float *)(puVar16 + 0x3e) = (fVar20 - fVar10) * fVar18 + fVar10;
        uVar15 = *(undefined8 *)(lVar17 + 0xf8);
        *(undefined8 *)(puVar16 + 0x10) = *(undefined8 *)(lVar17 + 0xf0);
        *(undefined8 *)(puVar16 + 0x14) = uVar15;
        goto LAB_1007eddee;
      case 1:
        break;
      case 2:
        *(undefined1 *)puVar16 = 0;
        goto LAB_1007edc6f;
      case 4:
        *puVar16 = 1;
        *(undefined8 *)(puVar16 + 0x1c) = 0;
        *(undefined8 *)(puVar16 + 0x18) = 0;
        uVar15 = *(undefined8 *)(lVar17 + 0x78);
        *(undefined8 *)(puVar16 + 0x38) = *(undefined8 *)(lVar17 + 0x70);
        *(undefined8 *)(puVar16 + 0x3c) = uVar15;
        uVar15 = *(undefined8 *)(lVar17 + 0xf8);
        *(undefined8 *)(puVar16 + 0x10) = *(undefined8 *)(lVar17 + 0xf0);
        *(undefined8 *)(puVar16 + 0x14) = uVar15;
        uVar15 = *(undefined8 *)(lVar17 + 0xe8);
        *(undefined8 *)(puVar16 + 8) = *(undefined8 *)(lVar17 + 0xe0);
        *(undefined8 *)(puVar16 + 0xc) = uVar15;
        *(undefined8 *)(puVar16 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar16 + 0x24) = 0;
        *(undefined8 *)(puVar16 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar16 + 0x2c) = 0;
        *(undefined8 *)(puVar16 + 0x30) = 0;
        *(undefined8 *)(puVar16 + 0x34) = 0x3f800000;
        goto LAB_1007eddf8;
      case 5:
        *(undefined1 *)((long)puVar16 + 1) = 0;
        *(undefined1 *)puVar16 = 1;
        *(undefined4 *)(puVar16 + 4) = 0;
        *(undefined8 *)(puVar16 + 0x3c) = 0;
        *(undefined8 *)(puVar16 + 0x38) = 0;
        *(undefined8 *)(puVar16 + 0x1c) = 0;
        *(undefined8 *)(puVar16 + 0x18) = 0;
        *(undefined8 *)(puVar16 + 0x14) = 0;
        *(undefined8 *)(puVar16 + 0x10) = 0;
        *(undefined8 *)(puVar16 + 0xc) = 0;
        *(undefined8 *)(puVar16 + 8) = 0;
        *(undefined8 *)(puVar16 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar16 + 0x24) = 0;
        *(undefined8 *)(puVar16 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar16 + 0x2c) = 0;
        *(undefined1 (*) [16])(puVar16 + 0x30) = _DAT_100b471e0;
        break;
      case 7:
        *(undefined1 *)puVar16 = 2;
LAB_1007edc6f:
        *(undefined1 *)((long)puVar16 + 1) = 0;
        fVar10 = param_1[2];
        uVar15 = *(undefined8 *)(lVar17 + 0xd8);
        *(undefined8 *)(puVar16 + 0x18) = *(undefined8 *)(lVar17 + 0xd0);
        *(undefined8 *)(puVar16 + 0x1c) = uVar15;
        fVar20 = *(float *)(lVar17 + 0x6c);
        fVar19 = *(float *)(lVar17 + 0x7c);
        fVar21 = (*param_1 - fVar20) * fVar19;
        fVar11 = *(float *)(lVar17 + 100);
        fVar12 = *(float *)(lVar17 + 0x74);
        fVar13 = *(float *)(lVar17 + 0x78);
        fVar18 = *(float *)(lVar17 + 0x68);
        *(float *)(puVar16 + 0x38) =
             (*(float *)(lVar17 + 0x70) - *(float *)(lVar17 + 0x60)) * fVar21 +
             *(float *)(lVar17 + 0x60);
        *(float *)(puVar16 + 0x3a) = (fVar12 - fVar11) * fVar21 + fVar11;
        *(float *)(puVar16 + 0x3c) = (fVar13 - fVar18) * fVar21 + fVar18;
        *(float *)(puVar16 + 0x3e) = (fVar19 - fVar20) * fVar21 + fVar20;
        *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(lVar17 + 0xf0);
        *(undefined4 *)(puVar16 + 0x12) = *(undefined4 *)(lVar17 + 0xf4);
        *(undefined4 *)(puVar16 + 0x14) = *(undefined4 *)(lVar17 + 0xf8);
        *(undefined4 *)(puVar16 + 0x16) = 0;
        fVar19 = 1.0 - (float)((uint)*(ushort *)(lVar17 + 0xc6) << 0x10) * fVar10;
        fVar20 = 0.0;
        if (0.0 <= fVar19) {
          fVar20 = fVar19;
        }
        *(float *)(puVar16 + 0x10) = fVar20 * *(float *)(puVar16 + 0x10);
        *(float *)(puVar16 + 0x12) = fVar20 * *(float *)(puVar16 + 0x12);
        *(float *)(puVar16 + 0x14) = fVar20 * *(float *)(puVar16 + 0x14);
        *(float *)(puVar16 + 0x16) = fVar20 * *(float *)(puVar16 + 0x16);
        *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(lVar17 + 0xe0);
        *(undefined4 *)(puVar16 + 10) = *(undefined4 *)(lVar17 + 0xe4);
        *(undefined4 *)(puVar16 + 0xc) = *(undefined4 *)(lVar17 + 0xe8);
        *(undefined4 *)(puVar16 + 0xe) = 0;
        fVar20 = 1.0 - (float)((uint)*(ushort *)(lVar17 + 0xc4) << 0x10) * fVar10;
        fVar10 = 0.0;
        if (0.0 <= fVar20) {
          fVar10 = fVar20;
        }
        *(float *)(puVar16 + 8) = fVar10 * *(float *)(puVar16 + 8);
        *(float *)(puVar16 + 10) = fVar10 * *(float *)(puVar16 + 10);
        *(float *)(puVar16 + 0xc) = fVar10 * *(float *)(puVar16 + 0xc);
        *(float *)(puVar16 + 0xe) = fVar10 * *(float *)(puVar16 + 0xe);
        *(undefined8 *)(puVar16 + 0x20) = 0x3f800000;
        *(undefined8 *)(puVar16 + 0x24) = 0;
        *(undefined8 *)(puVar16 + 0x28) = 0x3f80000000000000;
        *(undefined8 *)(puVar16 + 0x2c) = 0;
        *(undefined8 *)(puVar16 + 0x30) = 0;
        *(undefined8 *)(puVar16 + 0x34) = 0x3f800000;
LAB_1007eddee:
        *(uint *)(puVar16 + 2) = (uint)*(byte *)(lVar17 + 0xcc);
LAB_1007eddf8:
        *(float *)(puVar16 + 4) =
             (float)((uint)*(ushort *)(lVar17 + 200) << 0x10) *
             (float)((uint)*(ushort *)(lVar17 + 0x132) << 0x10);
      }
switchD_1007eda7d_caseD_1:
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      puVar16 = puVar16 + 0x40;
    } while (0 < param_3);
    param_5 = param_5 + ((ulong)uVar1 + 1) * 0x40;
  }
  return param_5;
}

