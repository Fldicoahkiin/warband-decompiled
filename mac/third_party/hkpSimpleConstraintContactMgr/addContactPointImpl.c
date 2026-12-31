// hkpSimpleConstraintContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  macOS 0x1007d3d80

undefined2
FUN_1007d3d80(long *param_1,long param_2,long param_3,long param_4,long param_5,undefined8 param_6,
             float *param_7)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ulong uVar4;
  undefined8 uVar5;
  float *pfVar6;
  undefined2 uVar7;
  int iVar8;
  long lVar9;
  char cVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  long local_a0;
  long local_98;
  undefined4 local_90;
  float *local_80;
  undefined8 local_78;
  float *local_70;
  float local_68;
  int local_64;
  long *local_60;
  long local_58;
  long local_50;
  undefined2 local_48;
  undefined2 local_46;
  undefined8 *local_40;
  float *local_38;
  
  uVar3 = *(ushort *)(param_1[0xc] + 4);
  uVar7 = 0xffff;
  if ((int)((uint)*(ushort *)(param_1 + 3) + (uint)uVar3) <=
      (int)(*(ushort *)(param_1[0xc] + 0xc) - 2)) {
    if (uVar3 == 0) {
      (**(code **)(**(long **)(param_5 + 8) + 0x28))(*(long **)(param_5 + 8),param_1 + 0xe);
    }
    uVar7 = FUN_1007b6b50(param_1 + 4,*(undefined8 *)(param_5 + 8),&local_40,&local_38);
    pfVar6 = local_38;
    uVar5 = *(undefined8 *)(param_7 + 2);
    *local_40 = *(undefined8 *)param_7;
    local_40[1] = uVar5;
    uVar5 = *(undefined8 *)(param_7 + 6);
    local_40[2] = *(undefined8 *)(param_7 + 4);
    local_40[3] = uVar5;
    uVar14 = param_1[0x13];
    uVar4 = param_1[0x14];
    local_a0 = CONCAT44(local_a0._4_4_,SQRT(*(float *)(uVar14 + 0xcc) * *(float *)(uVar4 + 0xcc)));
    FUN_1007fb910(local_38 + 4);
    fVar16 = SQRT(*(float *)(uVar14 + 0xd0) * *(float *)(uVar4 + 0xd0)) * 128.0;
    iVar8 = ((uint)fVar16 >> 0x17 & 0xff) - 0x7f;
    if (iVar8 < 0) {
      cVar10 = '\0';
    }
    else {
      uVar11 = (uint)fVar16 & 0x7fffff | 0x800000;
      cVar10 = (char)((uint)fVar16 >> 0x17);
      if (iVar8 < 0x18) {
        cVar10 = (char)(uVar11 >> (0x96U - cVar10 & 0x1f));
      }
      else {
        cVar10 = (char)(uVar11 << (cVar10 + 0x6aU & 0x1f));
      }
      cVar10 = cVar10 * ((~(byte)((uint)fVar16 >> 0x1e) & 2) - 1);
    }
    *(char *)((long)pfVar6 + 0x11) = cVar10;
    *(undefined1 *)((long)pfVar6 + 0x12) = 0;
    lVar12 = param_2;
    do {
      lVar9 = lVar12;
      lVar12 = *(long *)(lVar9 + 0x18);
    } while (*(long *)(lVar9 + 0x18) != 0);
    uVar15 = *(char *)(lVar9 + 0x20) + lVar9;
    bVar1 = *(byte *)(param_1[0xc] + 8);
    bVar2 = *(byte *)(param_1[0xc] + 9);
    if ((uint)bVar1 + (uint)bVar2 != 0) {
      lVar9 = param_3;
      lVar12 = param_2;
      if (uVar15 != uVar14) {
        uVar15 = uVar4;
        lVar9 = param_2;
        lVar12 = param_3;
      }
      uVar11 = 10000 - bVar1;
      if ((uint)bVar2 < 10000 - bVar1) {
        uVar11 = (uint)bVar2;
      }
      if (*(int *)(lVar12 + 8) == -1) {
        if (*(long *)(lVar12 + 0x18) != 0) {
          lVar12 = *(long *)(lVar12 + 0x18);
        }
      }
      else {
      }
      lVar13 = 0;
      if ((lVar12 != 0) && (bVar1 != 0)) {
        do {
          pfVar6[lVar13 + 6] = *(float *)(lVar12 + 8);
          lVar12 = *(long *)(lVar12 + 0x18);
          if (lVar12 == 0) break;
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < (int)(uint)bVar1);
      }
      if ((*(int *)(lVar9 + 8) == -1) && (*(long *)(lVar9 + 0x18) != 0)) {
        lVar9 = *(long *)(lVar9 + 0x18);
      }
      lVar12 = 0;
      if ((lVar9 != 0) && (uVar11 != 0)) {
        do {
          pfVar6[(ulong)bVar1 + lVar12 + 6] = *(float *)(lVar9 + 8);
          lVar9 = *(long *)(lVar9 + 0x18);
          if (lVar9 == 0) break;
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < (int)uVar11);
      }
    }
    uVar14 = param_1[0x13] ^ uVar15 ^ param_1[0x14];
    fVar18 = *param_7 - *(float *)(uVar15 + 0x1c0);
    fVar16 = param_7[1] - *(float *)(uVar15 + 0x1c4);
    fVar19 = param_7[2] - *(float *)(uVar15 + 0x1c8);
    fVar20 = *param_7 - *(float *)(uVar14 + 0x1c0);
    fVar17 = param_7[1] - *(float *)(uVar14 + 0x1c4);
    fVar21 = param_7[2] - *(float *)(uVar14 + 0x1c8);
    fVar16 = (((fVar16 * *(float *)(uVar15 + 0x240) - fVar18 * *(float *)(uVar15 + 0x244)) +
              *(float *)(uVar15 + 0x238)) -
             ((fVar17 * *(float *)(uVar14 + 0x240) - fVar20 * *(float *)(uVar14 + 0x244)) +
             *(float *)(uVar14 + 0x238))) * param_7[6] +
             (((*(float *)(uVar15 + 0x248) * fVar18 - fVar19 * *(float *)(uVar15 + 0x240)) +
              *(float *)(uVar15 + 0x234)) -
             ((*(float *)(uVar14 + 0x248) * fVar20 - fVar21 * *(float *)(uVar14 + 0x240)) +
             *(float *)(uVar14 + 0x234))) * param_7[5] +
             (((*(float *)(uVar15 + 0x244) * fVar19 - fVar16 * *(float *)(uVar15 + 0x248)) +
              *(float *)(uVar15 + 0x230)) -
             ((*(float *)(uVar14 + 0x244) * fVar21 - fVar17 * *(float *)(uVar14 + 0x248)) +
             *(float *)(uVar14 + 0x230))) * param_7[4];
    *local_38 = 0.0;
    local_38[2] = 0.0;
    local_38[3] = 0.0;
    local_90 = 1;
    local_80 = param_7;
    local_70 = local_38;
    local_64 = 0;
    if (*(int *)((long)param_1 + 0xc) == 0) {
      local_46 = *(undefined2 *)((long)param_1 + 0x1a);
    }
    else {
      local_46 = 0;
    }
    local_a0 = param_2;
    local_98 = param_3;
    local_78 = param_6;
    local_68 = fVar16;
    local_60 = param_1;
    local_58 = param_4;
    local_50 = param_5;
    local_48 = uVar7;
    FUN_1007d0f00(param_1[2],&local_a0);
    if (*(short *)(uVar15 + 0x298) != 0) {
      FUN_1007c47a0(uVar15,&local_a0);
    }
    if (*(short *)(uVar14 + 0x298) != 0) {
      FUN_1007c47a0(uVar14,&local_a0);
    }
    if (local_64 == 1) {
      (**(code **)(*param_1 + 0x38))(param_1,uVar7,*(undefined8 *)(param_5 + 8));
      uVar7 = 0xffff;
    }
    else {
      *(undefined2 *)((long)param_1 + 0x1a) = local_46;
      if ((((*(char *)(param_4 + 0x89) == '\0') ||
           (fVar17 = (float)*(byte *)((long)local_38 + 0x11) * 0.0078125, fVar17 != 0.0)) ||
          (NAN(fVar17))) || ((*(short *)(uVar15 + 0x298) != 0 || (*(short *)(uVar14 + 0x298) != 0)))
         ) {
        (**(code **)(**(long **)(param_5 + 8) + 0x38))(*(long **)(param_5 + 8),param_1[0xb],1);
      }
      else {
        fVar18 = *(float *)(uVar15 + 0x22c) + *(float *)(uVar14 + 0x22c) + 1e-10;
        fVar17 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                        0x7f000000U - (int)fVar18);
        fVar17 = (2.0 - fVar18 * fVar17) * fVar17;
        fVar17 = (2.0 - fVar18 * fVar17) * fVar17;
        *local_38 = fVar16 * (2.0 - fVar18 * fVar17) * fVar17 * -0.2;
        local_38[1] = 0.0;
        local_38[5] = 0.0;
      }
    }
  }
  return uVar7;
}

