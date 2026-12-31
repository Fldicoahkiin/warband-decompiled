// Terrain_generator::build_terrain(rglScene*, Ground_paint*, bool)  Linux 0x100d070

/* Terrain_generator::build_terrain(rglScene*, Ground_paint*, bool) */

void __thiscall
Terrain_generator::build_terrain
          (Terrain_generator *this,rglScene *param_1,Ground_paint *param_2,bool param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  rglScene *prVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  Terrain_generator *pTVar12;
  long lVar13;
  Terrain_generator *pTVar14;
  Terrain_generator *pTVar15;
  long *plVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  Terrain_generator *pTVar21;
  long lVar22;
  rglVec3 *prVar23;
  rglVec3 *prVar24;
  undefined4 *puVar25;
  float *pfVar26;
  rglString *prVar27;
  int iVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  Terrain_generator *pTVar32;
  undefined4 *puVar33;
  float *pfVar34;
  float fVar35;
  int iVar36;
  int *piVar37;
  Ground_paint *pGVar38;
  ulong uVar39;
  long in_FS_OFFSET;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float local_130;
  Terrain_generator *local_128;
  Terrain_generator *local_120;
  Terrain_generator *local_118;
  Terrain_generator *local_110;
  ulong local_100;
  Terrain_generator *local_c8;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90 [4];
  rglVec3 local_80 [8];
  float local_78 [2];
  undefined8 local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  pTVar32 = this + 0xb0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pTVar12 = this + 0xfb7458;
  pTVar21 = pTVar32;
  do {
    pTVar14 = pTVar12 + 200;
    *(undefined4 *)pTVar21 = 0;
    *(undefined4 *)(pTVar21 + 4) = 0;
    *(undefined4 *)(pTVar21 + 8) = 0;
    *(undefined8 *)(pTVar21 + 0x10) = 0;
    *(undefined8 *)(pTVar21 + 0x18) = 0;
    *(undefined4 *)(pTVar21 + 0x20) = 0x3f800000;
    pTVar15 = pTVar12;
    do {
      *(undefined8 *)pTVar15 = 0;
      *(undefined8 *)(pTVar15 + 8) = 0;
      pTVar12 = pTVar15 + 0x28;
      *(undefined8 *)(pTVar15 + 0x10) = 0;
      *(undefined8 *)(pTVar15 + 0x18) = 0;
      *(undefined8 *)(pTVar15 + 0x20) = 0;
      pTVar15 = pTVar12;
    } while (pTVar12 != pTVar14);
    pTVar21 = pTVar21 + 0xc0;
  } while (this + 0xfb8010 != pTVar12);
  pTVar12 = this + 0xfb7390;
  do {
    *(undefined8 *)pTVar12 = 0;
    *(undefined8 *)(pTVar12 + 8) = 0;
    pTVar21 = pTVar12 + 0x28;
    *(undefined8 *)(pTVar12 + 0x10) = 0;
    *(undefined8 *)(pTVar12 + 0x18) = 0;
    *(undefined8 *)(pTVar12 + 0x20) = 0;
    iVar28 = DAT_019dc838;
    pTVar12 = pTVar21;
  } while (this + 0xfb7458 != pTVar21);
  uVar10 = *(uint *)(this + 0xc);
  *(undefined4 *)(this + 0xf929e8) = 0;
  iVar17 = DAT_019dc750;
  *(undefined4 *)(this + 0xf929fc) = 0;
  *(undefined4 *)(this + 0xf921b8) = 0;
  *(undefined4 *)(this + 0xf921cc) = 0;
  *(undefined4 *)(this + 0xf925d0) = 0;
  *(undefined4 *)(this + 0xf925e4) = 0;
  *(undefined4 *)(this + 0xf92e00) = 0;
  *(undefined4 *)(this + 0xf92e14) = 0;
  *(undefined4 *)(this + 0xfb72ac) = 0;
  *(undefined4 *)(this + 0xfb72b0) = 0;
  *(rglScene **)(this + 0xf921a8) = param_1;
  fVar45 = (float)((iVar17 - 1U & *(uint *)(this + 0x14)) + 2);
  this[0xf932a5] =
       (Terrain_generator)
       ((byte)((byte)((uint)(((int)DAT_019dc748 + -1) * -0x80000000) >> 0x18) &
              (byte)(uVar10 >> 0x18)) >> 7 & (byte)((int)DAT_019dc748 + -1));
  iVar17 = DAT_019dc790;
  this[0xf932a5] = (Terrain_generator)((byte)this[0xf932a5] & 1);
  uVar8 = iVar17 - 1;
  *(float *)(this + 0xf921b0) = fVar45;
  fVar40 = (float)(uVar8 & (uVar8 * 0x400 & uVar10) >> 10);
  *(float *)(this + 0xb58) = (float)(uVar10 & uVar8);
  *(float *)(this + 0xb5c) = fVar40;
  iVar17 = (int)((float)(uVar10 & uVar8) / fVar45);
  *(int *)(this + 0xb60) = iVar17;
  iVar9 = (int)(fVar40 / fVar45);
  *(int *)(this + 0xb64) = iVar9;
  if (iVar17 < 0xfb) {
    if (iVar9 < 0xfb) {
      if (0x27 < iVar17) goto LAB_0100d3d9;
    }
    else {
      *(undefined4 *)(this + 0xb64) = 0xfa;
      fVar40 = 250.0;
      if (0x27 < iVar17) goto LAB_0100d2b6;
      iVar9 = 0xfa;
    }
    *(undefined4 *)(this + 0xb60) = 0x28;
LAB_0100d3d9:
    if (iVar9 < 0x28) {
      *(undefined4 *)(this + 0xb64) = 0x28;
      iVar17 = *(int *)(this + 0xb60);
      fVar40 = 40.0;
    }
    else {
      iVar17 = *(int *)(this + 0xb60);
      fVar40 = (float)iVar9;
    }
  }
  else {
    *(undefined4 *)(this + 0xb60) = 0xfa;
    if (iVar9 < 0xfb) goto LAB_0100d3d9;
    *(undefined4 *)(this + 0xb64) = 0xfa;
    fVar40 = 250.0;
    iVar17 = 0xfa;
  }
LAB_0100d2b6:
  *(undefined4 *)(this + 0xf9321c) = 0;
  *(undefined4 *)(this + 0xf93220) = 0;
  *(undefined4 *)(this + 0xf93224) = 0;
  uVar10 = (iVar28 - 1U & *(uint *)this) * 0x343fd + 0x269ec3;
  *(float *)(this + 0xb5c) = fVar40 * fVar45;
  *(float *)(this + 0xb58) = (float)iVar17 * fVar45;
  do {
    *(undefined4 *)pTVar32 = 0xffffffff;
    uVar4 = ground_specs._152_8_;
    pTVar32 = pTVar32 + 0xc0;
  } while (pTVar32 != this + 0xbf0);
  if ((uVar10 >> 0x10 & 1) == 1) {
    *(undefined4 *)(this + 0xb0) = 1;
    *(undefined8 *)(this + 0xc0) = ground_specs._344_8_;
    *(undefined4 *)(this + 0xd0) = ground_specs._376_4_;
    uVar3 = ground_specs._380_4_;
    *(undefined4 *)(this + 0xb8) = 0xffffffff;
    *(undefined4 *)(this + 0xb4) = uVar3;
  }
  else {
    *(undefined4 *)(this + 0xb0) = 0;
    *(undefined4 *)(this + 0xd0) = ground_specs._184_4_;
    *(undefined8 *)(this + 0xc0) = uVar4;
    uVar3 = ground_specs._188_4_;
    *(undefined4 *)(this + 0xb8) = 0xffffffff;
    *(undefined4 *)(this + 0xb4) = uVar3;
  }
  iVar28 = DAT_019dc760;
  *(undefined4 *)(this + 0xf93218) = 0x3e428f5c;
  vc_rand_seed = uVar10 * 0x343fd + 0x269ec3;
  switch(iVar28 - 1U & ((iVar28 - 1U) * 0x10000000 & *(uint *)(this + 0x10)) >> 0x1c) {
  default:
    lVar22 = 5;
    lVar19 = 2;
    lVar13 = -1;
    break;
  case 2:
    lVar22 = 5;
    lVar19 = 3;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    lVar13 = 3;
    break;
  case 3:
    lVar22 = 5;
    lVar19 = 2;
    lVar13 = 2;
    break;
  case 4:
  case 0xc:
    lVar22 = 4;
    goto LAB_01010662;
  case 5:
  case 0xd:
    *(undefined4 *)(this + 0xf93218) = 0x3e851eb8;
    lVar22 = 6;
LAB_01010662:
    *(int *)(this + 0x170) = (int)lVar22;
    lVar13 = lVar22 * 0xc0;
    *(undefined8 *)(this + 0x180) = *(undefined8 *)(ground_specs + lVar13 + 0x98);
    *(undefined4 *)(this + 400) = *(undefined4 *)(ground_specs + lVar13 + 0xb8);
    uVar3 = *(undefined4 *)(ground_specs + lVar13 + 0xbc);
    *(undefined4 *)(this + 0x178) = 0xffffffff;
    *(undefined4 *)(this + 0x230) = 0xffffffff;
    *(undefined4 *)(this + 0x2f0) = 8;
    *(undefined4 *)(this + 0x174) = uVar3;
    *(undefined8 *)(this + 0x300) = ground_specs._1688_8_;
    *(undefined4 *)(this + 0x310) = ground_specs._1720_4_;
    uVar3 = ground_specs._1724_4_;
    *(undefined4 *)(this + 0x2f8) = 0xffffffff;
    *(undefined8 *)(this + 0x188) = 0;
    *(undefined4 *)(this + 0x2f4) = uVar3;
    goto LAB_0100d571;
  case 10:
    lVar22 = 7;
    lVar19 = 3;
    lVar13 = -1;
    break;
  case 0xb:
    lVar22 = 7;
    lVar19 = 2;
    lVar13 = 7;
  }
  *(int *)(this + 0x170) = (int)lVar22;
  lVar30 = lVar22 * 0xc0;
  *(undefined8 *)(this + 0x180) = *(undefined8 *)(ground_specs + lVar30 + 0x98);
  *(undefined4 *)(this + 400) = *(undefined4 *)(ground_specs + lVar30 + 0xb8);
  uVar3 = *(undefined4 *)(ground_specs + lVar30 + 0xbc);
  *(int *)(this + 0x230) = (int)lVar19;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  lVar19 = lVar19 * 0xc0;
  *(undefined4 *)(this + 0x174) = uVar3;
  *(undefined8 *)(this + 0x240) = *(undefined8 *)(ground_specs + lVar19 + 0x98);
  *(undefined4 *)(this + 0x250) = *(undefined4 *)(ground_specs + lVar19 + 0xb8);
  uVar3 = *(undefined4 *)(ground_specs + lVar19 + 0xbc);
  *(undefined4 *)(this + 0x238) = 0xffffffff;
  *(undefined4 *)(this + 0x2f0) = 8;
  *(undefined4 *)(this + 0x234) = uVar3;
  *(undefined8 *)(this + 0x300) = ground_specs._1688_8_;
  *(undefined4 *)(this + 0x310) = ground_specs._1720_4_;
  uVar3 = ground_specs._1724_4_;
  *(undefined4 *)(this + 0x2f8) = 0xffffffff;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x2f4) = uVar3;
  if ((int)lVar13 != -1) {
    lVar22 = lVar13;
    if (*(long *)(ground_specs + lVar13 * 0xc0 + 0xa0) != 0) {
      *(long *)(this + 0x188) = *(long *)(ground_specs + lVar13 * 0xc0 + 0xa0);
    }
  }
LAB_0100d571:
  uVar4 = *(undefined8 *)(ground_specs + lVar22 * 0xc0 + 0xb0);
  iVar28 = 0;
  *(undefined8 *)(this + 0xf9325c) = *(undefined8 *)(ground_specs + lVar22 * 0xc0 + 0xa8);
  pTVar32 = this + 0xbf4;
  *(undefined8 *)(this + 0xf93264) = uVar4;
  pTVar12 = pTVar32;
  do {
    if (-1 < *(int *)(this + 0xb60)) {
      iVar17 = 0;
      pTVar21 = pTVar12;
      do {
        pTVar14 = pTVar21 + -0x38;
        fVar40 = *(float *)(this + 0xf921b0);
        *(float *)(pTVar21 + -0x7c) = 0.0;
        *(float *)(pTVar21 + -0x70) = -NAN;
        *(float *)(pTVar21 + -0x74) = -NAN;
        *(float *)(pTVar21 + -0x68) = 0.0;
        *(float *)(pTVar21 + -0x6c) = 1.0;
        fVar45 = fVar40 * (float)iVar28;
        *(float *)(pTVar21 + -0x4c) = 0.0;
        *(float *)(pTVar21 + -0x48) = 1.0;
        *(float *)(pTVar21 + -0x40) = -NAN;
        *(float *)(pTVar21 + -0x80) = fVar45;
        *(float *)(pTVar21 + -0x50) = fVar45 * 0.7;
        fVar40 = fVar40 * (float)iVar17;
        *(float *)(pTVar21 + -0x84) = fVar40;
        *(float *)(pTVar21 + -0x54) = fVar40 * 0.7;
        do {
          *(float *)pTVar14 = 0.0;
          pTVar14 = pTVar14 + 4;
        } while (pTVar14 != pTVar21);
        *(float *)(pTVar21 + -0x3c) = 1.0;
        *(float *)pTVar21 = *(float *)(pTVar21 + -0x7c);
        *(float *)(pTVar21 + 4) = 0.0;
        *(float *)(pTVar21 + 8) = -NAN;
        *(float *)(pTVar21 + 0xc) = 1.0;
        iVar17 = iVar17 + 1;
        pTVar21 = pTVar21 + 0x911c;
      } while (iVar17 <= *(int *)(this + 0xb60));
    }
    iVar28 = iVar28 + 1;
    pTVar12 = pTVar12 + 0x94;
  } while (iVar28 <= *(int *)(this + 0xb64));
  iVar28 = 0;
  pTVar12 = this + 0x8e5218;
  if (0 < *(int *)(this + 0xb64)) {
    do {
      if (0 < *(int *)(this + 0xb60)) {
        iVar17 = 0;
        pTVar21 = pTVar12;
        do {
          *(undefined4 *)(pTVar21 + -0x34) = 0;
          *(undefined4 *)(pTVar21 + -0x30) = 0;
          *(undefined4 *)(pTVar21 + -0x2c) = 0;
          *(undefined4 *)(pTVar21 + -0x28) = 0;
          *(undefined4 *)(pTVar21 + -0x24) = 0;
          *(undefined4 *)(pTVar21 + -0x20) = 0x3f800000;
          *(undefined4 *)(pTVar21 + -0x18) = 0;
          *(undefined4 *)(pTVar21 + -0x14) = 0;
          *(undefined4 *)(pTVar21 + -0x10) = 0x3f800000;
          *(undefined4 *)(pTVar21 + -8) = 0xffffffff;
          *(undefined4 *)(pTVar21 + -4) = 0xffffffff;
          pTVar14 = pTVar21;
          do {
            *(undefined4 *)pTVar14 = 0;
            pTVar14 = pTVar14 + 4;
          } while (pTVar21 + 0x3c != pTVar14);
          iVar17 = iVar17 + 1;
          pTVar21 = pTVar21 + 28000;
        } while (iVar17 < *(int *)(this + 0xb60));
      }
      iVar28 = iVar28 + 1;
      pTVar12 = pTVar12 + 0x70;
    } while (iVar28 < *(int *)(this + 0xb64));
  }
  build_initial_height_map(this);
  vc_rand_seed = DAT_019dc838 - 1U & *(uint *)(this + 4);
  plot_tracks(this);
  iVar28 = *(int *)(this + 0xb64);
  lVar22 = (long)iVar28;
  local_130 = 0.0;
  fVar40 = local_130;
  if (-1 < iVar28) {
    uVar10 = *(uint *)(this + 0xb60);
    pTVar12 = this + 0xb78;
    bVar6 = false;
    iVar17 = 0;
    uVar8 = vc_rand_seed;
    do {
      if (-1 < (int)uVar10) {
        iVar9 = 0;
        pTVar21 = pTVar12;
        do {
          fVar45 = *(float *)pTVar21;
          piVar37 = &DAT_01434588;
          iVar20 = 1;
          iVar36 = 0;
          fVar46 = 1.0;
          fVar41 = fVar45;
          while( true ) {
            iVar20 = iVar20 + iVar17;
            iVar36 = iVar36 + iVar9;
            if ((((byte)~(byte)((uint)iVar20 >> 0x18) >> 7 & iVar20 <= iVar28 &
                 iVar36 <= (int)uVar10) != 0) && (-1 < iVar36)) {
              fVar46 = fVar46 + 1.0;
              fVar41 = fVar41 + *(float *)(this + (long)iVar36 * 0x911c + (long)iVar20 * 0x94 +
                                                  0xb78);
            }
            if (piVar37 == (int *)&DAT_014345c0) break;
            iVar36 = *piVar37;
            iVar20 = piVar37[1];
            piVar37 = piVar37 + 2;
          }
          fVar41 = fVar41 / fVar46 - fVar45;
          if (fVar41 < -10.0) {
            fVar41 = -10.0;
          }
          else {
            fVar41 = (float)((uint)fVar41 & -(uint)(fVar41 <= 2.0) |
                            ~-(uint)(fVar41 <= 2.0) & 0x40000000);
          }
          iVar9 = iVar9 + 1;
          uVar8 = uVar8 * 0x343fd + 0x269ec3;
          fVar45 = fVar45 + fVar41 * (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 +
                                     0.2);
          *(float *)pTVar21 = fVar45;
          *(float *)(pTVar21 + 0x7c) = fVar45;
          pTVar21 = pTVar21 + 0x911c;
        } while (iVar9 != uVar10 + 1);
        bVar6 = true;
      }
      iVar17 = iVar17 + 1;
      pTVar12 = pTVar12 + 0x94;
    } while (iVar17 != iVar28 + 1);
    if (bVar6) {
      vc_rand_seed = uVar8;
    }
    if (iVar28 != 0) {
      pTVar12 = this + 0x8e51f0;
      local_130 = 1.4013e-45;
      fVar45 = 0.0;
      while( true ) {
        fVar41 = local_130;
        if (0 < (int)uVar10) {
          pTVar21 = pTVar12;
          fVar46 = 0.0;
          do {
            fVar35 = (float)((int)fVar46 + 1);
            iVar28 = 0;
            pTVar14 = pTVar21;
            do {
              if (*(int *)(pTVar21 + -0xc) == 0) {
                local_98 = fVar35;
                local_94 = fVar45;
                if (iVar28 == 0) {
                  local_90[0] = fVar46;
                  local_90[2] = fVar46;
                  local_90[3] = fVar45;
                  local_90[1] = fVar41;
                  lVar22 = (long)(int)fVar35;
                }
                else {
                  local_90[0] = fVar35;
                  local_90[2] = fVar46;
                  local_90[1] = fVar41;
                  local_90[3] = fVar41;
                  lVar22 = (long)(int)fVar35;
                }
              }
              else {
                local_98 = fVar46;
                local_94 = fVar45;
                local_90[0] = fVar35;
                if (iVar28 == 0) {
                  local_90[1] = fVar45;
                  local_90[2] = fVar35;
                  local_90[3] = fVar41;
                  lVar22 = (long)(int)fVar46;
                }
                else {
                  local_90[2] = fVar46;
                  local_90[1] = fVar41;
                  local_90[3] = fVar41;
                  lVar22 = (long)(int)fVar46;
                }
              }
              lVar13 = 0;
              fVar48 = fVar45;
              while( true ) {
                lVar22 = lVar22 * 0x911c + (long)(int)fVar48 * 0x94;
                uVar4 = *(undefined8 *)(this + lVar22 + 0xb70);
                *(undefined8 *)((long)local_78 + lVar13 * 2 + 8) =
                     *(undefined8 *)(this + lVar22 + 0xb78);
                *(undefined8 *)((long)local_78 + lVar13 * 2) = uVar4;
                if (lVar13 + 8 == 0x18) break;
                lVar22 = (long)*(int *)((long)local_90 + lVar13);
                fVar48 = *(float *)((long)local_90 + lVar13 + 4);
                lVar13 = lVar13 + 8;
              }
              fVar49 = (local_64 - local_78[1]) * (local_50 - (float)local_70) -
                       (local_60 - (float)local_70) * (local_54 - local_78[1]);
              fVar48 = (local_60 - (float)local_70) * (local_58 - local_78[0]) -
                       (local_50 - (float)local_70) * (local_68 - local_78[0]);
              fVar43 = (local_68 - local_78[0]) * (local_54 - local_78[1]) -
                       (local_58 - local_78[0]) * (local_64 - local_78[1]);
              fVar47 = fVar49 * fVar49 + fVar48 * fVar48 + fVar43 * fVar43;
              fVar42 = SQRT(fVar47);
              local_94 = fVar45;
              if (NAN(fVar42)) {
                fVar42 = sqrtf(fVar47);
              }
              if (1e-10 < fVar42) {
                fVar42 = 1.0 / fVar42;
                fVar48 = fVar48 * fVar42;
                fVar49 = fVar49 * fVar42;
                fVar42 = fVar42 * fVar43;
              }
              else {
                fVar49 = fVar40;
                fVar48 = 1.0;
                fVar42 = fVar40;
              }
              local_110 = (Terrain_generator *)((ulong)local_110 & 0xffffffff00000000);
              iVar28 = iVar28 + 1;
              *(ulong *)pTVar14 = CONCAT44(fVar48,fVar49);
              *(ulong *)(pTVar14 + 8) = (ulong)(uint)fVar42 | (ulong)local_110;
              pTVar14 = pTVar14 + 0x10;
            } while (iVar28 != 2);
            pTVar21 = pTVar21 + 28000;
            fVar46 = fVar35;
          } while ((int)fVar35 < *(int *)(this + 0xb60));
          lVar22 = (long)*(int *)(this + 0xb64);
        }
        pTVar12 = pTVar12 + 0x70;
        if ((int)lVar22 <= (int)fVar41) break;
        uVar10 = *(uint *)(this + 0xb60);
        local_130 = (float)((int)fVar41 + 1);
        fVar45 = fVar41;
      }
      if ((int)lVar22 < 0) goto LAB_0100e6bc;
      uVar10 = *(uint *)(this + 0xb60);
    }
    pTVar12 = this + 0xb90;
    iVar28 = 0;
    pTVar21 = pTVar12;
    do {
      pTVar14 = pTVar21;
      if (-1 < (int)uVar10) {
        do {
          *(float *)pTVar14 = 0.0;
          *(float *)(pTVar14 + 4) = 0.0;
          pTVar15 = pTVar14 + 0x911c;
          *(float *)(pTVar14 + 8) = 0.0;
          pTVar14 = pTVar15;
        } while (pTVar21 + (ulong)uVar10 * 0x911c + 0x911c != pTVar15);
      }
      iVar28 = iVar28 + 1;
      pTVar21 = pTVar21 + 0x94;
    } while (iVar28 <= (int)lVar22);
    if (0 < (int)lVar22) {
      local_120 = this + 0x8e51f0;
      fVar45 = 1.4013e-45;
      do {
        fVar46 = (float)((int)fVar45 + -1);
        pTVar21 = local_120;
        fVar41 = 0.0;
        if (0 < (int)uVar10) {
          do {
            fVar35 = *(float *)(pTVar21 + -0xc);
            fVar48 = (float)((int)fVar41 + 1);
            iVar28 = 0;
            pTVar14 = pTVar21;
            do {
              if (fVar35 == 0.0) {
                local_98 = fVar48;
                local_94 = fVar46;
                if (iVar28 == 0) {
                  local_90[0] = fVar41;
                  local_90[1] = fVar45;
                  lVar22 = (long)(int)fVar48;
                  local_90[2] = fVar41;
                  local_90[3] = fVar46;
                }
                else {
                  local_90[0] = fVar48;
                  local_90[1] = fVar45;
                  lVar22 = (long)(int)fVar48;
                  local_90[2] = fVar41;
                  local_90[3] = fVar45;
                }
              }
              else {
                local_98 = fVar41;
                local_94 = fVar46;
                local_90[0] = fVar48;
                if (iVar28 == 0) {
                  local_90[1] = fVar46;
                  local_90[2] = fVar48;
                  lVar22 = (long)(int)fVar41;
                  local_90[3] = fVar45;
                }
                else {
                  local_90[1] = fVar45;
                  local_90[2] = fVar41;
                  lVar22 = (long)(int)fVar41;
                  local_90[3] = fVar45;
                }
              }
              prVar24 = (rglVec3 *)&local_98;
              fVar49 = fVar46;
              while( true ) {
                prVar23 = prVar24 + 8;
                fVar42 = *(float *)(pTVar14 + 4);
                fVar43 = *(float *)(pTVar14 + 8);
                lVar22 = lVar22 * 0x911c + (long)(int)fVar49 * 0x94;
                *(float *)(this + lVar22 + 0xb90) =
                     *(float *)pTVar14 + *(float *)(this + lVar22 + 0xb90);
                *(float *)(this + lVar22 + 0xb94) = fVar42 + *(float *)(this + lVar22 + 0xb94);
                *(float *)(this + lVar22 + 0xb98) = fVar43 + *(float *)(this + lVar22 + 0xb98);
                if (local_80 == prVar23) break;
                lVar22 = (long)*(int *)prVar23;
                fVar49 = *(float *)(prVar24 + 0xc);
                prVar24 = prVar23;
              }
              iVar28 = iVar28 + 1;
              pTVar14 = pTVar14 + 0x10;
            } while (iVar28 != 2);
            pTVar21 = pTVar21 + 28000;
            fVar41 = fVar48;
          } while ((int)fVar48 < *(int *)(this + 0xb60));
          lVar22 = (long)*(int *)(this + 0xb64);
          local_94 = fVar46;
        }
        local_120 = local_120 + 0x70;
        bVar6 = (int)fVar45 < (int)lVar22;
        fVar45 = (float)((int)fVar45 + 1);
      } while (bVar6);
    }
    if (-1 < (int)lVar22) {
      iVar28 = 0;
      do {
        iVar17 = 0;
        pTVar21 = pTVar12;
        if (-1 < *(int *)(this + 0xb60)) {
          do {
            fVar45 = *(float *)(pTVar21 + 8) * *(float *)(pTVar21 + 8) +
                     *(float *)(pTVar21 + 4) * *(float *)(pTVar21 + 4) +
                     *(float *)pTVar21 * *(float *)pTVar21;
            fVar41 = SQRT(fVar45);
            if (NAN(fVar41)) {
              fVar41 = sqrtf(fVar45);
            }
            if (fVar41 <= 1e-10) {
              *(float *)pTVar21 = 0.0;
              *(float *)(pTVar21 + 4) = 1.0;
              *(float *)(pTVar21 + 8) = 0.0;
            }
            else {
              fVar41 = 1.0 / fVar41;
              *(float *)pTVar21 = *(float *)pTVar21 * fVar41;
              *(float *)(pTVar21 + 4) = *(float *)(pTVar21 + 4) * fVar41;
              *(float *)(pTVar21 + 8) = fVar41 * *(float *)(pTVar21 + 8);
            }
            iVar17 = iVar17 + 1;
            pTVar21 = pTVar21 + 0x911c;
          } while (iVar17 <= *(int *)(this + 0xb60));
          lVar22 = (long)*(int *)(this + 0xb64);
        }
        iVar28 = iVar28 + 1;
        pTVar12 = pTVar12 + 0x94;
      } while (iVar28 <= (int)lVar22);
      if (-1 < (int)lVar22) {
        local_120 = this + 0xbbc;
        iVar28 = 0;
        do {
          iVar17 = 0;
          pTVar12 = local_120;
          if (-1 < *(int *)(this + 0xb60)) {
            do {
              if (((*(int *)(this + 0x178) == -1) ||
                  (((uint)*(float *)(pTVar12 + -0x30) & 1 << ((byte)*(int *)(this + 0x178) & 0x1f))
                   != 0)) && (*(float *)(pTVar12 + -0x44) <= 10000.0)) {
                fVar41 = ((1.0 - *(float *)(pTVar12 + -0x24)) - *(float *)(this + 0xf93218)) * 12.0;
                fVar45 = 1.0;
                if ((0.0 <= fVar41) && (fVar45 = fVar40, fVar41 < 1.0)) {
                  fVar45 = 1.0 - fVar41;
                }
                *(float *)pTVar12 = fVar45;
              }
              if (-1 < *(int *)(this + 0x230)) {
                local_70._0_4_ = 0.0;
                local_78[0] = (float)iVar17;
                local_78[1] = (float)iVar28;
                rgl_recursive_turbulance(15.0,0.6,3,0,(rglVec3 *)local_78,(rglVec3 *)&local_98);
                fVar45 = (local_98 + local_94 + local_90[0]) * 4.5 + 0.7;
                if (0.0 <= fVar45) {
                  if (fVar45 < 1.0) {
                    *(float *)(pTVar12 + 4) = *(float *)pTVar12 * fVar45;
                    if (fVar45 <= 0.99) goto LAB_0100e0f4;
                  }
                  else {
                    *(float *)(pTVar12 + 4) = *(float *)pTVar12;
                  }
                  *(float *)pTVar12 = 0.0;
                }
                else {
                  *(float *)(pTVar12 + 4) = *(float *)pTVar12 * 0.0;
                }
              }
LAB_0100e0f4:
              if ((this[0xf932a5] != (Terrain_generator)0x0) &&
                 (*(float *)(pTVar12 + -0x44) <= 0.0 && *(float *)(pTVar12 + -0x44) != 0.0)) {
                *(float *)(pTVar12 + 8) = 1.0;
              }
              iVar17 = iVar17 + 1;
              pTVar12 = pTVar12 + 0x911c;
            } while (iVar17 <= *(int *)(this + 0xb60));
            lVar22 = (long)*(int *)(this + 0xb64);
          }
          iVar28 = iVar28 + 1;
          local_120 = local_120 + 0x94;
          iVar17 = (int)lVar22;
        } while (iVar28 <= iVar17);
        if (iVar17 < 1) {
          if (iVar17 < 0) goto LAB_0100e6bc;
          uVar10 = *(uint *)(this + 0xb60);
        }
        else {
          local_110 = this + 0x8e51e4;
          iVar28 = *(int *)(this + 0xb60);
          local_118 = this + 0xb70;
          uVar10 = 1;
          do {
            if (0 < iVar28) {
              pTVar12 = this + (ulong)uVar10 * 0x94 + 0x9c8c;
              pTVar21 = local_110;
              pTVar14 = local_118;
              iVar9 = 1;
              do {
                local_98 = 1.12104e-44;
                local_94 = 2.8026e-45;
                local_90[0] = 1.4013e-45;
                local_90[1] = 0.0;
                lVar13 = 0;
                iVar20 = 0;
                iVar36 = 0;
                while( true ) {
                  iVar36 = iVar9 + -1 + iVar36;
                  iVar20 = iVar20 + (uVar10 - 1);
                  if (((byte)((byte)~(byte)((uint)iVar36 >> 0x18) >> 7 & iVar36 <= iVar28 &
                             (byte)~(byte)((uint)iVar20 >> 0x18) >> 7) == 0) || (iVar17 < iVar20)) {
                    *(undefined4 *)((rglVec3 *)local_78 + lVar13) = 0xffffffff;
                  }
                  else {
                    iVar18 = 0;
                    pTVar15 = this + (long)iVar36 * 0x911c + 0xbbc + (long)iVar20 * 0x94;
                    iVar36 = 1;
                    do {
                      if (0.4 < *(float *)pTVar15) {
                        iVar18 = iVar36;
                      }
                      iVar36 = iVar36 + 1;
                      pTVar15 = pTVar15 + 4;
                    } while (iVar36 != 0xf);
                    *(int *)((rglVec3 *)local_78 + lVar13) = iVar18;
                  }
                  if (lVar13 == 0xc) break;
                  lVar13 = lVar13 + 4;
                  lVar19 = (long)*(int *)((rglVec3 *)&local_98 + lVar13);
                  iVar36 = *(int *)(&UNK_01434580 + lVar19 * 8);
                  iVar20 = *(int *)(&UNK_01434584 + lVar19 * 8);
                }
                uVar29 = 0xffffffff;
                prVar24 = (rglVec3 *)local_78;
                uVar8 = 0;
                do {
                  uVar31 = uVar8 + 1;
                  if ((local_78[uVar31 & 3] != *(float *)prVar24) &&
                     (*(float *)prVar24 != local_78[uVar8 + 3 & 3])) {
                    uVar29 = uVar8;
                  }
                  prVar24 = prVar24 + 4;
                  uVar8 = uVar31;
                } while (uVar31 != 4);
                if (uVar29 == 0xffffffff) {
                  fVar45 = *(float *)(pTVar14 + 4);
                  fVar41 = *(float *)(pTVar14 + 8);
                  fVar46 = *(float *)pTVar14;
                  if ((*(float *)(pTVar12 + 8) - fVar41) *
                      ((*(float *)(pTVar12 + -0x9118) - fVar45) *
                       (*(float *)(pTVar14 + 0x911c) - fVar46) -
                      (*(float *)(pTVar12 + -0x911c) - fVar46) *
                      (*(float *)(pTVar14 + 0x9120) - fVar45)) +
                      (*(float *)(pTVar12 + 4) - fVar45) *
                      ((*(float *)(pTVar14 + 0x9124) - fVar41) *
                       (*(float *)(pTVar12 + -0x911c) - fVar46) -
                      (*(float *)(pTVar12 + -0x9114) - fVar41) *
                      (*(float *)(pTVar14 + 0x911c) - fVar46)) +
                      (*(float *)pTVar12 - fVar46) *
                      ((*(float *)(pTVar14 + 0x9120) - fVar45) *
                       (*(float *)(pTVar12 + -0x9114) - fVar41) -
                      (*(float *)(pTVar14 + 0x9124) - fVar41) *
                      (*(float *)(pTVar12 + -0x9118) - fVar45)) <= 0.0) {
                    *(undefined4 *)pTVar21 = 1;
                  }
                  else {
                    *(undefined4 *)pTVar21 = 0;
                  }
                }
                else if ((uVar29 & 0xfffffffd) == 0) {
                  *(undefined4 *)pTVar21 = 0;
                }
                else {
                  *(undefined4 *)pTVar21 = 1;
                }
                pTVar21 = pTVar21 + 28000;
                pTVar12 = pTVar12 + 0x911c;
                pTVar14 = pTVar14 + 0x911c;
                bVar6 = iVar9 < iVar28;
                iVar9 = iVar9 + 1;
              } while (bVar6);
            }
            local_110 = local_110 + 0x70;
            local_118 = local_118 + 0x94;
            bVar6 = (int)uVar10 < iVar17;
            uVar10 = uVar10 + 1;
          } while (bVar6);
          iVar28 = 0;
          uVar10 = *(uint *)(this + 0xb60);
          pTVar12 = this + 0x8e51ec;
          do {
            if (0 < (int)uVar10) {
              iVar9 = 0;
              pTVar21 = pTVar12;
              do {
                local_98 = 1.12104e-44;
                local_94 = 2.8026e-45;
                lVar13 = 0;
                local_90[0] = 1.4013e-45;
                local_90[1] = 0.0;
                iVar20 = 0;
                iVar36 = 0;
                while( true ) {
                  iVar36 = iVar36 + iVar9;
                  iVar20 = iVar20 + iVar28;
                  if ((((iVar36 <= (int)uVar10 & (byte)~(byte)((uint)iVar36 >> 0x18) >> 7) == 0) ||
                      (iVar20 < 0)) || (iVar17 < iVar20)) {
                    *(undefined4 *)((rglVec3 *)local_78 + lVar13) = 0xffffffff;
                  }
                  else {
                    iVar18 = 0;
                    iVar11 = 1;
                    pTVar14 = this + (long)iVar36 * 0x911c + 0xbbc + (long)iVar20 * 0x94;
                    do {
                      if (0.4 < *(float *)pTVar14) {
                        iVar18 = iVar11;
                      }
                      iVar11 = iVar11 + 1;
                      pTVar14 = pTVar14 + 4;
                    } while (iVar11 != 0xf);
                    *(int *)((rglVec3 *)local_78 + lVar13) = iVar18;
                  }
                  if (lVar13 == 0xc) break;
                  lVar13 = lVar13 + 4;
                  lVar19 = (long)*(int *)((rglVec3 *)&local_98 + lVar13);
                  iVar36 = *(int *)(&UNK_01434580 + lVar19 * 8);
                  iVar20 = *(int *)(&UNK_01434584 + lVar19 * 8);
                }
                if (*(int *)(pTVar21 + -8) == 0) {
                  fVar45 = local_78[1];
                  if (0 < (int)local_78[1]) goto LAB_0100e57d;
                  fVar41 = (float)local_70;
                  if ((int)(float)local_70 < 1) {
                    fVar41 = local_70._4_4_;
                  }
                  fVar45 = local_70._4_4_;
                  if ((int)local_70._4_4_ < 1) {
                    fVar45 = local_78[0];
                  }
                  *(float *)pTVar21 = fVar41;
                }
                else {
                  fVar45 = local_78[0];
                  if ((int)local_78[0] < 1) {
                    fVar45 = (float)local_70;
                    if ((int)(float)local_70 < 1) {
                      fVar45 = local_70._4_4_;
                    }
                    *(float *)pTVar21 = fVar45;
                    fVar45 = local_78[1];
                    if ((int)local_78[1] < 1) {
                      fVar45 = (float)local_70;
                    }
                  }
                  else {
LAB_0100e57d:
                    *(float *)pTVar21 = fVar45;
                  }
                }
                *(float *)(pTVar21 + -4) = fVar45;
                uVar10 = *(uint *)(this + 0xb60);
                iVar9 = iVar9 + 1;
                pTVar21 = pTVar21 + 28000;
              } while (iVar9 < (int)uVar10);
            }
            iVar28 = iVar28 + 1;
            pTVar12 = pTVar12 + 0x70;
          } while (iVar28 < iVar17);
        }
        bVar6 = false;
        uVar8 = vc_rand_seed;
        do {
          if (-1 < (int)uVar10) {
            pTVar12 = pTVar32;
            do {
              if (*(float *)(pTVar12 + -0x34) + *(float *)(pTVar12 + -0x38) < 0.5) {
                uVar8 = uVar8 * 0x343fd + 0x269ec3;
                bVar6 = true;
                fVar45 = (1.0 - *(float *)(pTVar12 + -0x38)) * *(float *)(this + 0xf921b0) * 0.7 *
                         ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5);
                *(float *)pTVar12 = *(float *)pTVar12 + fVar45;
                *(float *)(pTVar12 + -0x7c) = fVar45 + *(float *)(pTVar12 + -0x7c);
              }
              pTVar12 = pTVar12 + 0x911c;
            } while (pTVar32 + (ulong)uVar10 * 0x911c + 0x911c != pTVar12);
          }
          pTVar32 = pTVar32 + 0x94;
        } while (pTVar32 != this + lVar22 * 0x94 + 0xc88);
        if (bVar6) {
          vc_rand_seed = uVar8;
        }
      }
    }
  }
LAB_0100e6bc:
  if ((param_2 != (Ground_paint *)0x0) && (param_3)) {
    pGVar38 = param_2 + 0xb0;
    if (rgl_config._196_4_ == 0) {
      do {
        if (*(void **)pGVar38 != (void *)0x0) {
          operator_delete__(*(void **)pGVar38);
        }
        *(undefined8 *)pGVar38 = 0;
        *(undefined4 *)(pGVar38 + -8) = 0xffffffff;
        pGVar38 = pGVar38 + 0xa8;
      } while (param_2 + 0x938 != pGVar38);
      *(int *)(param_2 + 0x898) = *(int *)(this + 0xb60) + 1;
      iVar28 = *(int *)(this + 0xb64);
      *(undefined4 *)param_2 = 0xd;
      *(int *)(param_2 + 0x89c) = iVar28 + 1;
      pGVar38 = param_2 + 0x10;
      do {
        *(undefined4 *)(pGVar38 + 0x98) = 0xffffffff;
        prVar27 = (rglString *)(pGVar38 + 0xa8);
        rglString::operator=((rglString *)pGVar38,"none");
        pGVar38 = (Ground_paint *)prVar27;
      } while ((rglString *)(param_2 + 0x748) != prVar27);
      *(undefined4 *)(param_2 + 4) = 0xb;
      *(undefined4 *)(param_2 + 8) = 0xc;
      *(undefined4 *)(param_2 + 0x7e0) = 0xffffe18f;
      *(undefined4 *)(param_2 + 0x888) = 0xffffceeb;
      rglString::operator=((rglString *)(param_2 + 0x748),"ground_elevation");
      rglString::operator=
                ((rglString *)(param_2 + (long)*(int *)(param_2 + 8) * 0xa8 + 0x10),
                 "ground_leveling");
      *(undefined4 *)param_2 = 0;
      if (*(int *)(param_2 + 0x898) < 0x1a5) {
        iVar28 = *(int *)(param_2 + 0x89c);
        goto joined_r0x0100ed0b;
      }
    }
    else {
      do {
        if (*(void **)pGVar38 != (void *)0x0) {
          operator_delete__(*(void **)pGVar38);
        }
        *(undefined8 *)pGVar38 = 0;
        *(undefined4 *)(pGVar38 + -8) = 0xffffffff;
        pGVar38 = pGVar38 + 0xa8;
      } while (param_2 + 0x938 != pGVar38);
      iVar17 = 0;
      *(int *)(param_2 + 0x898) = *(int *)(this + 0xb60) + 1;
      iVar28 = *(int *)(this + 0xb64);
      *(undefined4 *)param_2 = 0xd;
      *(int *)(param_2 + 0x89c) = iVar28 + 1;
      prVar27 = (rglString *)ground_specs;
      pGVar38 = param_2 + 0x10;
      do {
        *(int *)(pGVar38 + 0x98) = iVar17;
        iVar17 = iVar17 + 1;
        rglString::operator=((rglString *)pGVar38,prVar27);
        prVar27 = prVar27 + 0xc0;
        pGVar38 = (Ground_paint *)(pGVar38 + 0xa8);
      } while (iVar17 != 0xb);
      *(undefined4 *)(param_2 + 4) = 0xb;
      *(undefined4 *)(param_2 + 8) = 0xc;
      *(undefined4 *)(param_2 + 0x7e0) = 0xffffe18f;
      *(undefined4 *)(param_2 + 0x888) = 0xffffceeb;
      rglString::operator=((rglString *)(param_2 + 0x748),"ground_elevation");
      rglString::operator=
                ((rglString *)(param_2 + (long)*(int *)(param_2 + 8) * 0xa8 + 0x10),
                 "ground_leveling");
      if (*(int *)(param_2 + 0x898) < 0x1a5) {
        iVar28 = *(int *)(param_2 + 0x89c);
joined_r0x0100ed0b:
        if (iVar28 < 0x1a5) goto LAB_0100e85a;
      }
    }
    rgl_error("Illegal terrain size");
  }
LAB_0100e85a:
  uVar29 = (DAT_019dc838 - 1U & *(uint *)(this + 8)) * 0x343fd + 0x269ec3;
  uVar8 = uVar29 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
  uVar10 = vc_rand_seed >> 0x10;
  *(float *)(this + 0xf93290) = ((float)((uVar29 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  *(float *)(this + 0xf93294) = ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  *(float *)(this + 0xf93298) = ((float)((uVar10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  if ((param_2 == (Ground_paint *)0x0) || (*(int *)param_2 < 1)) {
    uVar10 = *(uint *)(this + 0xb64);
  }
  else {
    uVar10 = *(uint *)(this + 0xb64);
    pTVar32 = this + 0xbc8;
    iVar28 = 4;
    pGVar38 = param_2 + 0xb0;
    uVar39 = (ulong)uVar10;
    lVar22 = uVar39 * 0x94;
    do {
      iVar17 = *(int *)(pGVar38 + -8);
      if (iVar17 == -0x1e71) {
        pfVar34 = *(float **)pGVar38;
        if (pfVar34 == (float *)0x0) {
          if (-1 < (int)uVar10) {
            uVar8 = *(uint *)(this + 0xb60);
            pTVar12 = this + 0xbf8;
            do {
              if (-1 < (int)uVar8) {
                pTVar21 = pTVar12;
                do {
                  *(undefined4 *)pTVar21 = 0;
                  pTVar14 = pTVar21 + 0x911c;
                  *(float *)(pTVar21 + -0x80) = *(float *)(pTVar21 + -4) + 0.0;
                  pTVar21 = pTVar14;
                } while (pTVar12 + (ulong)uVar8 * 0x911c + 0x911c != pTVar14);
              }
              pTVar12 = pTVar12 + 0x94;
            } while (pTVar12 != this + lVar22 + 0xc8c);
          }
        }
        else if (-1 < (int)uVar10) {
          uVar8 = *(uint *)(this + 0xb60);
          pTVar12 = this + 0xbf8;
          pfVar2 = pfVar34 + uVar39 + 1;
          do {
            if (-1 < (int)uVar8) {
              pTVar21 = pTVar12;
              pfVar26 = pfVar34;
              do {
                fVar45 = *pfVar26;
                pTVar14 = pTVar21 + 0x911c;
                *(float *)pTVar21 = fVar45;
                pfVar26 = pfVar26 + 0x1a4;
                *(float *)(pTVar21 + -0x80) = fVar45 + *(float *)(pTVar21 + -4);
                pTVar21 = pTVar14;
              } while (pTVar12 + (ulong)uVar8 * 0x911c + 0x911c != pTVar14);
            }
            pfVar34 = pfVar34 + 1;
            pTVar12 = pTVar12 + 0x94;
          } while (pfVar34 != pfVar2);
        }
      }
      else if (iVar17 == -0x3115) {
        puVar33 = *(undefined4 **)pGVar38;
        if (puVar33 == (undefined4 *)0x0) {
          if (-1 < (int)uVar10) {
            uVar8 = *(uint *)(this + 0xb60);
            pTVar12 = this + 0xbfc;
            do {
              if (-1 < (int)uVar8) {
                pTVar21 = pTVar12;
                do {
                  *(undefined4 *)pTVar21 = 0xffffffff;
                  pTVar21 = pTVar21 + 0x911c;
                } while (pTVar12 + (ulong)uVar8 * 0x911c + 0x911c != pTVar21);
              }
              pTVar12 = pTVar12 + 0x94;
            } while (pTVar12 != this + lVar22 + 0xc90);
          }
        }
        else if (-1 < (int)uVar10) {
          uVar8 = *(uint *)(this + 0xb60);
          pTVar12 = this + 0xbfc;
          puVar1 = puVar33 + uVar39 + 1;
          do {
            if (-1 < (int)uVar8) {
              pTVar21 = pTVar12;
              puVar25 = puVar33;
              do {
                uVar3 = *puVar25;
                pTVar14 = pTVar21 + 0x911c;
                puVar25 = puVar25 + 0x1a4;
                *(undefined4 *)pTVar21 = uVar3;
                pTVar21 = pTVar14;
              } while (pTVar14 != pTVar12 + (ulong)uVar8 * 0x911c + 0x911c);
            }
            puVar33 = puVar33 + 1;
            pTVar12 = pTVar12 + 0x94;
          } while (puVar33 != puVar1);
        }
      }
      else {
        puVar33 = *(undefined4 **)pGVar38;
        if (puVar33 == (undefined4 *)0x0) {
          if (-1 < (int)uVar10) {
            uVar8 = *(uint *)(this + 0xb60);
            pTVar12 = pTVar32;
            do {
              if (-1 < (int)uVar8) {
                pTVar21 = pTVar12;
                do {
                  *(undefined4 *)pTVar21 = 0;
                  pTVar21 = pTVar21 + 0x911c;
                } while (pTVar12 + (ulong)uVar8 * 0x911c + 0x911c != pTVar21);
              }
              pTVar12 = pTVar12 + 0x94;
            } while (pTVar12 != pTVar32 + lVar22 + 0x94);
          }
        }
        else if (-1 < (int)uVar10) {
          uVar8 = *(uint *)(this + 0xb60);
          puVar1 = puVar33 + uVar39 + 1;
          pTVar12 = pTVar32;
          do {
            if (-1 < (int)uVar8) {
              pTVar21 = pTVar12;
              puVar25 = puVar33;
              do {
                uVar3 = *puVar25;
                pTVar14 = pTVar21 + 0x911c;
                puVar25 = puVar25 + 0x1a4;
                *(undefined4 *)pTVar21 = uVar3;
                pTVar21 = pTVar14;
              } while (pTVar12 + (ulong)uVar8 * 0x911c + 0x911c != pTVar14);
            }
            puVar33 = puVar33 + 1;
            pTVar12 = pTVar12 + 0x94;
          } while (puVar33 != puVar1);
        }
        if (iVar17 < 0) {
          *(int *)(this + (long)iVar28 * 0xc0 + 0xb0) = iVar17;
        }
        else {
          lVar13 = (long)iVar28;
          lVar19 = (long)iVar17 * 0xc0;
          *(int *)(this + lVar13 * 0xc0 + 0xb0) = iVar17;
          *(undefined8 *)(this + lVar13 * 0xc0 + 0xc0) =
               *(undefined8 *)(ground_specs + lVar19 + 0x98);
          *(undefined4 *)(this + (lVar13 * 3 + 3) * 0x40 + 0x10) =
               *(undefined4 *)(ground_specs + lVar19 + 0xb8);
          uVar3 = *(undefined4 *)(ground_specs + lVar19 + 0xbc);
          *(undefined4 *)(this + lVar13 * 0xc0 + 0xb8) = 0xffffffff;
          *(undefined4 *)(this + lVar13 * 0xc0 + 0xb4) = uVar3;
        }
      }
      iVar17 = iVar28 + -3;
      pGVar38 = pGVar38 + 0xa8;
      iVar28 = iVar28 + 1;
      pTVar32 = pTVar32 + 4;
    } while (iVar17 < *(int *)param_2);
  }
  if ((int)uVar10 < 1) {
    iVar28 = 0;
    if (uVar10 != 0) goto LAB_0100f564;
  }
  else {
    local_128 = this + 0x8e51f0;
    local_130 = 1.4013e-45;
    do {
      fVar45 = (float)((int)local_130 + -1);
      if (0 < *(int *)(this + 0xb60)) {
        pTVar32 = local_128;
        fVar41 = 0.0;
        do {
          fVar46 = (float)((int)fVar41 + 1);
          iVar28 = 0;
          pTVar12 = pTVar32;
          do {
            if (*(int *)(pTVar32 + -0xc) == 0) {
              local_98 = fVar46;
              local_94 = fVar45;
              if (iVar28 == 0) {
                local_90[0] = fVar41;
                local_90[2] = fVar41;
                local_90[3] = fVar45;
                local_90[1] = local_130;
                lVar22 = (long)(int)fVar46;
              }
              else {
                local_90[0] = fVar46;
                local_90[2] = fVar41;
                local_90[1] = local_130;
                local_90[3] = local_130;
                lVar22 = (long)(int)fVar46;
              }
            }
            else {
              local_98 = fVar41;
              local_94 = fVar45;
              local_90[0] = fVar46;
              if (iVar28 == 0) {
                local_90[1] = fVar45;
                local_90[2] = fVar46;
                local_90[3] = local_130;
                lVar22 = (long)(int)fVar41;
              }
              else {
                local_90[2] = fVar41;
                local_90[1] = local_130;
                local_90[3] = local_130;
                lVar22 = (long)(int)fVar41;
              }
            }
            lVar13 = 0;
            fVar35 = fVar45;
            while( true ) {
              lVar22 = lVar22 * 0x911c + (long)(int)fVar35 * 0x94;
              uVar4 = *(undefined8 *)(this + lVar22 + 0xb70);
              *(undefined8 *)((long)local_78 + lVar13 * 2 + 8) =
                   *(undefined8 *)(this + lVar22 + 0xb78);
              *(undefined8 *)((rglVec3 *)local_78 + lVar13 * 2) = uVar4;
              lVar19 = lVar13 + 8;
              if (lVar19 == 0x18) break;
              lVar22 = (long)*(int *)((rglVec3 *)&local_98 + lVar19);
              fVar35 = *(float *)((long)local_90 + lVar13 + 4);
              lVar13 = lVar19;
            }
            fVar48 = (local_64 - local_78[1]) * (local_50 - (float)local_70) -
                     (local_60 - (float)local_70) * (local_54 - local_78[1]);
            fVar35 = (local_60 - (float)local_70) * (local_58 - local_78[0]) -
                     (local_50 - (float)local_70) * (local_68 - local_78[0]);
            fVar42 = (local_68 - local_78[0]) * (local_54 - local_78[1]) -
                     (local_58 - local_78[0]) * (local_64 - local_78[1]);
            fVar43 = fVar48 * fVar48 + fVar35 * fVar35 + fVar42 * fVar42;
            fVar49 = SQRT(fVar43);
            local_94 = fVar45;
            if (NAN(fVar49)) {
              fVar49 = sqrtf(fVar43);
            }
            if (1e-10 < fVar49) {
              fVar49 = 1.0 / fVar49;
              fVar48 = fVar48 * fVar49;
              fVar35 = fVar35 * fVar49;
              fVar49 = fVar49 * fVar42;
            }
            else {
              fVar48 = fVar40;
              fVar35 = 1.0;
              fVar49 = fVar40;
            }
            local_100 = local_100 & 0xffffffff00000000;
            iVar28 = iVar28 + 1;
            *(ulong *)pTVar12 = CONCAT44(fVar35,fVar48);
            *(ulong *)(pTVar12 + 8) = (uint)fVar49 | local_100;
            pTVar12 = pTVar12 + 0x10;
          } while (iVar28 != 2);
          pTVar32 = pTVar32 + 28000;
          fVar41 = fVar46;
        } while ((int)fVar46 < *(int *)(this + 0xb60));
      }
      iVar28 = *(int *)(this + 0xb64);
      local_128 = local_128 + 0x70;
      bVar6 = (int)local_130 < iVar28;
      local_130 = (float)((int)local_130 + 1);
    } while (bVar6);
    if (iVar28 < 0) goto LAB_0100f564;
  }
  uVar10 = *(uint *)(this + 0xb60);
  pTVar32 = this + 0xb90;
  iVar17 = 0;
  pTVar12 = pTVar32;
  do {
    pTVar21 = pTVar12;
    if (-1 < (int)uVar10) {
      do {
        *(float *)pTVar21 = 0.0;
        *(float *)(pTVar21 + 4) = 0.0;
        pTVar14 = pTVar21 + 0x911c;
        *(float *)(pTVar21 + 8) = 0.0;
        pTVar21 = pTVar14;
      } while (pTVar12 + (ulong)uVar10 * 0x911c + 0x911c != pTVar14);
    }
    iVar17 = iVar17 + 1;
    pTVar12 = pTVar12 + 0x94;
  } while (iVar17 <= iVar28);
  if (iVar28 != 0) {
    local_128 = this + 0x8e51f0;
    fVar45 = 1.4013e-45;
    do {
      fVar46 = (float)((int)fVar45 + -1);
      pTVar12 = local_128;
      fVar41 = 0.0;
      if (0 < (int)uVar10) {
        do {
          fVar35 = *(float *)(pTVar12 + -0xc);
          fVar48 = (float)((int)fVar41 + 1);
          iVar28 = 0;
          pTVar21 = pTVar12;
          do {
            if (fVar35 == 0.0) {
              local_98 = fVar48;
              local_94 = fVar46;
              if (iVar28 == 0) {
                local_90[0] = fVar41;
                local_90[1] = fVar45;
                lVar22 = (long)(int)fVar48;
                local_90[2] = fVar41;
                local_90[3] = fVar46;
              }
              else {
                local_90[0] = fVar48;
                local_90[1] = fVar45;
                lVar22 = (long)(int)fVar48;
                local_90[2] = fVar41;
                local_90[3] = fVar45;
              }
            }
            else {
              local_98 = fVar41;
              local_94 = fVar46;
              local_90[0] = fVar48;
              if (iVar28 == 0) {
                local_90[1] = fVar46;
                local_90[2] = fVar48;
                lVar22 = (long)(int)fVar41;
                local_90[3] = fVar45;
              }
              else {
                local_90[1] = fVar45;
                local_90[2] = fVar41;
                lVar22 = (long)(int)fVar41;
                local_90[3] = fVar45;
              }
            }
            prVar24 = (rglVec3 *)&local_98;
            fVar49 = fVar46;
            while( true ) {
              prVar23 = prVar24 + 8;
              fVar42 = *(float *)(pTVar21 + 4);
              fVar43 = *(float *)(pTVar21 + 8);
              lVar22 = lVar22 * 0x911c + (long)(int)fVar49 * 0x94;
              *(float *)(this + lVar22 + 0xb90) =
                   *(float *)pTVar21 + *(float *)(this + lVar22 + 0xb90);
              *(float *)(this + lVar22 + 0xb94) = fVar42 + *(float *)(this + lVar22 + 0xb94);
              *(float *)(this + lVar22 + 0xb98) = fVar43 + *(float *)(this + lVar22 + 0xb98);
              if (local_80 == prVar23) break;
              lVar22 = (long)*(int *)prVar23;
              fVar49 = *(float *)(prVar24 + 0xc);
              prVar24 = prVar23;
            }
            iVar28 = iVar28 + 1;
            pTVar21 = pTVar21 + 0x10;
          } while (iVar28 != 2);
          pTVar12 = pTVar12 + 28000;
          local_94 = fVar46;
          fVar41 = fVar48;
        } while ((int)fVar48 < *(int *)(this + 0xb60));
      }
      local_128 = local_128 + 0x70;
      bVar6 = (int)fVar45 < *(int *)(this + 0xb64);
      fVar45 = (float)((int)fVar45 + 1);
    } while (bVar6);
    if (*(int *)(this + 0xb64) < 0) goto LAB_0100f564;
  }
  iVar28 = 0;
  do {
    iVar17 = 0;
    pTVar12 = pTVar32;
    if (-1 < *(int *)(this + 0xb60)) {
      do {
        fVar45 = *(float *)(pTVar12 + 8) * *(float *)(pTVar12 + 8) +
                 *(float *)(pTVar12 + 4) * *(float *)(pTVar12 + 4) +
                 *(float *)pTVar12 * *(float *)pTVar12;
        fVar41 = SQRT(fVar45);
        if (NAN(fVar41)) {
          fVar41 = sqrtf(fVar45);
        }
        if (fVar41 <= 1e-10) {
          *(float *)pTVar12 = 0.0;
          *(float *)(pTVar12 + 4) = 1.0;
          *(float *)(pTVar12 + 8) = 0.0;
        }
        else {
          fVar41 = 1.0 / fVar41;
          *(float *)pTVar12 = *(float *)pTVar12 * fVar41;
          *(float *)(pTVar12 + 4) = *(float *)(pTVar12 + 4) * fVar41;
          *(float *)(pTVar12 + 8) = fVar41 * *(float *)(pTVar12 + 8);
        }
        iVar17 = iVar17 + 1;
        pTVar12 = pTVar12 + 0x911c;
      } while (iVar17 <= *(int *)(this + 0xb60));
    }
    iVar17 = *(int *)(this + 0xb64);
    iVar28 = iVar28 + 1;
    pTVar32 = pTVar32 + 0x94;
  } while (iVar28 <= iVar17);
  if (0 < iVar17) {
    iVar28 = *(int *)(this + 0xb60);
    lVar22 = 0;
    iVar9 = 0;
    do {
      if (0 < iVar28) {
        lVar13 = 0;
        iVar36 = 0;
        pTVar32 = this + (long)("_ZN22hkHavok201110r1Classes36hkdBreakableBodyShapeKeyToChildClassE"
                               + (0x3c - lVar22));
        do {
          local_78[0] = 1.12104e-44;
          local_78[1] = 2.8026e-45;
          local_70._0_4_ = 1.4013e-45;
          local_70._4_4_ = 0.0;
          iVar18 = 0;
          iVar20 = 0;
          prVar24 = (rglVec3 *)local_78;
          while( true ) {
            auVar44 = ZEXT816(0x3f800000);
            pTVar12 = pTVar32 + 0x3c;
            do {
              pTVar21 = pTVar12 + -4;
              fVar45 = *(float *)(pTVar12 +
                                 (long)(iVar36 + iVar20) * 0x911c +
                                 lVar22 + (long)(iVar18 + iVar9) * 0x94 + lVar13 + -0x8e4660) *
                       auVar44._0_4_;
              auVar44._0_4_ = auVar44._0_4_ - fVar45;
              *(float *)pTVar12 = fVar45 * 0.25 + *(float *)pTVar12;
              pTVar12 = pTVar21;
            } while (pTVar32 != pTVar21);
            prVar24 = prVar24 + 4;
            if ((rglVec3 *)&local_68 == prVar24) break;
            iVar20 = *(int *)(&UNK_01434580 + (long)(int)*(float *)prVar24 * 8);
            iVar18 = *(int *)(&UNK_01434584 + (long)(int)*(float *)prVar24 * 8);
          }
          iVar36 = iVar36 + 1;
          lVar13 = lVar13 + -28000;
          pTVar32 = pTVar32 + 28000;
        } while (iVar36 != iVar28);
      }
      iVar9 = iVar9 + 1;
      lVar22 = lVar22 + -0x70;
    } while (iVar9 != iVar17);
  }
LAB_0100f564:
  build_terrain_border(this);
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar10 = DAT_019dc760 - 1U & ((DAT_019dc760 - 1U) * 0x10000000 & *(uint *)(this + 0x10)) >> 0x1c;
  if (uVar10 == 0xb) {
    iVar9 = 4;
    uVar10 = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar17 = (uVar10 >> 0x10 & 3) + 2;
    vc_rand_seed = uVar10 * 0x343fd + 0x269ec3;
    iVar28 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar10 == 0xc) {
    iVar9 = 0;
    iVar17 = 2;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar28 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar10 == 10) {
    iVar9 = 2;
    uVar10 = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar17 = (uVar10 >> 0x10 & 3) + 2;
    vc_rand_seed = uVar10 * 0x343fd + 0x269ec3;
    iVar28 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar10 == 5) {
    iVar9 = 0;
    iVar28 = 2;
    iVar17 = 0;
  }
  else {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if (uVar10 == 0xd) {
      iVar9 = 0;
      iVar28 = 2;
      iVar17 = (vc_rand_seed >> 0x10 & 1) + 3;
    }
    else {
      iVar9 = 4;
      iVar17 = (vc_rand_seed >> 0x10 & 3) + 3;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar28 = (vc_rand_seed >> 0x10 & 1) + 4;
    }
  }
  if (((int)rgl_config._56_4_ < 10) && (basic_game._32304_4_ == 0)) {
    iVar9 = 0;
  }
  fill_flora_set_table(this,(Placed_flora_set *)(this + 0xf921b8),1,iVar28);
  fill_flora_set_table(this,(Placed_flora_set *)(this + 0xf929e8),2,iVar9);
  fill_flora_set_table(this,(Placed_flora_set *)(this + 0xf925d0),0,iVar17);
  fill_flora_set_table(this,(Placed_flora_set *)(this + 0xf92e00),3,0);
  add_flora((Placed_flora_set *)this,(int)(Placed_flora_set *)(this + 0xf925d0));
  add_flora((Placed_flora_set *)this,(int)(Placed_flora_set *)(this + 0xf921b8));
  add_flora((Placed_flora_set *)this,(int)(Placed_flora_set *)(this + 0xf92e00));
  add_flora((Placed_flora_set *)this,(int)(Placed_flora_set *)(this + 0xf929e8));
  pTVar32 = this + 0xfb7480;
  do {
    pTVar12 = pTVar32 + -0x28;
    do {
      *(undefined8 *)(pTVar12 + -0x198) = 0;
      *(undefined8 *)(pTVar12 + -200) = 0;
      pTVar21 = pTVar12;
      do {
        *(undefined8 *)pTVar21 = 0;
        pTVar21 = pTVar21 + 200;
      } while (pTVar12 + 3000 != pTVar21);
      pTVar12 = pTVar12 + 8;
    } while (pTVar32 != pTVar12);
    pTVar32 = pTVar32 + 0x28;
  } while (pTVar32 != this + 0xfb7548);
  iVar28 = *(int *)(this + 0xf932a0);
  pTVar32 = this + 0xfb72b4;
  do {
    iVar17 = *(int *)(pTVar32 + -0xfb6754) / iVar28;
    *(int *)pTVar32 = iVar17;
    if (iVar28 / 2 < *(int *)(pTVar32 + -0xfb6754) % iVar28) {
      iVar17 = iVar17 + 1;
    }
    iVar9 = 1;
    if (0 < iVar17) {
      if (4 < iVar17) {
        iVar17 = 4;
      }
      iVar9 = iVar17;
    }
    *(int *)pTVar32 = iVar9;
    pTVar32 = pTVar32 + 4;
  } while (pTVar32 != this + 0xfb72bc);
  local_120 = this + 0xfb72c0;
  local_94 = 0.0;
  if (0 < *(int *)(this + 0xfb72b8)) {
    do {
      fVar45 = local_94;
      local_98 = 0.0;
      pTVar32 = local_120;
      if (0 < *(int *)(this + 0xfb72b4)) {
        do {
          fVar41 = local_98;
          plVar16 = (long *)rglScene::add_entity(*(rglScene **)(this + 0xf921a8),9);
          iVar28 = *(int *)(this + 0xf932a0);
          *(long **)pTVar32 = plVar16;
          lVar22 = 0;
          do {
            iVar17 = *(int *)(this + lVar22 + 0xfb72b4);
            *(int *)((rglVec3 *)local_78 + lVar22) = iVar28;
            if (*(int *)((rglVec3 *)&local_98 + lVar22) == iVar17 + -1) {
              iVar17 = *(int *)(this + lVar22 + 0xb60) % iVar28;
              if (iVar17 <= iVar28 / 2) {
                iVar17 = iVar17 + iVar28;
              }
              *(int *)((rglVec3 *)local_78 + lVar22) = iVar17;
            }
            lVar22 = lVar22 + 4;
          } while (lVar22 != 8);
          local_9c = 0;
          if (*(code **)(*plVar16 + 0x38) == rglEntity::set_radius) {
            *(undefined4 *)((long)plVar16 + 0x104) = 0;
            *(float *)((long)plVar16 + 0xd4) = *(float *)((long)plVar16 + 0xf4);
            *(float *)(plVar16 + 0x1b) = *(float *)(plVar16 + 0x1f);
            *(float *)((long)plVar16 + 0xdc) = *(float *)((long)plVar16 + 0xfc);
            *(float *)((long)plVar16 + 0xe4) = *(float *)((long)plVar16 + 0xf4) + 0.0;
            *(float *)(plVar16 + 0x1d) = *(float *)(plVar16 + 0x1f) + 0.0;
            *(float *)((long)plVar16 + 0xec) = *(float *)((long)plVar16 + 0xfc) + 0.0;
          }
          else {
            (**(code **)(*plVar16 + 0x38))(plVar16,&local_9c,1);
          }
          local_98 = (float)((int)fVar41 + 1);
          lVar13 = *(long *)pTVar32;
          lVar22 = (long)(*(int *)(this + 0xf932a0) * (int)fVar41 + (int)local_78[0] / 2) * 0x911c +
                   (long)((int)local_78[1] / 2 + *(int *)(this + 0xf932a0) * (int)fVar45) * 0x94;
          fVar41 = *(float *)(this + lVar22 + 0xb78);
          uVar39 = *(ulong *)(this + lVar22 + 0xb78);
          *(undefined8 *)(lVar13 + 0xf4) = *(undefined8 *)(this + lVar22 + 0xb70);
          iVar28 = *(int *)(this + 0xfb72b4);
          *(ulong *)(lVar13 + 0xfc) = (ulong)(uint)(fVar41 + 2.0) | uVar39 & 0xffffffff00000000;
          pTVar32 = pTVar32 + 0x28;
        } while ((int)local_98 < iVar28);
      }
      local_94 = (float)((int)fVar45 + 1);
      local_120 = local_120 + 8;
    } while ((int)local_94 < *(int *)(this + 0xfb72b8));
  }
  prVar5 = *(rglScene **)(this + 0xf921a8);
  DAT_040ff520 = prVar5;
  *(undefined4 *)(prVar5 + 0x2d0) = 0x461c4000;
  *(undefined4 *)(prVar5 + 0x2d4) = 0x461c4000;
  *(undefined4 *)(prVar5 + 0x2d8) = 0x461c4000;
  *(undefined4 *)(prVar5 + 0x2e0) = 0xc61c4000;
  *(undefined4 *)(prVar5 + 0x2e4) = 0xc61c4000;
  *(undefined4 *)(prVar5 + 0x2e8) = 0xc61c4000;
  *(undefined4 *)(prVar5 + 0x2f0) = 0x3f800000;
  *(undefined4 *)(prVar5 + 0x2f4) = 0x3f800000;
  *(undefined4 *)(prVar5 + 0x2f8) = 0x3f800000;
  *(undefined4 *)(prVar5 + 0x300) = 0;
  *(undefined4 *)(prVar5 + 0x304) = 0;
  *(undefined4 *)(prVar5 + 0x308) = 0;
  *(undefined4 *)(prVar5 + 0x310) = 0;
  *(undefined4 *)(prVar5 + 0x314) = 0;
  *(undefined4 *)(prVar5 + 0x318) = 0;
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  local_70._0_4_ = 0.0;
  rglScene::get_shadow_dir
            (prVar5,(rglVec3 *)local_78,(rglVec3 *)&local_98,(rglVec3 *)(prVar5 + 0x3a0));
  if (local_90[0] <= -0.1) {
    fVar41 = -local_90[0];
    fVar45 = fVar41 * 0.0;
  }
  else {
    local_90[0] = -0.1;
    fVar41 = 0.1;
    fVar45 = fVar40;
  }
  fVar46 = -local_98;
  *(float *)(prVar5 + 0x348) = fVar41;
  *(undefined4 *)(prVar5 + 0x330) = 0;
  *(float *)(prVar5 + 0x340) = fVar46;
  *(float *)(prVar5 + 0x344) = -local_94;
  *(undefined4 *)(prVar5 + 0x334) = 0;
  *(float *)(prVar5 + 800) = local_94 + fVar45;
  *(undefined4 *)(prVar5 + 0x338) = 0x3f800000;
  *(float *)(prVar5 + 0x324) = fVar46 - fVar45;
  *(float *)(prVar5 + 0x328) = -local_94 * 0.0 - fVar46 * 0.0;
  rglVec3::normalize((rglVec3 *)(prVar5 + 800));
  *(float *)(prVar5 + 0x330) =
       *(float *)(prVar5 + 0x344) * *(float *)(prVar5 + 0x328) -
       *(float *)(prVar5 + 0x348) * *(float *)(prVar5 + 0x324);
  *(float *)(prVar5 + 0x334) =
       *(float *)(prVar5 + 0x348) * *(float *)(prVar5 + 800) -
       *(float *)(prVar5 + 0x328) * *(float *)(prVar5 + 0x340);
  *(float *)(prVar5 + 0x338) =
       *(float *)(prVar5 + 0x324) * *(float *)(prVar5 + 0x340) -
       *(float *)(prVar5 + 800) * *(float *)(prVar5 + 0x344);
  rglVec3::normalize((rglVec3 *)(prVar5 + 0x330));
  prVar5 = DAT_040ff520;
  *(undefined4 *)(DAT_040ff520 + 0x350) = 0;
  *(undefined4 *)(prVar5 + 0x354) = 0;
  *(undefined4 *)(prVar5 + 0x358) = 0;
  if (rgl_config._276_4_ != rgl_config._280_4_) {
    rglRender_context::cleanup((rglRender_context *)&DAT_040ff200);
    if (DAT_040ff1e8 != (rglTexture *)0x0) {
      rglResource_manager::return_depth_stencil_surface((rglResource_manager *)rgl_rm,DAT_040ff1e8);
      DAT_040ff1e8 = (rglTexture *)0x0;
    }
    if (rgl_shadow_map != (rglMaterial *)0x0) {
      rglResource_manager::return_render_target_material
                ((rglResource_manager *)rgl_rm,rgl_shadow_map);
      rgl_shadow_map = (rglMaterial *)0x0;
    }
    rgl_config._276_4_ = rgl_config._280_4_;
  }
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  local_70._0_4_ = 0.0;
  rglScene::get_shadow_dir
            (*(rglScene **)(this + 0xf921a8),(rglVec3 *)local_78,(rglVec3 *)(this + 0xf9322c),
             (rglVec3 *)(this + 0xf9323c));
  build_manifold(this);
  local_c8 = this + 0xbb0;
  iVar28 = 0;
  if (-1 < *(int *)(this + 0xb64)) {
    do {
      if (-1 < *(int *)(this + 0xb60)) {
        iVar17 = 0;
        pTVar32 = local_c8;
        do {
          lVar22 = *(long *)(this + 0xf921a8);
          lVar19 = *(long *)(lVar22 + 0x148);
          lVar13 = *(long *)(lVar22 + 0x140);
          if (lVar19 - lVar13 >> 3 == 0) {
LAB_0100ff27:
            local_94 = 1000.0;
            local_78[1] = 0.05;
            local_78[0] = fVar40;
            local_90[0] = fVar40;
            local_70._0_4_ = fVar40;
            local_98 = fVar40;
          }
          else {
            uVar39 = 0;
            fVar45 = fVar40;
            fVar41 = fVar40;
            fVar46 = fVar40;
            do {
              piVar37 = *(int **)(lVar13 + uVar39 * 8);
              if ((*piVar37 == 2) && ((*(byte *)(piVar37 + 0x1b) & 1) == 0)) {
                fVar35 = (float)piVar37[0x13] * 0.33;
                fVar43 = (float)piVar37[0x12] * 0.33;
                fVar49 = (float)piVar37[0x11] * 0.33;
                fVar48 = (float)piVar37[1];
                fVar42 = (float)piVar37[2];
                fVar47 = (float)piVar37[3];
              }
              else {
                fVar43 = 0.0 - (float)piVar37[10];
                fVar42 = 0.0 - (float)piVar37[9];
                fVar49 = 0.0 - (float)piVar37[0xb];
                fVar35 = fVar43 * fVar43 + fVar42 * fVar42 + fVar49 * fVar49;
                fVar48 = SQRT(fVar35);
                if (NAN(fVar48)) {
                  fVar48 = sqrtf(fVar35);
                  lVar13 = *(long *)(lVar22 + 0x140);
                  lVar19 = *(long *)(lVar22 + 0x148);
                }
                if (1e-10 < fVar48) {
                  fVar47 = 1.0 / fVar48;
                  fVar35 = fVar49 * fVar47 * 0.33;
                  fVar43 = fVar43 * fVar47 * 0.33;
                  fVar49 = fVar42 * fVar47 * 0.33;
                }
                else {
                  fVar35 = fVar40;
                  fVar49 = fVar40;
                  fVar43 = 0.33;
                }
                fVar48 = 1.0 / (fVar48 * fVar48);
                fVar47 = (float)piVar37[3] * fVar48;
                fVar42 = (float)piVar37[2] * fVar48;
                fVar48 = fVar48 * (float)piVar37[1];
              }
              uVar39 = uVar39 + 1;
              fVar47 = fVar42 + fVar48 + fVar47;
              fVar41 = fVar41 + fVar49 * fVar47;
              fVar45 = fVar45 + fVar43 * fVar47;
              fVar46 = fVar46 + fVar47 * fVar35;
            } while (uVar39 < (ulong)(lVar19 - lVar13 >> 3));
            fVar48 = fVar41 * fVar41 + fVar45 * fVar45 + fVar46 * fVar46;
            fVar35 = SQRT(fVar48);
            if (NAN(fVar35)) {
              fVar35 = sqrtf(fVar48);
            }
            if (fVar35 <= 1e-10) goto LAB_0100ff27;
            fVar35 = 1.0 / fVar35;
            local_98 = fVar41 * fVar35 * 1000.0;
            local_94 = fVar45 * fVar35 * 1000.0;
            local_90[0] = fVar46 * fVar35 * 1000.0;
            local_78[1] = fVar45 * fVar35 * 0.05;
            local_70._0_4_ = fVar46 * fVar35 * 0.05;
            local_78[0] = fVar41 * fVar35 * 0.05;
          }
          local_78[0] = *(float *)(pTVar32 + -0x40) - local_78[0];
          local_98 = *(float *)(pTVar32 + -0x40) - local_98;
          local_78[1] = *(float *)(pTVar32 + -0x3c) - local_78[1];
          local_94 = *(float *)(pTVar32 + -0x3c) - local_94;
          local_70._0_4_ = *(float *)(pTVar32 + -0x38) - (float)local_70;
          local_90[0] = *(float *)(pTVar32 + -0x38) - local_90[0];
          if ((rgl_HLSL_mode == 0) &&
             (cVar7 = rglTerrain_map::check_point_can_see_point
                                (*(rglTerrain_map **)(*(long *)(this + 0xf921a8) + 0x98),
                                 (rglVec3 *)local_78,(rglVec3 *)&local_98), cVar7 == '\0')) {
            fVar45 = fVar40;
          }
          else {
            fVar45 = 1.0;
          }
          *(float *)pTVar32 = fVar45;
          iVar17 = iVar17 + 1;
          pTVar32 = pTVar32 + 0x911c;
        } while (iVar17 <= *(int *)(this + 0xb60));
      }
      iVar28 = iVar28 + 1;
      local_c8 = local_c8 + 0x94;
    } while (iVar28 <= *(int *)(this + 0xb64));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

