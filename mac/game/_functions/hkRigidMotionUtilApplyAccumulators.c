// _hkRigidMotionUtilApplyAccumulators  macOS 0x1007ee350

int FUN_1007ee350(undefined8 param_1,undefined8 param_2,long param_3,long *param_4,int param_5,
                 int param_6)

{
  undefined8 uVar1;
  char cVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float *pfVar11;
  undefined8 *puVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_68 = 0;
  uStack_60 = 0;
  iVar8 = 0x7fffffff;
  if (0 < param_5) {
    puVar12 = (undefined8 *)(param_3 + 0x40);
    iVar8 = 0x7fffffff;
    do {
      cVar2 = *(char *)(*param_4 + 0xc + (long)param_6);
      lVar13 = *param_4 + (long)param_6;
      switch(cVar2) {
      case '\0':
      case '\x06':
        pfVar11 = (float *)(param_3 + 0x20);
        pfVar9 = (float *)(param_3 + 0x24);
        pfVar7 = (float *)(param_3 + 0x28);
        fVar5 = *(float *)(lVar13 + 0xd0);
        fVar14 = *(float *)(lVar13 + 0xd4);
        fVar17 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                        0x7f000000U - (int)fVar5);
        fVar17 = (2.0 - fVar5 * fVar17) * fVar17;
        fVar17 = (2.0 - fVar5 * fVar17) * fVar17;
        fVar17 = (2.0 - fVar5 * fVar17) * fVar17 * *(float *)(puVar12 + -4);
        fVar5 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                       0x7f000000U - (int)fVar14);
        fVar5 = (2.0 - fVar14 * fVar5) * fVar5;
        fVar5 = (2.0 - fVar14 * fVar5) * fVar5;
        fVar10 = (2.0 - fVar14 * fVar5) * fVar5 * *(float *)((long)puVar12 + -0x1c);
        fVar5 = *(float *)(lVar13 + 0xd8);
        fVar14 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                        0x7f000000U - (int)fVar5);
        fVar14 = (2.0 - fVar5 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar5 * fVar14) * fVar14;
        fVar5 = (2.0 - fVar5 * fVar14) * fVar14 * *(float *)(puVar12 + -3);
        local_68 = CONCAT44(*(float *)(lVar13 + 0x44) * fVar5 +
                            *(float *)(lVar13 + 0x34) * fVar10 + *(float *)(lVar13 + 0x24) * fVar17,
                            *(float *)(lVar13 + 0x40) * fVar5 +
                            *(float *)(lVar13 + 0x30) * fVar10 + *(float *)(lVar13 + 0x20) * fVar17)
        ;
        uStack_60 = CONCAT44(fVar5 * *(float *)(lVar13 + 0x4c) +
                             fVar10 * *(float *)(lVar13 + 0x3c) + fVar17 * *(float *)(lVar13 + 0x2c)
                             ,*(float *)(lVar13 + 0x48) * fVar5 +
                              *(float *)(lVar13 + 0x38) * fVar10 +
                              *(float *)(lVar13 + 0x28) * fVar17);
        goto LAB_1007ee63f;
      case '\x01':
      case '\x05':
        goto switchD_1007ee3d5_caseD_1;
      case '\x02':
      case '\a':
        uVar1 = puVar12[-5];
        *(undefined8 *)(lVar13 + 0xe0) = puVar12[-6];
        *(undefined8 *)(lVar13 + 0xe8) = uVar1;
        uVar1 = puVar12[-3];
        *(undefined8 *)(lVar13 + 0xf0) = puVar12[-4];
        *(undefined8 *)(lVar13 + 0xf8) = uVar1;
        local_48 = *puVar12;
        uStack_40 = puVar12[1];
        local_58 = puVar12[2];
        uStack_50 = puVar12[3];
        break;
      case '\x03':
        pfVar7 = (float *)(puVar12 + -3);
        pfVar9 = (float *)((long)puVar12 + -0x1c);
        pfVar11 = (float *)(puVar12 + -4);
LAB_1007ee63f:
        uVar1 = puVar12[-5];
        *(undefined8 *)(lVar13 + 0xe0) = puVar12[-6];
        *(undefined8 *)(lVar13 + 0xe8) = uVar1;
        fVar5 = *pfVar11;
        fVar14 = *pfVar9;
        fVar17 = *pfVar7;
        fVar10 = *(float *)(lVar13 + 0x20) * fVar5;
        *(float *)(lVar13 + 0xf0) = fVar10;
        fVar15 = *(float *)(lVar13 + 0x24) * fVar5;
        *(float *)(lVar13 + 0xf4) = fVar15;
        fVar16 = *(float *)(lVar13 + 0x28) * fVar5;
        *(float *)(lVar13 + 0xf8) = fVar16;
        fVar5 = fVar5 * *(float *)(lVar13 + 0x2c);
        *(float *)(lVar13 + 0xfc) = fVar5;
        fVar10 = *(float *)(lVar13 + 0x30) * fVar14 + fVar10;
        *(float *)(lVar13 + 0xf0) = fVar10;
        fVar15 = *(float *)(lVar13 + 0x34) * fVar14 + fVar15;
        *(float *)(lVar13 + 0xf4) = fVar15;
        fVar16 = *(float *)(lVar13 + 0x38) * fVar14 + fVar16;
        *(float *)(lVar13 + 0xf8) = fVar16;
        fVar5 = fVar14 * *(float *)(lVar13 + 0x3c) + fVar5;
        *(float *)(lVar13 + 0xfc) = fVar5;
        *(float *)(lVar13 + 0xf0) = *(float *)(lVar13 + 0x40) * fVar17 + fVar10;
        *(float *)(lVar13 + 0xf4) = *(float *)(lVar13 + 0x44) * fVar17 + fVar15;
        *(float *)(lVar13 + 0xf8) = *(float *)(lVar13 + 0x48) * fVar17 + fVar16;
        *(float *)(lVar13 + 0xfc) = fVar17 * *(float *)(lVar13 + 0x4c) + fVar5;
        local_48 = *puVar12;
        uStack_40 = puVar12[1];
        fVar5 = *(float *)(puVar12 + 2);
        fVar14 = *(float *)((long)puVar12 + 0x14);
        fVar17 = *(float *)(puVar12 + 3);
        local_58 = CONCAT44(*(float *)(lVar13 + 0x44) * fVar17 +
                            *(float *)(lVar13 + 0x34) * fVar14 + *(float *)(lVar13 + 0x24) * fVar5,
                            *(float *)(lVar13 + 0x40) * fVar17 +
                            *(float *)(lVar13 + 0x30) * fVar14 + *(float *)(lVar13 + 0x20) * fVar5);
        uStack_50 = CONCAT44(fVar17 * *(float *)(lVar13 + 0x4c) +
                             fVar14 * *(float *)(lVar13 + 0x3c) + fVar5 * *(float *)(lVar13 + 0x2c),
                             *(float *)(lVar13 + 0x48) * fVar17 +
                             *(float *)(lVar13 + 0x38) * fVar14 + *(float *)(lVar13 + 0x28) * fVar5)
        ;
        break;
      case '\x04':
        local_48 = *(undefined8 *)(lVar13 + 0xe0);
        uStack_40 = *(undefined8 *)(lVar13 + 0xe8);
        local_58 = *(undefined8 *)(lVar13 + 0xf0);
        uStack_50 = *(undefined8 *)(lVar13 + 0xf8);
        break;
      default:
        goto switchD_1007ee3d5_caseD_1;
      }
      FUN_1007eeca0(param_2,&local_48,&local_58,lVar13 + 0x20);
      cVar2 = *(char *)(lVar13 + 0xc);
switchD_1007ee3d5_caseD_1:
      param_5 = param_5 + -1;
      pfVar7 = (float *)(lVar13 + 0xe0);
      if (cVar2 == '\x06') {
        uVar1 = puVar12[-5];
        *(undefined8 *)pfVar7 = puVar12[-6];
        *(undefined8 *)(lVar13 + 0xe8) = uVar1;
        FUN_1007fab20(&local_78,lVar13 + 0x20,&local_68);
        local_78 = local_78 * *(float *)(lVar13 + 0xd0);
        local_74 = local_74 * *(float *)(lVar13 + 0xd4);
        local_70 = local_70 * *(float *)(lVar13 + 0xd8);
        local_6c = local_6c * *(float *)(lVar13 + 0xdc);
        FUN_1007faa50(lVar13 + 0xf0,lVar13 + 0x20,&local_78);
      }
      pfVar9 = (float *)(lVar13 + 0xf0);
      fVar5 = *(float *)(lVar13 + 0xe0);
      fVar14 = *(float *)(lVar13 + 0xe4);
      fVar17 = *(float *)(lVar13 + 0xe8);
      fVar10 = *pfVar9;
      fVar15 = *(float *)(lVar13 + 0xf4);
      fVar16 = *(float *)(lVar13 + 0xf8);
      uVar3 = FUN_1007f1350(*(undefined1 *)(lVar13 + 0xca));
      fVar4 = 0.0;
      if (uVar3 != 0) {
        fVar4 = (float)((uint)uVar3 * 0x1000 + 0x3b800000);
      }
      fVar14 = fVar14 * fVar14 + fVar5 * fVar5 + fVar17 * fVar17;
      uVar3 = FUN_1007f1350(*(undefined1 *)(lVar13 + 0xcb));
      fVar5 = 0.0;
      if (uVar3 != 0) {
        fVar5 = (float)((uint)uVar3 * 0x1000 + 0x3b800000);
      }
      fVar17 = fVar10 * fVar10 + fVar15 * fVar15 + fVar16 * fVar16;
      if ((fVar4 * fVar4 < fVar14) || (NAN(fVar14))) {
        fVar10 = 0.0;
        if (0.0 < fVar14) {
          fVar15 = fVar14 * 0.5;
          fVar10 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
          fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar15 * fVar10;
        }
        fVar4 = fVar4 * fVar10;
        *pfVar7 = fVar4 * *pfVar7;
        *(float *)(lVar13 + 0xe4) = fVar4 * *(float *)(lVar13 + 0xe4);
        *(float *)(lVar13 + 0xe8) = fVar4 * *(float *)(lVar13 + 0xe8);
        *(float *)(lVar13 + 0xec) = fVar4 * *(float *)(lVar13 + 0xec);
        if (NAN(fVar14)) {
          pfVar7[0] = 1.0;
          pfVar7[1] = 0.0;
          *(undefined8 *)(lVar13 + 0xe8) = 0;
        }
      }
      if ((fVar5 * fVar5 < fVar17) || (NAN(fVar17))) {
        fVar14 = 0.0;
        if (0.0 < fVar17) {
          fVar10 = fVar17 * 0.5;
          fVar14 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar10 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar10 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar10 * fVar14;
        }
        fVar5 = fVar5 * fVar14;
        *pfVar9 = fVar5 * *pfVar9;
        *(float *)(lVar13 + 0xf4) = fVar5 * *(float *)(lVar13 + 0xf4);
        *(float *)(lVar13 + 0xf8) = fVar5 * *(float *)(lVar13 + 0xf8);
        *(float *)(lVar13 + 0xfc) = fVar5 * *(float *)(lVar13 + 0xfc);
        if (NAN(fVar17)) {
          pfVar9[0] = 1.0;
          pfVar9[1] = 0.0;
          *(undefined8 *)(lVar13 + 0xf8) = 0;
        }
      }
      iVar6 = FUN_1007ef4a0(param_1,lVar13);
      if (iVar6 < iVar8) {
        iVar8 = iVar6;
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + 0x80;
      puVar12 = puVar12 + 0x10;
    } while (0 < param_5);
  }
  return iVar8;
}

