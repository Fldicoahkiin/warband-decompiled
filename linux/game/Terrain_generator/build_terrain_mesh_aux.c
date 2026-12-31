// Terrain_generator::build_terrain_mesh_aux(int, int, int, int, float, bool)  Linux 0x1072630

/* Terrain_generator::build_terrain_mesh_aux(int, int, int, int, float, bool) */

void __thiscall
Terrain_generator::build_terrain_mesh_aux
          (Terrain_generator *this,int param_1,int param_2,int param_3,int param_4,float param_5,
          bool param_6)

{
  long *__src;
  undefined2 *puVar1;
  float *pfVar2;
  vector<rglCorner,std::allocator<rglCorner>> *this_00;
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_01;
  rglMesh rVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  rglMesh *prVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  Terrain_generator *pTVar14;
  rglMesh *this_02;
  void *pvVar15;
  ulong *puVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  Terrain_generator *pTVar20;
  long *__dest;
  uint uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  ulong *puVar25;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  int *piVar30;
  int *piVar31;
  int iVar32;
  long lVar33;
  long *plVar34;
  char *pcVar35;
  long lVar36;
  int iVar37;
  long *plVar38;
  undefined8 *puVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  int *piVar43;
  long in_FS_OFFSET;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  int local_198;
  int local_180;
  int local_16c;
  undefined2 local_150;
  int local_120;
  float local_118;
  long local_100;
  long local_f8;
  uint local_f0;
  rglMesh *local_a0;
  char local_98;
  char local_97;
  char local_96;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int aiStack_50 [4];
  long local_40;
  
  lVar13 = (long)param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + lVar13 * 0xc0 + 0xb0) < 0) goto LAB_01072f6f;
  if (param_1 < 0xf) {
    this_02 = *(rglMesh **)
               (this + ((long)param_3 * 5 + lVar13 * 0x19 + 0x1f6e8a + (long)param_4) * 8 + 8);
    if (this_02 == (rglMesh *)0x0) goto LAB_01072fd9;
LAB_010726dc:
    lVar36 = *(long *)(this_02 + 0x208);
    lVar41 = *(long *)(this_02 + 0x200);
    if ((*(long *)(this_02 + 0x1d8) - *(long *)(this_02 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
      *(long *)(this_02 + 0x1d8) = *(long *)(this_02 + 0x1d0);
    }
    if ((*(long *)(this_02 + 0x1f0) - *(long *)(this_02 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
      *(long *)(this_02 + 0x1f0) = *(long *)(this_02 + 0x1e8);
    }
    if ((*(long *)(this_02 + 0x220) - *(long *)(this_02 + 0x218) >> 1) * -0x5555555555555555 != 0) {
      *(long *)(this_02 + 0x220) = *(long *)(this_02 + 0x218);
    }
    if ((*(long *)(this_02 + 0x1c0) - *(long *)(this_02 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
      *(long *)(this_02 + 0x1c0) = *(long *)(this_02 + 0x1b8);
    }
    lVar29 = lVar41;
    if (lVar36 - lVar41 >> 5 != 0) {
      for (; lVar29 != lVar36; lVar29 = lVar29 + 0x20) {
        if (*(void **)(lVar29 + 8) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar29 + 8));
        }
      }
      *(long *)(this_02 + 0x208) = lVar41;
    }
    if (param_1 < 0xf) goto LAB_010727ed;
LAB_01073589:
    *(undefined8 *)(this_02 + 0x150) = 0;
  }
  else {
    this_02 = *(rglMesh **)(this + ((long)param_3 * 5 + 0x1f6e72 + (long)param_4) * 8);
    if (this_02 != (rglMesh *)0x0) goto LAB_010726dc;
LAB_01072fd9:
    this_02 = ::operator_new(0x3d0);
    *(undefined ***)this_02 = &PTR__rglResource_01417340;
                    /* try { // try from 01072ff4 to 01072ff8 has its CatchHandler @ 0107518c */
    rglString::rglString((rglString *)(this_02 + 8));
    *(undefined4 *)(this_02 + 0xa0) = 0;
    *(undefined4 *)(this_02 + 0xa4) = 0xffffffff;
    *(undefined4 *)(this_02 + 0xa8) = 0;
    *(undefined ***)this_02 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 0107302d to 01073031 has its CatchHandler @ 01075187 */
    rglString::rglString((rglString *)(this_02 + 0xb8));
    *(undefined8 *)(this_02 + 0x1b8) = 0;
    *(undefined8 *)(this_02 + 0x1c0) = 0;
    *(undefined8 *)(this_02 + 0x1c8) = 0;
    *(undefined8 *)(this_02 + 0x1d0) = 0;
    *(undefined8 *)(this_02 + 0x1d8) = 0;
    *(undefined8 *)(this_02 + 0x1e0) = 0;
    *(undefined8 *)(this_02 + 0x1e8) = 0;
    *(undefined8 *)(this_02 + 0x1f0) = 0;
    *(undefined8 *)(this_02 + 0x1f8) = 0;
    *(undefined8 *)(this_02 + 0x200) = 0;
    *(undefined8 *)(this_02 + 0x208) = 0;
    *(undefined8 *)(this_02 + 0x210) = 0;
    *(undefined8 *)(this_02 + 0x218) = 0;
    *(undefined8 *)(this_02 + 0x220) = 0;
    *(undefined8 *)(this_02 + 0x228) = 0;
    *(undefined8 *)(this_02 + 0x238) = 0;
    *(undefined8 *)(this_02 + 0x240) = 0;
    *(undefined8 *)(this_02 + 0x248) = 0;
    *(undefined4 *)(this_02 + 0x270) = 0;
    *(undefined8 *)(this_02 + 0x260) = 0;
    *(undefined8 *)(this_02 + 0x268) = 0;
    *(undefined4 *)(this_02 + 700) = 0xffffffff;
    *(undefined4 *)(this_02 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(this_02 + 0x2c4) = 0;
    *(undefined4 *)(this_02 + 0x2c8) = 2;
    this_02[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(this_02 + 0x2d0) = 0;
    *(undefined4 *)(this_02 + 0x2d4) = 0;
    *(undefined4 *)(this_02 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(this_02 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(this_02 + 0x2e4) = 0;
    *(undefined4 *)(this_02 + 0x2e8) = 2;
    this_02[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(this_02 + 0x2f0) = 0;
    *(undefined4 *)(this_02 + 0x2f4) = 0;
    *(undefined4 *)(this_02 + 0x3c4) = 0;
    *(undefined4 *)(this_02 + 0x394) = 0;
    *(undefined4 *)(this_02 + 0x398) = 0;
    *(undefined4 *)(this_02 + 0x39c) = 0;
    *(undefined4 *)(this_02 + 0x3a4) = 0;
    *(undefined4 *)(this_02 + 0x3a8) = 0;
    *(undefined4 *)(this_02 + 0x3ac) = 0;
    *(undefined4 *)(this_02 + 0x3b4) = 0;
    *(undefined4 *)(this_02 + 0x3b8) = 0;
    *(undefined4 *)(this_02 + 0x3bc) = 0;
    *(undefined8 *)(this_02 + 0xb0) = 0;
    this_02[0x230] = (rglMesh)0x1;
    this_02[0x231] = (rglMesh)0x1;
    *(undefined4 *)(this_02 + 0x170) = 0;
    *(undefined8 *)(this_02 + 0x150) = 0;
    *(undefined4 *)(this_02 + 0x158) = 0;
    *(undefined4 *)(this_02 + 0x15c) = 0;
    this_02[0x160] = (rglMesh)0x0;
    *(undefined4 *)(this_02 + 0x164) = 0xffffffff;
    *(undefined4 *)(this_02 + 0x168) = 0xffffffff;
    *(undefined4 *)(this_02 + 600) = 0xbf800000;
    *(undefined4 *)(this_02 + 0x25c) = 0xbf800000;
    *(undefined4 *)(this_02 + 0x278) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x27c) = 0;
    *(undefined4 *)(this_02 + 0x280) = 0;
    *(undefined4 *)(this_02 + 0x288) = 0;
    *(undefined4 *)(this_02 + 0x28c) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x290) = 0;
    *(undefined4 *)(this_02 + 0x298) = 0;
    *(undefined4 *)(this_02 + 0x29c) = 0;
    *(undefined4 *)(this_02 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x2a8) = 0;
    *(undefined4 *)(this_02 + 0x2ac) = 0;
    *(undefined4 *)(this_02 + 0x2b0) = 0;
    *(undefined4 *)(this_02 + 0x33c) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x340) = 0;
    *(undefined4 *)(this_02 + 0x344) = 0;
    *(undefined4 *)(this_02 + 0x34c) = 0;
    *(undefined4 *)(this_02 + 0x350) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x354) = 0;
    *(undefined4 *)(this_02 + 0x35c) = 0;
    *(undefined4 *)(this_02 + 0x360) = 0;
    *(undefined4 *)(this_02 + 0x364) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x36c) = 0;
    *(undefined4 *)(this_02 + 0x370) = 0;
    *(undefined4 *)(this_02 + 0x374) = 0;
    *(undefined4 *)(this_02 + 0x2b8) = 0xffff;
    *(undefined4 *)(this_02 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x300) = 0;
    *(undefined4 *)(this_02 + 0x304) = 0;
    *(undefined4 *)(this_02 + 0x30c) = 0;
    *(undefined4 *)(this_02 + 0x310) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x314) = 0;
    *(undefined4 *)(this_02 + 0x31c) = 0;
    *(undefined4 *)(this_02 + 800) = 0;
    *(undefined4 *)(this_02 + 0x324) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x32c) = 0;
    *(undefined4 *)(this_02 + 0x330) = 0;
    *(undefined4 *)(this_02 + 0x334) = 0;
    this_02[0x174] = (rglMesh)0x0;
    *(undefined4 *)(this_02 + 0x178) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x17c) = 0;
    *(undefined4 *)(this_02 + 0x180) = 0;
    *(undefined4 *)(this_02 + 0x188) = 0;
    *(undefined4 *)(this_02 + 0x18c) = 0x3f800000;
    *(undefined4 *)(this_02 + 400) = 0;
    *(undefined4 *)(this_02 + 0x198) = 0;
    *(undefined4 *)(this_02 + 0x19c) = 0;
    *(undefined4 *)(this_02 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x1a8) = 0;
    *(undefined4 *)(this_02 + 0x1ac) = 0;
    *(undefined4 *)(this_02 + 0x1b0) = 0;
    *(undefined4 *)(this_02 + 0x16c) = 0;
    *(undefined4 *)(this_02 + 0x37c) = 0x80;
    *(undefined8 *)(this_02 + 0x388) = 0;
    *(undefined4 *)(this_02 + 0x390) = 0;
    this_02[0x3c8] = (rglMesh)0x0;
    *(undefined8 *)(this_02 + 0x250) = 0;
    this_02[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(this_02 + 0x234) = 0xffffffff;
    if (0xe < param_1) goto LAB_01073589;
LAB_010727ed:
    if (param_2 < 0) {
      *(undefined8 *)(this_02 + 0x150) = *(undefined8 *)(this + lVar13 * 0xc0 + 0xc0);
    }
    else {
      *(undefined8 *)(this_02 + 0x150) = *(undefined8 *)(this + (lVar13 * 3 + 3) * 0x40 + 8);
    }
  }
  local_f8 = (long)param_4;
  local_100 = (long)param_3;
  iVar32 = *(int *)(this + 0xb64);
  if (-1 < iVar32) {
    uVar11 = *(uint *)(this + 0xb60);
    pTVar20 = this + 0xb80;
    do {
      if (-1 < (int)uVar11) {
        pTVar14 = pTVar20;
        do {
          *(undefined4 *)pTVar14 = 0xffffffff;
          pTVar14 = pTVar14 + 0x911c;
        } while (pTVar14 != pTVar20 + (ulong)uVar11 * 0x911c + 0x911c);
      }
      pTVar20 = pTVar20 + 0x94;
    } while (pTVar20 != this + (long)iVar32 * 0x94 + 0xc14);
  }
  iVar10 = *(int *)(this + 0xf932a0);
  if (param_4 != *(int *)(this + 0xfb72b8) + -1) {
    iVar32 = (param_4 + 1) * iVar10;
  }
  if (param_3 == *(int *)(this + 0xfb72b4) + -1) {
    local_120 = *(int *)(this + 0xb60);
  }
  else {
    local_120 = (param_3 + 1) * iVar10;
  }
  if (param_4 * iVar10 < iVar32) {
    local_16c = param_4 * iVar10 + 1;
    do {
      iVar23 = local_16c + -1;
      if (param_3 * iVar10 < local_120) {
        local_198 = param_3 * iVar10 + 1;
        do {
          iVar24 = local_198 + -1;
          if ((param_3 * iVar10 <= iVar24) &&
             ((((param_3 == *(int *)(this + 0xfb72b4) + -1 || (iVar24 < param_3 * iVar10 + iVar10))
               && (param_4 * iVar10 <= iVar23)) &&
              ((param_4 == *(int *)(this + 0xfb72b8) + -1 || (iVar23 < iVar10 + param_4 * iVar10))))
             )) {
            local_180 = 0;
LAB_010729d6:
            if (*(int *)(this + (long)iVar24 * 28000 + (long)iVar23 * 0x70 + 0x8e51e4) == 0) {
              lVar36 = (long)local_198;
              local_68 = local_198;
              if (local_180 == 0) {
                local_64 = iVar23;
                local_60 = iVar24;
                local_5c = local_16c;
                local_58 = iVar24;
                local_54 = iVar23;
              }
              else {
                local_60 = local_198;
                local_64 = iVar23;
                local_5c = local_16c;
                local_54 = local_16c;
                local_58 = iVar24;
              }
            }
            else {
              local_68 = iVar24;
              local_60 = local_198;
              local_64 = iVar23;
              if (local_180 == 0) {
                local_58 = local_198;
                lVar36 = (long)iVar24;
                local_5c = iVar23;
                local_54 = local_16c;
              }
              else {
                local_58 = iVar24;
                lVar36 = (long)iVar24;
                local_5c = local_16c;
                local_54 = local_16c;
              }
            }
            piVar43 = &local_68;
            pcVar35 = &local_98;
            piVar30 = piVar43;
            local_64 = iVar23;
            iVar10 = iVar23;
            if (0xe < param_1) goto LAB_01072b2d;
            do {
              lVar29 = DAT_040ff520;
              lVar33 = (long)iVar10;
              lVar40 = lVar33 * 0x25 + lVar36 * 0x2447;
              lVar41 = lVar40 + 0x2ec + lVar13;
              if (param_2 < 0) {
                bVar9 = false;
                if (0.01 < *(float *)(this + lVar41 * 4 + 8) ||
                    *(float *)(this + lVar41 * 4 + 8) == 0.01) {
                  iVar10 = param_1 + 1;
                  bVar9 = true;
                  if (iVar10 != 0xf) {
                    auVar51 = ZEXT816(0x3f800000);
                    do {
                      auVar51._0_4_ =
                           auVar51._0_4_ *
                           (1.0 - *(float *)(this + ((long)iVar10 + 0x2ec + lVar40) * 4 + 8));
                      if (auVar51._0_4_ < 0.01) {
                        bVar9 = false;
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar10 != 0xf);
                  }
                }
LAB_01072b03:
                *pcVar35 = bVar9;
              }
              else {
                if (0.01 < *(float *)(this + lVar41 * 4 + 8) ||
                    *(float *)(this + lVar41 * 4 + 8) == 0.01) {
                  iVar10 = param_1 + 1;
                  bVar9 = true;
                  if (iVar10 != 0xf) {
                    auVar49 = ZEXT816(0x3f800000);
                    do {
                      auVar49._0_4_ =
                           auVar49._0_4_ *
                           (1.0 - *(float *)(this + ((long)iVar10 + 0x2ec + lVar40) * 4 + 8));
                      if (auVar49._0_4_ < 0.01) {
                        bVar9 = false;
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar10 != 0xf);
                    if (!bVar9) goto LAB_010735a0;
                    bVar9 = true;
                  }
                  goto LAB_01072b03;
                }
LAB_010735a0:
                bVar9 = false;
                lVar41 = lVar33 * 0x25 + lVar36 * 0x2447;
                if (*(float *)(this + (lVar41 + 0x2ec + (long)param_2) * 4 + 8) <= 0.01 &&
                    *(float *)(this + (lVar41 + 0x2ec + (long)param_2) * 4 + 8) != 0.01)
                goto LAB_01072b03;
                bVar9 = true;
                iVar10 = param_2 + 1;
                if (0xe < iVar10) goto LAB_01072b03;
                auVar50 = ZEXT816(0x3f800000);
                do {
                  auVar50._0_4_ =
                       auVar50._0_4_ *
                       (1.0 - *(float *)(this + ((long)iVar10 + 0x2ec + lVar41) * 4 + 8));
                  if (auVar50._0_4_ < 0.01) {
                    bVar9 = false;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 != 0xf);
                *pcVar35 = bVar9;
              }
              piVar31 = piVar30;
              if (param_1 == 0) {
                pTVar20 = this + lVar36 * 0x911c + 0xb70 + lVar33 * 0x94;
                fVar58 = *(float *)(pTVar20 + 4) - *(float *)(DAT_040ff520 + 0x354);
                fVar53 = *(float *)pTVar20 - *(float *)(DAT_040ff520 + 0x350);
                fVar48 = *(float *)(pTVar20 + 8) - *(float *)(DAT_040ff520 + 0x358);
                fVar54 = *(float *)(DAT_040ff520 + 0x344) * fVar58 +
                         *(float *)(DAT_040ff520 + 0x340) * fVar53 +
                         *(float *)(DAT_040ff520 + 0x348) * fVar48;
                fVar55 = *(float *)(DAT_040ff520 + 0x334) * fVar58 +
                         *(float *)(DAT_040ff520 + 0x330) * fVar53 +
                         *(float *)(DAT_040ff520 + 0x338) * fVar48;
                fVar48 = fVar53 * *(float *)(DAT_040ff520 + 800) +
                         fVar58 * *(float *)(DAT_040ff520 + 0x324) +
                         fVar48 * *(float *)(DAT_040ff520 + 0x328);
                fVar53 = *(float *)(DAT_040ff520 + 0x2d0);
                if (fVar48 <= *(float *)(DAT_040ff520 + 0x2d0)) {
                  fVar53 = fVar48;
                }
                *(float *)(DAT_040ff520 + 0x2d0) = fVar53;
                fVar53 = *(float *)(lVar29 + 0x2d4);
                if (fVar55 <= *(float *)(lVar29 + 0x2d4)) {
                  fVar53 = fVar55;
                }
                *(float *)(lVar29 + 0x2d4) = fVar53;
                fVar53 = *(float *)(lVar29 + 0x2d8);
                if (fVar54 <= *(float *)(lVar29 + 0x2d8)) {
                  fVar53 = fVar54;
                }
                *(float *)(lVar29 + 0x2d8) = fVar53;
                fVar53 = *(float *)(lVar29 + 0x2e0);
                if (*(float *)(lVar29 + 0x2e0) <= fVar48) {
                  fVar53 = fVar48;
                }
                fVar48 = *(float *)(lVar29 + 0x2e4);
                if (*(float *)(lVar29 + 0x2e4) <= fVar55) {
                  fVar48 = fVar55;
                }
                *(float *)(lVar29 + 0x2e0) = fVar53;
                *(float *)(lVar29 + 0x2e4) = fVar48;
                fVar53 = *(float *)(lVar29 + 0x2e8);
                if (*(float *)(lVar29 + 0x2e8) <= fVar54) {
                  fVar53 = fVar54;
                }
                *(float *)(lVar29 + 0x2e8) = fVar53;
              }
              while( true ) {
                piVar30 = piVar31 + 2;
                if (piVar30 == aiStack_50) {
                  if (((local_98 != '\0') || (local_97 != '\0')) || (local_96 != '\0'))
                  goto LAB_01072b63;
                  goto LAB_01072cbc;
                }
                pcVar35 = pcVar35 + 1;
                lVar36 = (long)*piVar30;
                iVar10 = piVar31[3];
                if (param_1 < 0xf) break;
LAB_01072b2d:
                *pcVar35 = '\x01';
                piVar31 = piVar30;
              }
            } while( true );
          }
LAB_01072cd8:
          local_198 = local_198 + 1;
          if (local_198 == local_120 + 1) break;
          iVar10 = *(int *)(this + 0xf932a0);
        } while( true );
      }
      local_16c = local_16c + 1;
      if (iVar32 + 1 == local_16c) break;
      iVar10 = *(int *)(this + 0xf932a0);
    } while( true );
  }
  bVar9 = false;
  if ((*(long *)(this_02 + 0x220) - *(long *)(this_02 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    if (param_1 == 0xf) {
      *(rglMesh **)(this + (local_100 * 5 + 0x1f6e72 + local_f8) * 8) = this_02;
      *(undefined4 *)(this_02 + 0x164) = 0xff000811;
      *(undefined4 *)(this_02 + 0x2b8) = 0xffff;
      iVar32 = rgl_HLSL_mode;
    }
    else {
      if (rgl_HLSL_mode != 0) {
        rglMesh::compute_tangents(this_02);
        rglScene::shade_mesh
                  (*(rglScene **)(this + 0xf921a8),this_02,
                   (rglMatrix_frame *)
                   (*(long *)(this + (local_100 * 5 + 0x1f6e58 + local_f8) * 8) + 0x68),1);
      }
      iVar32 = rgl_HLSL_mode;
      *(rglMesh **)(this + (local_100 * 5 + lVar13 * 0x19 + 0x1f6e8a + local_f8) * 8 + 8) = this_02;
      *(undefined4 *)(this_02 + 0x2b8) = 0x17fff;
    }
    if (iVar32 == 0) {
      if (*(long *)(this_02 + 0x150) != 0) {
        lVar36 = *(long *)(*(long *)(this_02 + 0x150) + 0x168);
        if ((*(uint *)(lVar36 + 0x324) & 0x1f) == 0x18) {
          uVar11 = (uint)(long)(*(float *)(this + 0xf93258) * 256.0);
          uVar21 = uVar11 << 0x18;
          if (0xfe < uVar11) {
            uVar21 = 0xff000000;
          }
          uVar18 = (uint)(long)(*(float *)(this + 0xf9324c) * 256.0);
          uVar11 = uVar18 << 0x10;
          if (0xfe < uVar18) {
            uVar11 = 0xff0000;
          }
          uVar12 = (uint)(long)(*(float *)(this + 0xf93250) * 256.0);
          uVar18 = 0xff00;
          if (uVar12 < 0xff) {
            uVar18 = uVar12 << 8;
          }
          uVar12 = (uint)(long)(*(float *)(this + 0xf93254) * 256.0);
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          *(uint *)(this_02 + 0x164) = uVar12 | uVar21 | uVar11 | uVar18;
        }
        this_02[0x2ec] = (rglMesh)0x1;
        this_02[0x2cc] = (rglMesh)0x1;
        goto LAB_01072e55;
      }
      this_02[0x2ec] = (rglMesh)0x1;
      this_02[0x2cc] = (rglMesh)0x1;
    }
    else {
      this_02[0x2ec] = (rglMesh)0x1;
      this_02[0x2cc] = (rglMesh)0x1;
      if ((*(long *)(this_02 + 0x150) != 0) &&
         (lVar36 = *(long *)(*(long *)(this_02 + 0x150) + 0x168), lVar36 != 0)) {
LAB_01072e55:
        if ((*(byte *)(lVar36 + 0xad) & 1) != 0) {
          bVar9 = true;
          goto LAB_01072e67;
        }
      }
    }
    this_02[0x3c9] = (rglMesh)0x0;
    bVar9 = true;
    *(int *)(this_02 + 0x37c) = param_1 + 0xb;
  }
LAB_01072e67:
  lVar41 = local_100 * 5 + local_f8;
  plVar38 = *(long **)(this + lVar41 * 8 + 0xfb72c0);
  plVar34 = (long *)plVar38[0x25];
  lVar36 = plVar38[0x24];
  uVar28 = (long)plVar34 - lVar36 >> 3;
  if (uVar28 == 0) {
LAB_01074dc5:
    if (bVar9) {
      rVar3 = this_02[0x231];
      *(undefined4 *)(this_02 + 0x394) = 0x4cbebc20;
      *(undefined4 *)(this_02 + 0x398) = 0x4cbebc20;
      *(undefined4 *)(this_02 + 0x39c) = 0x4cbebc20;
      *(undefined4 *)(this_02 + 0x3a4) = 0xccbebc20;
      *(undefined4 *)(this_02 + 0x3a8) = 0xccbebc20;
      *(undefined4 *)(this_02 + 0x3ac) = 0xccbebc20;
      *(undefined4 *)(this_02 + 0x3c4) = 0;
      *(undefined4 *)(this_02 + 0x3b4) = 0;
      *(undefined4 *)(this_02 + 0x3b8) = 0;
      *(undefined4 *)(this_02 + 0x3bc) = 0;
      prVar8 = this_02;
      while (rVar3 == (rglMesh)0x0) {
        prVar8 = *(rglMesh **)(prVar8 + 0xb0);
        rVar3 = prVar8[0x231];
      }
      lVar36 = *(long *)(prVar8 + 0x1e8);
      uVar28 = (*(long *)(prVar8 + 0x1f0) - lVar36 >> 3) * -0x5555555555555555;
      if (uVar28 != 0) {
        fVar54 = -1e+08;
        uVar42 = 0;
        fVar53 = 1e+08;
        fVar48 = fVar53;
        fVar55 = fVar54;
        fVar46 = fVar54;
        fVar58 = fVar53;
        while( true ) {
          pfVar2 = (float *)(lVar36 + uVar42 * 0x18);
          fVar45 = *pfVar2;
          fVar52 = pfVar2[1];
          fVar47 = pfVar2[2];
          if (fVar45 < fVar53) {
            *(float *)(this_02 + 0x394) = fVar45;
          }
          if (fVar52 < fVar48) {
            *(float *)(this_02 + 0x398) = fVar52;
          }
          if (fVar47 < fVar58) {
            *(float *)(this_02 + 0x39c) = fVar47;
          }
          if (fVar54 < fVar45) {
            *(float *)(this_02 + 0x3a4) = fVar45;
          }
          if (fVar55 < fVar52) {
            *(float *)(this_02 + 0x3a8) = fVar52;
          }
          if (fVar46 < fVar47) {
            *(float *)(this_02 + 0x3ac) = fVar47;
          }
          uVar42 = (ulong)((int)uVar42 + 1);
          if (uVar28 <= uVar42) break;
          fVar53 = *(float *)(this_02 + 0x394);
          fVar48 = *(float *)(this_02 + 0x398);
          fVar58 = *(float *)(this_02 + 0x39c);
          fVar54 = *(float *)(this_02 + 0x3a4);
          fVar55 = *(float *)(this_02 + 0x3a8);
          fVar46 = *(float *)(this_02 + 0x3ac);
        }
        fVar53 = *(float *)(this_02 + 0x3a4);
        if (*(float *)(this_02 + 0x394) <= fVar53) {
          fVar58 = (*(float *)(this_02 + 0x39c) + *(float *)(this_02 + 0x3ac)) * 0.5;
          fVar55 = (*(float *)(this_02 + 0x398) + *(float *)(this_02 + 0x3a8)) * 0.5;
          fVar54 = (*(float *)(this_02 + 0x394) + fVar53) * 0.5;
          fVar48 = *(float *)(this_02 + 0x3ac) - fVar58;
          *(float *)(this_02 + 0x3bc) = fVar58;
          fVar58 = *(float *)(this_02 + 0x3a8) - fVar55;
          *(float *)(this_02 + 0x3b8) = fVar55;
          fVar53 = fVar53 - fVar54;
          *(float *)(this_02 + 0x3b4) = fVar54;
          fVar48 = fVar58 * fVar58 + fVar53 * fVar53 + fVar48 * fVar48;
          fVar53 = SQRT(fVar48);
          if (NAN(fVar53)) {
            fVar53 = sqrtf(fVar48);
          }
          *(float *)(this_02 + 0x3c4) = fVar53;
          plVar34 = (long *)plVar38[0x25];
        }
      }
      local_a0 = this_02;
      if ((long *)plVar38[0x26] == plVar34) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar38 + 0x24),&local_a0);
      }
      else {
        lVar36 = 0;
        if (plVar34 != (long *)0x0) {
          *plVar34 = (long)this_02;
          lVar36 = plVar38[0x25];
        }
        plVar38[0x25] = lVar36 + 8;
      }
      (**(code **)(*plVar38 + 0x28))(plVar38);
    }
    else {
      (**(code **)(*(long *)this_02 + 8))(this_02);
      this_02 = (rglMesh *)0x0;
    }
  }
  else {
    uVar42 = 0;
    uVar22 = 0xffffffff;
    do {
      if (*(rglMesh **)(lVar36 + uVar42 * 8) == this_02) {
        uVar22 = uVar42 & 0xffffffff;
      }
      uVar42 = uVar42 + 1;
    } while (uVar28 != uVar42);
    if ((int)uVar22 == -1) goto LAB_01074dc5;
    if (!bVar9) {
      lVar29 = (long)(int)uVar22 * 8;
      __dest = (long *)(lVar36 + lVar29);
      if ((long *)*__dest != (long *)0x0) {
        (**(code **)(*(long *)*__dest + 8))();
        __dest = (long *)(lVar29 + plVar38[0x24]);
        plVar34 = (long *)plVar38[0x25];
      }
      __src = __dest + 1;
      if ((__src != plVar34) && ((long)plVar34 - (long)__src >> 3 != 0)) {
        memmove(__dest,__src,(long)plVar34 - (long)__src);
        plVar34 = (long *)plVar38[0x25];
      }
      plVar38[0x25] = (long)(plVar34 + -1);
      this_02 = (rglMesh *)0x0;
    }
  }
  if (param_1 < 0xf) {
    *(rglMesh **)(this + (local_100 * 5 + lVar13 * 0x19 + 0x1f6e8a + local_f8) * 8 + 8) = this_02;
  }
  else {
    *(rglMesh **)(this + lVar41 * 8 + 0xfb7390) = this_02;
  }
LAB_01072f6f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_01072b63:
  do {
    lVar36 = (long)*piVar43;
    lVar41 = (long)piVar43[1];
    if (*(int *)(this + lVar36 * 0x911c + lVar41 * 0x94 + 0xb80) == -1) {
      this_00 = (vector<rglCorner,std::allocator<rglCorner>> *)(this_02 + 0x1b8);
      if (this_02[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_00,(vector *)(*(long *)(this_02 + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                   (this_02 + 0x1d0),(vector *)(*(long *)(this_02 + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_02 + 0x1e8),
                   (vector *)(*(long *)(this_02 + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this_02 + 0x200),
                   (vector *)(*(long *)(this_02 + 0xb0) + 0x200));
        lVar29 = *(long *)(this_02 + 0xb0);
        *(undefined4 *)(this_02 + 0x270) = *(undefined4 *)(lVar29 + 0x270);
        if (*(void **)(this_02 + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this_02 + 0x268));
          *(undefined8 *)(this_02 + 0x268) = 0;
        }
        puVar27 = *(undefined8 **)(this_02 + 0x260);
        if (puVar27 != (undefined8 *)0x0) {
          puVar39 = puVar27 + puVar27[-1] * 6;
          if (puVar39 != puVar27) {
            do {
              puVar27 = puVar39 + -6;
              if ((void *)puVar39[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar39[-3]);
              }
              if ((void *)*puVar27 != (void *)0x0) {
                ::operator_delete((void *)*puVar27);
              }
              puVar39 = puVar27;
            } while (*(undefined8 **)(this_02 + 0x260) != puVar27);
          }
          operator_delete__(puVar27 + -1);
          *(undefined8 *)(this_02 + 0x260) = 0;
        }
        if (*(int *)(lVar29 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_02 + 0x270)) goto LAB_01075182;
          pvVar15 = operator_new__((long)*(int *)(this_02 + 0x270) * 4);
          uVar42 = (ulong)*(int *)(this_02 + 0x270);
          *(void **)(this_02 + 0x268) = pvVar15;
          uVar28 = 0xffffffffffffffff;
          if (uVar42 < 0x2a8000000000001) {
            uVar28 = uVar42 * 0x30 + 8;
          }
          puVar16 = operator_new__(uVar28);
          puVar25 = puVar16 + 1;
          uVar28 = 0;
          *puVar16 = uVar42;
          puVar16 = puVar25;
          if (uVar42 != 0) {
            do {
              uVar28 = uVar28 + 1;
              *puVar16 = 0;
              puVar16[1] = 0;
              puVar16[2] = 0;
              puVar16[3] = 0;
              puVar16[4] = 0;
              puVar16[5] = 0;
              puVar16 = puVar16 + 6;
            } while (uVar42 != uVar28);
          }
          iVar10 = *(int *)(this_02 + 0x270);
          *(ulong **)(this_02 + 0x260) = puVar25;
          if (0 < iVar10) {
            lVar33 = 0;
            iVar37 = 0;
            while( true ) {
              plVar38 = (long *)(lVar33 + *(long *)(lVar29 + 0x260));
              pvVar26 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar25 + lVar33);
              lVar40 = *plVar38;
              lVar17 = *(long *)(pvVar26 + 8) - *(long *)pvVar26 >> 2;
              uVar28 = lVar17 * -0x5555555555555555;
              uVar42 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              if (uVar28 < uVar42) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar26,uVar42 + lVar17 * 0x5555555555555555);
                lVar40 = *plVar38;
                uVar42 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              }
              else if (uVar42 < uVar28) {
                *(long *)(pvVar26 + 8) = (plVar38[1] - lVar40) + *(long *)pvVar26;
                lVar40 = *plVar38;
                uVar42 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              }
              if (uVar42 != 0) {
                lVar17 = *(long *)pvVar26;
                uVar28 = 0;
                do {
                  *(undefined8 *)(lVar17 + uVar28 * 0xc) = *(undefined8 *)(lVar40 + uVar28 * 0xc);
                  *(undefined4 *)(lVar17 + 8 + uVar28 * 0xc) =
                       *(undefined4 *)(lVar40 + 8 + uVar28 * 0xc);
                  uVar28 = (ulong)((int)uVar28 + 1);
                } while (uVar28 < uVar42);
              }
              lVar40 = plVar38[3];
              lVar17 = *(long *)(pvVar26 + 0x20) - *(long *)(pvVar26 + 0x18) >> 2;
              uVar42 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              uVar28 = lVar17 * -0x5555555555555555;
              if (uVar28 < uVar42) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar26 + 0x18,uVar42 + lVar17 * 0x5555555555555555);
                lVar40 = plVar38[3];
                uVar42 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              }
              else if (uVar42 < uVar28) {
                *(long *)(pvVar26 + 0x20) = (plVar38[4] - lVar40) + *(long *)(pvVar26 + 0x18);
                lVar40 = plVar38[3];
                uVar42 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              }
              if (uVar42 != 0) {
                lVar17 = *(long *)(pvVar26 + 0x18);
                uVar28 = 0;
                do {
                  *(undefined8 *)(lVar17 + uVar28 * 0xc) = *(undefined8 *)(lVar40 + uVar28 * 0xc);
                  *(undefined4 *)(lVar17 + 8 + uVar28 * 0xc) =
                       *(undefined4 *)(lVar40 + 8 + uVar28 * 0xc);
                  uVar28 = (ulong)((int)uVar28 + 1);
                } while (uVar28 < uVar42);
              }
              iVar10 = *(int *)(this_02 + 0x270);
              iVar37 = iVar37 + 1;
              lVar33 = lVar33 + 0x30;
              if (iVar10 <= iVar37) break;
              puVar25 = *(ulong **)(this_02 + 0x260);
            }
          }
          memcpy(*(void **)(this_02 + 0x268),*(void **)(lVar29 + 0x268),(long)iVar10 * 4);
        }
        this_02[0x231] = (rglMesh)0x1;
      }
      this_01 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_02 + 0x1e8);
      lVar29 = *(long *)this_01;
      lVar33 = *(long *)(this_02 + 0x1f0) - lVar29 >> 3;
      uVar28 = lVar33 * -0x5555555555555555;
      uVar42 = (ulong)((int)uVar28 + 1);
      if (uVar28 < uVar42) {
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                  (this_01,uVar42 + lVar33 * 0x5555555555555555);
        lVar29 = *(long *)(this_02 + 0x1e8);
      }
      else if (uVar42 < uVar28) {
        *(ulong *)(this_02 + 0x1f0) = lVar29 + uVar42 * 0x18;
      }
      pTVar20 = this + lVar36 * 0x911c + 0xb70 + lVar41 * 0x94;
      puVar27 = (undefined8 *)(lVar29 + (long)(int)uVar28 * 0x18);
      *puVar27 = *(undefined8 *)pTVar20;
      *(float *)(puVar27 + 1) = *(float *)(pTVar20 + 8);
      *(undefined8 *)((long)puVar27 + 0xc) = *(undefined8 *)pTVar20;
      *(float *)((long)puVar27 + 0x14) = *(float *)(pTVar20 + 8);
      if (param_1 < 0xf) {
        if (param_2 < 0) {
          fVar53 = *(float *)(this + (lVar41 * 0x25 + lVar36 * 0x2447 + 0x2ec + lVar13) * 4 + 8);
          iVar10 = 0xff;
        }
        else {
          lVar29 = lVar41 * 0x25 + lVar36 * 0x2447;
          fVar48 = *(float *)(this + ((long)param_2 + 0x2ec + lVar29) * 4 + 8);
          fVar53 = (1.0 - fVar48) * *(float *)(this + (lVar29 + 0x2ec + lVar13) * 4 + 8) + fVar48;
          fVar58 = floorf(fVar48 * 255.0);
          iVar10 = (int)fVar58;
          if (0.5 < fVar48 * 255.0 - fVar58) {
            iVar10 = (int)fVar58 + 1;
          }
          if (0xff < iVar10) {
            iVar10 = 0xff;
          }
          if (iVar10 < 0) {
            iVar10 = 0;
          }
        }
        fVar54 = fVar53 * 255.0 * *(float *)(pTVar20 + 0x90);
        fVar58 = floorf(fVar54);
        fVar53 = *(float *)(pTVar20 + 4) * 0.025 * *(float *)(this + (lVar13 * 3 + 3) * 0x40 + 0x10)
        ;
        fVar48 = *(float *)pTVar20 * 0.025 * *(float *)(this + (lVar13 * 3 + 3) * 0x40 + 0x10);
        iVar19 = (int)fVar58;
        if (0.5 < fVar54 - fVar58) {
          iVar19 = (int)fVar58 + 1;
        }
        iVar37 = 0xff;
        if (iVar19 < 0x100) {
          iVar37 = iVar19;
        }
        if (iVar37 < 0) {
          iVar37 = 0;
        }
      }
      else {
        iVar37 = 0xff;
        fVar58 = *(float *)(pTVar20 + 4) - *(float *)(DAT_040ff520 + 0x354);
        fVar54 = *(float *)pTVar20 - *(float *)(DAT_040ff520 + 0x350);
        fVar53 = *(float *)(pTVar20 + 8) - *(float *)(DAT_040ff520 + 0x358);
        fVar48 = ((*(float *)(DAT_040ff520 + 0x328) * fVar53 +
                  *(float *)(DAT_040ff520 + 800) * fVar54 +
                  *(float *)(DAT_040ff520 + 0x324) * fVar58) - *(float *)(DAT_040ff520 + 0x2d0)) /
                 *(float *)(DAT_040ff520 + 0x2f0);
        fVar53 = ((fVar53 * *(float *)(DAT_040ff520 + 0x338) +
                  fVar58 * *(float *)(DAT_040ff520 + 0x334) +
                  fVar54 * *(float *)(DAT_040ff520 + 0x330)) - *(float *)(DAT_040ff520 + 0x2d4)) /
                 *(float *)(DAT_040ff520 + 0x2f4);
        iVar10 = 0xff;
      }
      fVar58 = 1.0;
      if (param_1 - 1U < 0xe) {
        uVar11 = DAT_019dc760 - 1U &
                 ((DAT_019dc760 - 1U) * 0x10000000 & *(uint *)(this + 0x10)) >> 0x1c;
        if (((uVar11 & 0xfffffff7) == 4) || ((uVar11 == 5 && (param_6)))) {
          fVar54 = fVar58;
          fVar55 = fVar58;
        }
        else {
          local_70 = *(float *)(this + 0xf93298) + *(float *)(pTVar20 + 8);
          local_74 = *(float *)(this + 0xf93294) + *(float *)(pTVar20 + 4);
          local_78 = *(float *)(this + 0xf93290) + *(float *)pTVar20;
          rgl_recursive_turbulance(15.0,0.6,3,0,(rglVec3 *)&local_78,(rglVec3 *)&local_88);
          local_118 = 1.0;
          fVar54 = local_84 + 0.975;
          fVar58 = local_88 * 1.2 + 0.97;
          if (fVar58 <= 1.0) {
            fVar46 = fVar58 - 0.022;
            fVar55 = fVar54;
            if (1.0 < fVar54) {
              fVar55 = local_118;
            }
LAB_01075045:
            if (fVar55 <= fVar46) {
              fVar55 = fVar46;
            }
            if (fVar58 <= fVar55 - 0.2) {
              fVar58 = fVar55 - 0.2;
            }
          }
          else {
            fVar55 = local_118;
            fVar58 = local_118;
            if (fVar54 <= 1.0) {
              fVar46 = 0.978;
              fVar55 = fVar54;
              goto LAB_01075045;
            }
          }
          if (local_80 + 0.97 <= 1.0) {
            local_118 = local_80 + 0.97;
          }
          fVar46 = fVar58;
          if (local_118 <= fVar58) {
            fVar46 = local_118;
          }
          fVar54 = fVar55;
          if (fVar46 <= fVar55) {
            fVar54 = fVar46;
          }
          if ((uVar11 & 0xfffffff7) == 5) {
            if (fVar58 + 0.02 <= fVar55) {
              fVar55 = fVar58 + 0.02;
            }
          }
          if (rgl_HLSL_mode != 0) {
            fVar58 = fVar58 * fVar58;
            fVar55 = fVar55 * fVar55;
            fVar54 = fVar54 * fVar54;
          }
        }
        uVar11 = *(uint *)(this + lVar36 * 0x911c + lVar41 * 0x94 + 0xbfc);
        fVar58 = fVar58 * ((float)(uVar11 >> 0x10 & 0xff) / 255.0);
        fVar55 = fVar55 * ((float)(uVar11 >> 8 & 0xff) / 255.0);
        fVar54 = ((float)(uVar11 & 0xff) / 255.0) * fVar54;
      }
      else {
        fVar55 = fVar58;
        fVar54 = fVar58;
      }
      fVar46 = 1.0;
      if (rgl_HLSL_mode == 0) {
        if ((*(long *)(this_02 + 0x150) != 0) &&
           ((*(uint *)(*(long *)(*(long *)(this_02 + 0x150) + 0x168) + 0x324) & 0x1f) == 0x18)) {
          pTVar20 = this + lVar36 * 0x911c + 0xb90 + lVar41 * 0x94;
          fVar58 = *(float *)pTVar20;
          fVar54 = *(float *)(pTVar20 + 4);
          fVar55 = *(float *)(pTVar20 + 8);
          fVar45 = fVar55 * fVar55 + fVar58 * fVar58 + fVar54 * fVar54;
          fVar52 = SQRT(fVar45);
          if (NAN(fVar52)) {
            fVar52 = sqrtf(fVar45);
          }
          fVar45 = fVar46;
          if (1e-10 < fVar52) {
            fVar52 = 1.0 / fVar52;
            fVar58 = fVar58 * fVar52;
            fVar55 = fVar55 * fVar52;
            fVar54 = fVar54 * fVar52;
            fVar44 = fVar58 * 0.0;
            fVar60 = fVar55 * 0.0;
            fVar56 = fVar54 * 0.0;
            fVar61 = fVar55 - fVar56;
            fVar57 = fVar44 - fVar60;
            fVar52 = fVar56 - fVar58;
            fVar47 = fVar52 * fVar52 + fVar61 * fVar61 + fVar57 * fVar57;
            fVar59 = SQRT(fVar47);
            if (NAN(fVar59)) {
              fVar59 = sqrtf(fVar47);
            }
            fVar47 = 0.0;
            if (fVar59 <= 1e-10) {
              fVar61 = fVar56;
              fVar52 = fVar47;
            }
            else {
              fVar59 = 1.0 / fVar59;
              fVar47 = fVar61 * fVar59;
              fVar52 = fVar52 * fVar59;
              fVar60 = fVar47 * fVar55;
              fVar44 = fVar52 * fVar58;
              fVar56 = fVar52 * fVar54;
              fVar61 = fVar47 * fVar54;
              fVar45 = fVar57 * fVar59;
            }
          }
          else {
            fVar58 = 0.0;
            fVar55 = 0.0;
            fVar56 = 0.0;
            fVar44 = 0.0;
            fVar60 = 0.0;
            fVar47 = 0.0;
            fVar61 = 0.0;
            fVar54 = fVar46;
            fVar52 = 0.0;
          }
          fVar57 = 0.0;
          fVar60 = fVar60 - fVar44;
          fVar56 = fVar56 - fVar45 * fVar55;
          fVar61 = fVar45 * fVar58 - fVar61;
          fVar44 = fVar61 * fVar61 + fVar56 * fVar56 + fVar60 * fVar60;
          fVar59 = SQRT(fVar44);
          if (NAN(fVar59)) {
            fVar59 = sqrtf(fVar44);
          }
          if (1e-10 < fVar59) {
            fVar59 = 1.0 / fVar59;
            fVar57 = fVar56 * fVar59;
            fVar46 = fVar60 * fVar59;
            fVar59 = fVar59 * fVar61;
          }
          else {
            fVar59 = fVar57;
          }
          fVar60 = -*(float *)(this + 0xf93230);
          fVar61 = -*(float *)(this + 0xf9322c);
          fVar44 = -*(float *)(this + 0xf93234);
          fVar56 = (*(float *)(this + lVar36 * 0x911c + lVar41 * 0x94 + 0xbb0) + 0.02) *
                   ((*(float *)(this + 0xf9326c) + *(float *)(this + 0xf93270) +
                    *(float *)(this + 0xf93274)) / 3.0);
          uVar11 = (uint)(long)((fVar47 * fVar61 + fVar45 * fVar60 + fVar52 * fVar44) * fVar56 *
                                128.0 + 128.0);
          if (0xff < uVar11) {
            uVar11 = 0xff;
          }
          uVar21 = (uint)(long)((fVar58 * fVar61 + fVar54 * fVar60 + fVar55 * fVar44) * fVar56 *
                                128.0 + 128.0);
          if (0xff < uVar21) {
            uVar21 = 0xff;
          }
          uVar18 = (uint)(long)(-((fVar61 * fVar57 + fVar46 * fVar60 + fVar59 * fVar44) * fVar56) *
                                128.0 + 128.0);
          if (0xff < uVar18) {
            uVar18 = 0xff;
          }
          local_f0 = uVar21 | uVar11 << 0x10 | uVar18 << 8;
          goto LAB_01073ae2;
        }
        if (0xe < param_1) goto LAB_01073ac6;
        lVar29 = lVar36 * 0x911c + lVar41 * 0x94;
        pTVar20 = this + lVar29 + 0xb90;
        fVar45 = -(*(float *)(pTVar20 + 8) * *(float *)(this + 0xf93234) +
                  *(float *)pTVar20 * *(float *)(this + 0xf9322c) +
                  *(float *)(pTVar20 + 4) * *(float *)(this + 0xf93230));
        fVar46 = 0.0;
        if (0.0 <= fVar45) {
          fVar46 = fVar45;
        }
        fVar46 = *(float *)(this + lVar29 + 0xbb0) * fVar46;
        uVar21 = (uint)(long)(fVar58 * (*(float *)(this + 0xf9326c) * fVar46 +
                                       *(float *)(this + 0xf9324c)) * 256.0);
        uVar11 = 0xff0000;
        if (uVar21 < 0xff) {
          uVar11 = uVar21 << 0x10;
        }
        uVar18 = (uint)(long)(fVar55 * (*(float *)(this + 0xf93270) * fVar46 +
                                       *(float *)(this + 0xf93250)) * 256.0);
        uVar21 = 0xff00;
        if (uVar18 < 0xff) {
          uVar21 = uVar18 << 8;
        }
        uVar18 = (uint)(long)(fVar54 * (fVar46 * *(float *)(this + 0xf93274) +
                                       *(float *)(this + 0xf93254)) * 256.0);
        if (0xfe < uVar18) {
          uVar18 = 0xff;
        }
        uVar11 = (uVar18 | uVar11 | uVar21) & 0xffffff | iVar37 << 0x18;
      }
      else {
        uVar21 = (uint)(long)(fVar58 * 256.0);
        uVar11 = 0xff0000;
        if (uVar21 < 0xff) {
          uVar11 = uVar21 << 0x10;
        }
        uVar18 = (uint)(long)(fVar55 * 256.0);
        uVar21 = uVar18 << 8;
        if (0xfe < uVar18) {
          uVar21 = 0xff00;
        }
        uVar18 = (uint)(long)(fVar54 * 256.0);
        if (0xfe < uVar18) {
          uVar18 = 0xff;
        }
        local_f0 = uVar11 | uVar21 | uVar18;
LAB_01073ac6:
        pTVar20 = this + lVar36 * 0x911c + 0xb90 + lVar41 * 0x94;
LAB_01073ae2:
        if (param_1 == 0xf) {
          uVar11 = 0x810;
          fVar58 = *(float *)(**(long **)(*(long *)(this + 0xf921a8) + 0x130) +
                              (long)*(int *)(this + lVar36 * 0x911c + lVar41 * 0x94 + 0xb84) * 0x24
                             + 0x20);
          fVar58 = fVar58 / (param_5 + fVar58);
          if ((0.0 <= fVar58) && (uVar11 = 0xbf000810, fVar58 <= 0.75)) {
            uVar11 = 0x810;
            iVar37 = (int)(fVar58 * 255.0);
            if (-1 < iVar37) {
              if (0xff < iVar37) {
                iVar37 = 0xff;
              }
              uVar11 = iVar37 << 0x18 | 0x810;
            }
          }
        }
        else {
          uVar11 = local_f0 & 0xffffff | iVar37 << 0x18;
        }
      }
      uVar21 = uVar11;
      if (-1 < param_2) {
        uVar21 = iVar10 << 0x18 | uVar11 & 0xffffff;
      }
      if (this_02[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_00,(vector *)(*(long *)(this_02 + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                   (this_02 + 0x1d0),(vector *)(*(long *)(this_02 + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_01,(vector *)(*(long *)(this_02 + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this_02 + 0x200),
                   (vector *)(*(long *)(this_02 + 0xb0) + 0x200));
        lVar29 = *(long *)(this_02 + 0xb0);
        *(undefined4 *)(this_02 + 0x270) = *(undefined4 *)(lVar29 + 0x270);
        if (*(void **)(this_02 + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this_02 + 0x268));
          *(undefined8 *)(this_02 + 0x268) = 0;
        }
        puVar27 = *(undefined8 **)(this_02 + 0x260);
        if (puVar27 != (undefined8 *)0x0) {
          puVar39 = puVar27 + puVar27[-1] * 6;
          if (puVar39 != puVar27) {
            do {
              puVar27 = puVar39 + -6;
              if ((void *)puVar39[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar39[-3]);
              }
              if ((void *)*puVar27 != (void *)0x0) {
                ::operator_delete((void *)*puVar27);
              }
              puVar39 = puVar27;
            } while (*(undefined8 **)(this_02 + 0x260) != puVar27);
          }
          operator_delete__(puVar27 + -1);
          *(undefined8 *)(this_02 + 0x260) = 0;
        }
        if (*(int *)(lVar29 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_02 + 0x270)) {
LAB_01075182:
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pvVar15 = operator_new__((long)*(int *)(this_02 + 0x270) * 4);
          uVar42 = (ulong)*(int *)(this_02 + 0x270);
          *(void **)(this_02 + 0x268) = pvVar15;
          uVar22 = 0xffffffffffffffff;
          if (uVar42 < 0x2a8000000000001) {
            uVar22 = uVar42 * 0x30 + 8;
          }
          puVar16 = operator_new__(uVar22);
          puVar25 = puVar16 + 1;
          uVar22 = 0;
          *puVar16 = uVar42;
          puVar16 = puVar25;
          if (uVar42 != 0) {
            do {
              uVar22 = uVar22 + 1;
              *puVar16 = 0;
              puVar16[1] = 0;
              puVar16[2] = 0;
              puVar16[3] = 0;
              puVar16[4] = 0;
              puVar16[5] = 0;
              puVar16 = puVar16 + 6;
            } while (uVar22 != uVar42);
          }
          iVar10 = *(int *)(this_02 + 0x270);
          *(ulong **)(this_02 + 0x260) = puVar25;
          if (0 < iVar10) {
            lVar33 = 0;
            iVar37 = 0;
            while( true ) {
              plVar38 = (long *)(lVar33 + *(long *)(lVar29 + 0x260));
              pvVar26 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar25 + lVar33);
              lVar40 = *plVar38;
              lVar17 = *(long *)(pvVar26 + 8) - *(long *)pvVar26 >> 2;
              uVar42 = lVar17 * -0x5555555555555555;
              uVar22 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              if (uVar42 < uVar22) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar26,uVar22 + lVar17 * 0x5555555555555555);
                lVar40 = *plVar38;
                uVar22 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              }
              else if (uVar22 < uVar42) {
                *(long *)(pvVar26 + 8) = (plVar38[1] - lVar40) + *(long *)pvVar26;
                lVar40 = *plVar38;
                uVar22 = (plVar38[1] - lVar40 >> 2) * -0x5555555555555555;
              }
              if (uVar22 != 0) {
                lVar17 = *(long *)pvVar26;
                uVar42 = 0;
                do {
                  *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar40 + uVar42 * 0xc);
                  *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                       *(undefined4 *)(lVar40 + 8 + uVar42 * 0xc);
                  uVar42 = (ulong)((int)uVar42 + 1);
                } while (uVar42 < uVar22);
              }
              lVar40 = plVar38[3];
              lVar17 = *(long *)(pvVar26 + 0x20) - *(long *)(pvVar26 + 0x18) >> 2;
              uVar22 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              uVar42 = lVar17 * -0x5555555555555555;
              if (uVar42 < uVar22) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar26 + 0x18,uVar22 + lVar17 * 0x5555555555555555);
                lVar40 = plVar38[3];
                uVar22 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              }
              else if (uVar22 < uVar42) {
                *(long *)(pvVar26 + 0x20) = (plVar38[4] - lVar40) + *(long *)(pvVar26 + 0x18);
                lVar40 = plVar38[3];
                uVar22 = (plVar38[4] - lVar40 >> 2) * -0x5555555555555555;
              }
              if (uVar22 != 0) {
                lVar17 = *(long *)(pvVar26 + 0x18);
                uVar42 = 0;
                do {
                  *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar40 + uVar42 * 0xc);
                  *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                       *(undefined4 *)(lVar40 + 8 + uVar42 * 0xc);
                  uVar42 = (ulong)((int)uVar42 + 1);
                } while (uVar42 < uVar22);
              }
              iVar10 = *(int *)(this_02 + 0x270);
              iVar37 = iVar37 + 1;
              lVar33 = lVar33 + 0x30;
              if (iVar10 <= iVar37) break;
              puVar25 = *(ulong **)(this_02 + 0x260);
            }
          }
          memcpy(*(void **)(this_02 + 0x268),*(void **)(lVar29 + 0x268),(long)iVar10 * 4);
        }
        this_02[0x231] = (rglMesh)0x1;
      }
      lVar29 = *(long *)(this_02 + 0x1b8);
      lVar33 = *(long *)(this_02 + 0x1c0) - lVar29 >> 3;
      uVar22 = lVar33 * -0x71c71c71c71c71c7;
      iVar10 = (int)uVar22;
      uVar42 = (ulong)(iVar10 + 1);
      if (uVar22 < uVar42) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                  (this_00,uVar42 + lVar33 * 0x71c71c71c71c71c7);
        lVar29 = *(long *)(this_02 + 0x1b8);
      }
      else if (uVar42 < uVar22) {
        *(ulong *)(this_02 + 0x1c0) = lVar29 + uVar42 * 0x48;
      }
      puVar27 = (undefined8 *)(lVar29 + (long)iVar10 * 0x48);
      local_150 = (undefined2)uVar28;
      *(float *)(puVar27 + 6) = fVar48;
      *(float *)((long)puVar27 + 0x34) = fVar53;
      uVar7 = *(undefined8 *)pTVar20;
      *(uint *)((long)puVar27 + 0x3c) = uVar11;
      *(uint *)((long)puVar27 + 0x44) = uVar11;
      *(undefined8 *)((long)puVar27 + 0x24) = uVar7;
      fVar53 = *(float *)(pTVar20 + 8);
      *(undefined2 *)(puVar27 + 7) = local_150;
      *(float *)((long)puVar27 + 0x2c) = fVar53;
      *puVar27 = *(undefined8 *)pTVar20;
      *(float *)(puVar27 + 1) = *(float *)(pTVar20 + 8);
      *(int *)(this + lVar36 * 0x911c + lVar41 * 0x94 + 0xb80) = iVar10;
      *(uint *)(puVar27 + 8) = uVar21;
    }
    piVar43 = piVar43 + 2;
  } while (piVar43 != aiStack_50);
  uVar4 = *(undefined4 *)(this + (long)local_58 * 0x911c + (long)local_54 * 0x94 + 0xb80);
  uVar5 = *(undefined4 *)(this + (long)local_60 * 0x911c + (long)local_5c * 0x94 + 0xb80);
  uVar6 = *(undefined4 *)(this + (long)local_68 * 0x911c + (long)local_64 * 0x94 + 0xb80);
  if (this_02[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this_02 + 0x218),
               (vector *)(*(long *)(this_02 + 0xb0) + 0x218));
    this_02[0x230] = (rglMesh)0x1;
  }
  lVar36 = *(long *)(this_02 + 0x218);
  lVar41 = *(long *)(this_02 + 0x220) - lVar36 >> 1;
  uVar42 = lVar41 * -0x5555555555555555;
  uVar28 = (ulong)((int)uVar42 + 1);
  if (uVar42 < uVar28) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this_02 + 0x218),
               uVar28 + lVar41 * 0x5555555555555555);
    lVar36 = *(long *)(this_02 + 0x218);
  }
  else if (uVar28 < uVar42) {
    *(ulong *)(this_02 + 0x220) = lVar36 + uVar28 * 6;
  }
  puVar1 = (undefined2 *)(lVar36 + (long)(int)uVar42 * 6);
  *puVar1 = (short)uVar6;
  puVar1[1] = (short)uVar5;
  puVar1[2] = (short)uVar4;
LAB_01072cbc:
  local_180 = local_180 + 1;
  if (local_180 == 2) goto LAB_01072cd8;
  goto LAB_010729d6;
}

