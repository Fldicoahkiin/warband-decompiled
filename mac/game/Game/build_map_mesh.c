// Game::build_map_mesh()  macOS 0x1009db694

/* WARNING: Removing unreachable block (ram,0x0001009db795) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009db694(long param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  byte bVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  long *plVar14;
  void *pvVar15;
  ulong uVar16;
  void *pvVar17;
  int *piVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  code *pcVar26;
  uint *puVar27;
  float *pfVar28;
  int *piVar29;
  uint uVar30;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar31;
  long extraout_RDX_01;
  long extraout_RDX_02;
  long lVar32;
  int iVar33;
  ulong *puVar34;
  undefined8 *puVar35;
  ulong uVar36;
  long lVar37;
  undefined8 *******pppppppuVar38;
  long lVar39;
  long lVar40;
  uint uVar41;
  undefined *in_R8;
  long in_R9;
  bool bVar42;
  int iVar43;
  long lVar44;
  long lVar45;
  uint uVar46;
  undefined8 *puVar47;
  ulong *puVar48;
  long lVar49;
  void *pvVar50;
  float fVar51;
  float fVar53;
  undefined8 uVar52;
  float fVar54;
  float fVar55;
  undefined8 uVar56;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 uVar57;
  undefined8 extraout_XMM1_Qa_02;
  undefined1 auVar58 [12];
  float fVar61;
  float fVar62;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  undefined4 uVar66;
  float fVar67;
  float fVar68;
  float fVar70;
  undefined1 auVar69 [16];
  float fVar71;
  undefined8 in_XMM4_Qa;
  undefined4 uVar72;
  float fVar73;
  undefined8 in_XMM5_Qa;
  undefined4 uVar74;
  float fVar75;
  undefined1 in_XMM6 [16];
  undefined4 uVar76;
  float fVar77;
  undefined8 in_XMM7_Qa;
  undefined4 uVar78;
  float fVar79;
  float fVar80;
  two_doubles tVar81;
  undefined1 in_stack_fffffffffffff338;
  float local_cb8;
  float fStack_cb4;
  float local_ca8;
  float local_c98;
  float fStack_c94;
  undefined4 local_bcc;
  float local_bc8;
  float local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  uint local_bb4;
  uint *local_bb0;
  long local_ba8;
  long local_ba0;
  undefined1 local_b98 [16];
  undefined1 local_b88 [16];
  void *local_b78;
  ulong local_b70;
  uint *local_b68;
  float local_b60;
  undefined4 local_b5c;
  undefined4 local_b58;
  long local_b50;
  long local_b48;
  uint *local_b40;
  undefined8 local_b38;
  undefined8 uStack_b30;
  float local_b28;
  long *local_b20;
  undefined8 local_b18;
  undefined8 local_b10;
  uint local_b08;
  uint local_b04;
  long *local_b00;
  ulong local_af8;
  undefined8 local_af0;
  undefined8 local_ae8;
  undefined8 *local_ae0;
  undefined8 local_ad8;
  undefined8 local_ad0;
  undefined8 local_ac8;
  undefined4 local_ac0;
  undefined8 local_ab8;
  ulong local_ab0;
  uint local_8e4 [3];
  ulong local_8d8 [64];
  ulong local_6d8 [64];
  ulong local_4d8 [64];
  ulong local_2d8;
  undefined1 *local_2d0;
  undefined1 local_2c0 [496];
  undefined4 local_d0 [2];
  undefined8 *******local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  uVar78 = (undefined4)((ulong)in_XMM7_Qa >> 0x20);
  uVar76 = (undefined4)in_XMM7_Qa;
  uVar74 = (undefined4)((ulong)in_XMM5_Qa >> 0x20);
  fVar65 = (float)in_XMM5_Qa;
  uVar72 = (undefined4)((ulong)in_XMM4_Qa >> 0x20);
  uVar12 = (undefined4)in_XMM4_Qa;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b48 = param_1;
  if (DAT_101464738 != '\0') {
    if (0 < (int)DAT_101464b44) {
      lVar39 = 0;
      uVar30 = DAT_101464b44;
      uVar23 = DAT_101464b40;
      do {
        if (0 < (int)uVar23) {
          lVar45 = 0;
          do {
            lVar31 = DAT_101464b60;
            lVar40 = (&DAT_101464740)[lVar45 * 8 + lVar39];
            if (lVar40 != 0) {
              plVar14 = *(long **)(DAT_101464b60 + 0xe0);
              plVar19 = *(long **)(DAT_101464b60 + 0xe8);
              if (plVar14 == plVar19) {
LAB_1009db747:
                if ((plVar14 != plVar19) && (plVar20 = plVar14 + 1, plVar20 != plVar19)) {
                  do {
                    if (*plVar20 != lVar40) {
                      *plVar14 = *plVar20;
                      plVar14 = plVar14 + 1;
                    }
                    plVar20 = plVar20 + 1;
                  } while (plVar19 != plVar20);
                  plVar19 = *(long **)(lVar31 + 0xe8);
                }
              }
              else {
                do {
                  if (*plVar14 == lVar40) goto LAB_1009db747;
                  plVar14 = plVar14 + 1;
                } while (plVar19 != plVar14);
                plVar14 = plVar19;
              }
              if (plVar19 != plVar14) {
                *(long **)(lVar31 + 0xe8) = plVar14;
              }
              (&DAT_101464940)[lVar45 * 8 + lVar39] = (&DAT_101464740)[lVar45 * 8 + lVar39];
              (&DAT_101464740)[lVar45 * 8 + lVar39] = 0;
              in_R9 = lVar31;
              uVar23 = DAT_101464b40;
            }
            lVar45 = lVar45 + 1;
          } while (lVar45 < (int)uVar23);
          uVar30 = DAT_101464b44;
          local_b50 = lVar39;
        }
        in_R8 = &DAT_10145ce78;
        lVar39 = lVar39 + 1;
      } while (lVar39 < (int)uVar30);
    }
    FUN_100a472a0(DAT_101464b60);
  }
  FUN_1008e045c(&DAT_10145cd20,"map mesh built.\n");
  tVar81 = FUN_1009de720(param_1);
  *(double *)(param_1 + 0x170) = tVar81.low;
  *(double *)(param_1 + 0x178) = tVar81.high;
  FUN_1008e045c(&DAT_10145cd20,"get_ideal_sun_color.\n");
  tVar81 = FUN_1009de7aa();
  *(double *)(param_1 + 0x180) = tVar81.low;
  *(double *)(param_1 + 0x188) = tVar81.high;
  FUN_1008e045c(&DAT_10145cd20,"get_ideal_fog_color.\n");
  tVar81 = FUN_1009de832(param_1);
  *(double *)(param_1 + 0x198) = tVar81.high;
  *(undefined8 *)(param_1 + 0x170) = 0x3ef5c28f3f000000;
  *(undefined4 *)(param_1 + 0x178) = 0x3ef0a3d7;
  *(undefined8 *)(param_1 + 0x180) = 0x3f4ccccd3f4ccccd;
  *(undefined4 *)(param_1 + 0x188) = 0x3f4ccccd;
  *(undefined8 *)(param_1 + 400) = 0x3ebd70a43eb33333;
  *(undefined4 *)(param_1 + 0x198) = 0x3ecccccd;
  lVar39 = DAT_101464b60;
  *(undefined8 *)(DAT_101464b60 + 0xa0) = 0x3ebd70a43eb33333;
  *(undefined8 *)(lVar39 + 0xa8) = 0x3f8000003ecccccd;
  *(undefined8 *)(lVar39 + 0xb8) = 0x3f8000003ecccccd;
  *(undefined8 *)(lVar39 + 0xb0) = 0x3ebd70a43eb33333;
  puVar13 = (undefined4 *)FUN_100935e04(tVar81.low._0_4_,DAT_101464b60);
  *(undefined4 **)(param_1 + 0x14168) = puVar13;
  *puVar13 = 2;
  uVar25 = *(undefined8 *)(param_1 + 0x170);
  uVar2 = *(undefined8 *)(param_1 + 0x178);
  *(undefined8 *)(puVar13 + 3) = uVar2;
  *(undefined8 *)(puVar13 + 1) = uVar25;
  lVar39 = *(long *)(param_1 + 0x14168);
  *(undefined4 *)(lVar39 + 0x54) = 0x46ea6000;
  *(undefined8 *)(lVar39 + 0x24) = 0x43480000442f0000;
  *(undefined4 *)(lVar39 + 0x2c) = 0x44610000;
  lVar39 = *(long *)(param_1 + 0x14168);
  uVar25 = 0xbf19999abf4ccccd;
  *(undefined8 *)(lVar39 + 0x44) = 0xbf19999abf4ccccd;
  *(undefined4 *)(lVar39 + 0x4c) = 0xbf800000;
  lVar39 = *(long *)(param_1 + 0x14168);
  fVar54 = *(float *)(lVar39 + 0x44);
  fVar51 = (float)*(undefined8 *)(lVar39 + 0x48);
  fVar53 = (float)((ulong)*(undefined8 *)(lVar39 + 0x48) >> 0x20);
  auVar60._4_4_ = fVar53 * fVar53;
  auVar60._0_4_ = auVar60._4_4_ + fVar54 * fVar54 + fVar51 * fVar51;
  auVar60._8_8_ = 0;
  uVar66 = 0;
  fVar63 = SQRT(auVar60._0_4_);
  if (fVar63 <= 1e-10) {
    uVar25 = 0x3f80000000000000;
    *(undefined8 *)(lVar39 + 0x44) = 0x3f80000000000000;
    uVar56 = 0;
  }
  else {
    auVar60._0_4_ = SUB124(ZEXT812(0x3f800000),0) / fVar63;
    auVar60._4_8_ = SUB128(ZEXT812(0x3f800000),4);
    auVar60._12_4_ = 0;
    *(float *)(lVar39 + 0x44) = fVar54 * auVar60._0_4_;
    fVar51 = fVar51 * auVar60._0_4_;
    *(float *)(lVar39 + 0x48) = fVar51;
    uVar56 = CONCAT44(fVar53,fVar53 * auVar60._0_4_);
  }
  *(int *)(lVar39 + 0x4c) = (int)uVar56;
  plVar14 = (long *)FUN_100a45afc(CONCAT44(fVar53,fVar51),uVar56,(ulong)(uint)fVar63,auVar60._0_8_,
                                  CONCAT44(uVar72,uVar12),CONCAT44(uVar74,fVar65),in_XMM6._0_8_,
                                  CONCAT44(uVar78,uVar76),DAT_101464b60,9,uVar2,uVar25,in_R8,in_R9);
  *(long **)(param_1 + 0x148) = plVar14;
  pcVar26 = *(code **)(*plVar14 + 0x38);
  local_2d8 = CONCAT44(local_2d8._4_4_,0x49742400);
  (*pcVar26)(plVar14,&local_2d8,1);
  pvVar15 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar15);
  *(void **)(param_1 + 0x140) = pvVar15;
  FUN_100ab16ee(&local_2d8,"map_track");
  uVar25 = FUN_100a5d506(&DAT_10384ba20,&local_2d8);
  lVar39 = *(long *)(param_1 + 0x140);
  *(undefined8 *)(lVar39 + 0x150) = uVar25;
  if (local_2d0 != local_2c0) {
    _free(local_2d0);
    lVar39 = *(long *)(param_1 + 0x140);
  }
  uVar25 = FUN_1009018aa(*(undefined8 *)(param_1 + 0x148),lVar39);
  plVar14 = (long *)FUN_100a45afc(uVar25,extraout_XMM1_Qa,CONCAT44(uVar66,fVar63),auVar60._0_8_,
                                  CONCAT44(uVar72,uVar12),CONCAT44(uVar74,fVar65),in_XMM6._0_8_,
                                  CONCAT44(uVar78,uVar76),DAT_101464b60,9,extraout_RDX,pcVar26,in_R8
                                  ,in_R9);
  uVar25 = FUN_100a5d7b0(&DAT_10384ba20,DAT_1037df800);
  uVar25 = FUN_1008d7db0(uVar25);
  *(undefined8 *)(param_1 + 0x168) = uVar25;
  FUN_1008dcd7a(0x42700000,uVar25);
  *(undefined4 *)(*(long *)(param_1 + 0x168) + 0x2b8) = 0xfffeffff;
  FUN_1009018aa(plVar14);
  local_2d8 = CONCAT44(local_2d8._4_4_,0x4cbebc20);
  uVar25 = (**(code **)(*plVar14 + 0x38))(plVar14,&local_2d8,1);
  lVar39 = DAT_101464b60;
  *(long **)(DAT_101464b60 + 0xc0) = plVar14;
  uVar25 = FUN_100a45afc(uVar25,extraout_XMM1_Qa_00,CONCAT44(uVar66,fVar63),auVar60._0_8_,
                         CONCAT44(uVar72,uVar12),CONCAT44(uVar74,fVar65),in_XMM6._0_8_,
                         CONCAT44(uVar78,uVar76),lVar39,9,extraout_RDX_00,pcVar26,in_R8,in_R9);
  *(undefined8 *)(param_1 + 0x19bc8) = uVar25;
  FUN_100ab16ee(&local_2d8,"compass");
  uVar25 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d8);
  uVar25 = FUN_1008d7db0(uVar25);
  if (local_2d0 != local_2c0) {
    _free(local_2d0);
  }
  FUN_1008dcd7a(0x3e8f5c29,uVar25);
  lVar45 = local_b48;
  FUN_1009018aa(*(undefined8 *)(local_b48 + 0x19bc8),uVar25);
  bVar10 = DAT_102822d78;
  lVar39 = DAT_101464b60;
  if (DAT_101464738 == '\0') {
    DAT_101464b78 = DAT_101464b70;
    DAT_101464b90 = DAT_101464b88;
    DAT_101464ba8 = DAT_101464ba0;
    DAT_101464bc0 = DAT_101464bb8;
    local_b28 = DAT_1014b3630 * 3.1415927;
    local_b50 = CONCAT44(local_b50._4_4_,DAT_1014b3640 * 3.1415927);
    uVar25 = *(undefined8 *)(*(long *)(lVar45 + 0x14168) + 0x44);
    fVar51 = (float)uVar25;
    fVar53 = (float)((ulong)uVar25 >> 0x20);
    fVar54 = *(float *)(*(long *)(lVar45 + 0x14168) + 0x4c);
    fVar63 = SQRT(fVar54 * fVar54 + fVar53 * fVar53 + fVar51 * fVar51);
    if (fVar63 <= 1e-10) {
      fVar54 = 0.0;
      fVar51 = 0.0;
      fVar53 = 1.0;
    }
    else {
      fVar63 = 1.0 / fVar63;
      fVar51 = -(fVar51 * fVar63);
      fVar53 = -(fVar53 * fVar63);
      fVar54 = -(fVar54 * fVar63);
    }
    lVar45 = **(long **)(DAT_101464b60 + 0x130);
    lVar40 = (*(long **)(DAT_101464b60 + 0x130))[1];
    uVar16 = (lVar40 - lVar45 >> 2) * -0x71c71c71c71c71c7;
    uVar25 = *(undefined8 *)(DAT_101464b60 + 0xa0);
    uVar2 = *(undefined8 *)(DAT_101464b60 + 0xa8);
    uVar56 = *(undefined8 *)(**(long **)(DAT_101464b60 + 0x140) + 4);
    local_bc8 = *(float *)(**(long **)(DAT_101464b60 + 0x140) + 0xc);
    if (lVar40 != lVar45) {
      pfVar28 = (float *)(lVar45 + 0x20);
      uVar36 = 0;
      do {
        fVar67 = (float)((ulong)*(undefined8 *)(pfVar28 + -3) >> 0x20) * fVar54 +
                 pfVar28[-4] * fVar51 + (float)*(undefined8 *)(pfVar28 + -3) * fVar53;
        fVar63 = 0.0;
        if (0.0 <= fVar67) {
          fVar63 = fVar67;
        }
        if ((bVar10 & 1) != 0) {
          fVar63 = fVar63 * fVar63;
        }
        *pfVar28 = fVar63;
        uVar36 = uVar36 + 1;
        pfVar28 = pfVar28 + 9;
      } while (uVar36 < uVar16);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar16;
    uVar16 = SUB168(auVar5 * ZEXT816(4),0);
    if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
      uVar16 = 0xffffffffffffffff;
    }
    local_b78 = operator_new__(uVar16);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = ((*(long **)(lVar39 + 0x130))[1] - **(long **)(lVar39 + 0x130) >> 2) *
                   -0x71c71c71c71c71c7;
    uVar16 = SUB168(auVar6 * ZEXT816(4),0);
    if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
      uVar16 = 0xffffffffffffffff;
    }
    pvVar15 = operator_new__(uVar16);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = ((*(long **)(lVar39 + 0x130))[1] - **(long **)(lVar39 + 0x130) >> 2) *
                   -0x71c71c71c71c71c7;
    uVar16 = 0xffffffffffffffff;
    if (SUB168(auVar7 * ZEXT816(4),8) == 0) {
      uVar16 = SUB168(auVar7 * ZEXT816(4),0);
    }
    pvVar17 = operator_new__(uVar16);
    plVar14 = *(long **)(lVar39 + 0x130);
    if (plVar14[1] - *plVar14 != 0) {
      uVar16 = (plVar14[1] - *plVar14 >> 2) * -0x71c71c71c71c71c7;
      if (uVar16 < 2) {
        uVar16 = 1;
      }
      ___bzero(pvVar15,uVar16 << 2);
      _memset_pattern16(pvVar17,&DAT_100b4d220,uVar16 << 2);
    }
    lVar45 = plVar14[3];
    lVar40 = plVar14[4];
    if (lVar40 - lVar45 != 0) {
      lVar31 = lVar45 + 4;
      uVar16 = 0;
      do {
        piVar29 = (int *)(uVar16 * 0x90 + lVar45);
        uVar36 = 0;
        do {
          uVar30 = *(uint *)(lVar45 + 0x24 + uVar16 * 0x90);
          if (uVar30 == 8) {
            uVar30 = 8;
          }
          else if (uVar30 == 0xf) {
            uVar30 = 0;
          }
          else if (uVar30 == 9) {
            uVar30 = 9;
          }
          else {
            uVar30 = uVar30 & 7;
          }
          if ((uVar36 == uVar30) && (0 < *piVar29)) {
            uVar30 = (&DAT_100b4fa40)[uVar36 * 2];
            lVar37 = 0;
            do {
              puVar27 = (uint *)((long)pvVar15 + (long)*(int *)(lVar31 + lVar37 * 4) * 4);
              *puVar27 = *puVar27 | uVar30;
              lVar37 = lVar37 + 1;
            } while (lVar37 < *piVar29);
          }
          uVar36 = uVar36 + 1;
        } while (uVar36 != 10);
        uVar16 = uVar16 + 1;
        lVar31 = lVar31 + 0x90;
      } while (uVar16 < (ulong)((lVar40 - lVar45 >> 4) * -0x71c71c71c71c71c7));
    }
    DAT_101464b48 = 0x47c3500047c35000;
    DAT_101464b50 = 0xc7c35000c7c35000;
    plVar14 = *(long **)(lVar39 + 0x130);
    if (plVar14[1] != *plVar14) {
      fVar54 = 100000.0;
      fVar53 = -100000.0;
      uVar16 = 0;
      lVar45 = 1;
      fVar63 = -100000.0;
      fVar51 = 100000.0;
      do {
        lVar40 = *plVar14;
        fVar65 = *(float *)(lVar40 + -4 + lVar45 * 4);
        if (fVar65 < fVar51) {
          DAT_101464b48 = CONCAT44(DAT_101464b48._4_4_,fVar65);
          fVar51 = fVar65;
          fVar65 = *(float *)(lVar40 + -4 + lVar45 * 4);
        }
        if (fVar63 < fVar65) {
          DAT_101464b50 = CONCAT44(DAT_101464b50._4_4_,fVar65);
          fVar63 = fVar65;
        }
        fVar65 = *(float *)(lVar40 + lVar45 * 4);
        in_XMM6 = ZEXT416((uint)fVar65);
        if (fVar65 < fVar54) {
          DAT_101464b48 = CONCAT44(fVar65,(float)DAT_101464b48);
          fVar54 = fVar65;
          fVar65 = *(float *)(lVar40 + lVar45 * 4);
        }
        uVar74 = 0;
        if (fVar53 < fVar65) {
          DAT_101464b50 = CONCAT44(fVar65,(undefined4)DAT_101464b50);
          fVar53 = fVar65;
        }
        uVar30 = *(uint *)((long)pvVar15 + uVar16 * 4);
        if (((uVar30 & 1) != 0) && ((uVar30 & 0x3e3e) != 0)) {
          *(undefined4 *)((long)pvVar17 + uVar16 * 4) = 0;
        }
        uVar16 = uVar16 + 1;
        plVar14 = *(long **)(lVar39 + 0x130);
        lVar45 = lVar45 + 9;
      } while (uVar16 < (ulong)((plVar14[1] - *plVar14 >> 2) * -0x71c71c71c71c71c7));
    }
    local_b28 = local_b28 / 180.0;
    local_b50 = CONCAT44(local_b50._4_4_,(float)local_b50 / 180.0);
    lVar39 = plVar14[6];
    piVar29 = (int *)(lVar39 + 0x10);
    iVar43 = 0;
    lVar45 = plVar14[7];
    do {
      lVar40 = lVar39;
      if (lVar45 - lVar39 != 0) {
        lVar40 = *DAT_101464b68;
        uVar16 = 0;
        piVar18 = piVar29;
        do {
          lVar31 = (long)piVar18[-1];
          lVar37 = (long)*piVar18;
          fVar53 = *(float *)(lVar40 + 4 + lVar31 * 0x24) - *(float *)(lVar40 + 4 + lVar37 * 0x24);
          fVar54 = *(float *)(lVar40 + lVar31 * 0x24) - *(float *)(lVar40 + lVar37 * 0x24);
          fVar51 = *(float *)(lVar40 + 8 + lVar31 * 0x24) - *(float *)(lVar40 + 8 + lVar37 * 0x24);
          fVar53 = SQRT(fVar51 * fVar51 + fVar53 * fVar53 + fVar54 * fVar54);
          fVar54 = *(float *)((long)pvVar17 + lVar31 * 4);
          fVar51 = *(float *)((long)pvVar17 + lVar37 * 4);
          fVar63 = fVar53 + fVar51;
          iVar33 = piVar18[-1];
          if (fVar63 < fVar54) {
LAB_1009dc329:
            *(float *)((long)pvVar17 + (long)iVar33 * 4) = fVar63;
          }
          else {
            fVar63 = fVar53 + fVar54;
            iVar33 = *piVar18;
            if (fVar63 < fVar51) goto LAB_1009dc329;
          }
          uVar16 = uVar16 + 1;
          piVar18 = piVar18 + 9;
        } while (uVar16 < (ulong)((lVar45 - lVar39 >> 2) * -0x71c71c71c71c71c7));
        lVar40 = lVar45;
      }
      iVar43 = iVar43 + 1;
      lVar45 = lVar40;
    } while (iVar43 != 10);
    local_c8 = (undefined8 *******)local_b8;
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0[0] = 0;
    ___bzero(&local_2d8,0x200);
    ___bzero(local_4d8,0x200);
    ___bzero(local_6d8,0x200);
    pppppppuVar38 = (undefined8 *******)0x200;
    ___bzero(local_8d8);
    if (0x40 < DAT_1014b3664) {
      DAT_1014b3664 = 0x40;
    }
    uVar16 = (ulong)DAT_1014b3668;
    if (0x40 < (int)DAT_1014b3668) {
      DAT_1014b3668 = 0x40;
      uVar16 = 0x40;
    }
    if (0x40 < DAT_1014b366c) {
      DAT_1014b366c = 0x40;
    }
    if (0x40 < DAT_1014b3670) {
      DAT_1014b3670 = 0x40;
    }
    if (0 < DAT_1014b3664) {
      lVar45 = 0;
      do {
        FUN_100ab186c(local_d0,"map_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        *(char *)((long)local_c8 + (long)local_c0._4_4_) = (char)lVar45 + 'a';
        *(undefined1 *)((long)local_c8 + (long)local_c0._4_4_ + 1) = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        pppppppuVar38 = (undefined8 *******)local_d0;
        uVar16 = FUN_100a5d7b0(&DAT_10384ba20,(long)local_d0);
        local_4d8[lVar45 + 0x40] = uVar16;
        lVar45 = lVar45 + 1;
      } while (lVar45 < DAT_1014b3664);
      uVar16 = (ulong)DAT_1014b3668;
    }
    if (0 < (int)uVar16) {
      lVar45 = 0;
      do {
        FUN_100ab186c(local_d0,"snow_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        *(char *)((long)local_c8 + (long)local_c0._4_4_) = (char)lVar45 + 'a';
        uVar16 = (ulong)local_c0._4_4_;
        *(undefined1 *)((long)local_c8 + uVar16 + 1) = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        pppppppuVar38 = (undefined8 *******)local_d0;
        uVar36 = FUN_100a5d7f8(&DAT_10384ba20);
        local_4d8[lVar45] = uVar36;
        if ((local_4d8[lVar45 + 0x40] == 0) && (DAT_101465204 != 0)) {
          pppppppuVar38 = local_c8;
          if (local_c8 == (undefined8 *******)0x0) {
            pppppppuVar38 = &local_c8;
          }
          FUN_100a66fbe("Warning: Unable to find map snow tree mesh %s");
        }
        lVar45 = lVar45 + 1;
      } while (lVar45 < (int)DAT_1014b3668);
    }
    if (0 < DAT_1014b366c) {
      lVar45 = 0;
      do {
        FUN_100ab186c(local_d0,"steppe_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        *(char *)((long)local_c8 + (long)local_c0._4_4_) = (char)lVar45 + 'a';
        uVar16 = (ulong)local_c0._4_4_;
        *(undefined1 *)((long)local_c8 + uVar16 + 1) = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        pppppppuVar38 = (undefined8 *******)local_d0;
        uVar36 = FUN_100a5d7f8(&DAT_10384ba20);
        local_6d8[lVar45] = uVar36;
        if ((local_4d8[lVar45 + 0x40] == 0) && (DAT_101465204 != 0)) {
          pppppppuVar38 = local_c8;
          if (local_c8 == (undefined8 *******)0x0) {
            pppppppuVar38 = &local_c8;
          }
          FUN_100a66fbe("Warning: Unable to find map steppe tree mesh %s");
        }
        lVar45 = lVar45 + 1;
      } while (lVar45 < DAT_1014b366c);
    }
    if (0 < DAT_1014b3670) {
      lVar45 = 0;
      do {
        FUN_100ab186c(local_d0,"desert_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        *(char *)((long)local_c8 + (long)local_c0._4_4_) = (char)lVar45 + 'a';
        uVar16 = (ulong)local_c0._4_4_;
        *(undefined1 *)((long)local_c8 + uVar16 + 1) = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        pppppppuVar38 = (undefined8 *******)local_d0;
        uVar36 = FUN_100a5d7f8(&DAT_10384ba20);
        local_8d8[lVar45] = uVar36;
        if ((local_4d8[lVar45 + 0x40] == 0) && (DAT_101465204 != 0)) {
          pppppppuVar38 = local_c8;
          if (local_c8 == (undefined8 *******)0x0) {
            pppppppuVar38 = &local_c8;
          }
          FUN_100a66fbe("Warning: Unable to find map desert tree mesh %s");
        }
        lVar45 = lVar45 + 1;
      } while (lVar45 < DAT_1014b3670);
    }
    fVar63 = (float)DAT_101464b50 - (float)DAT_101464b48;
    fVar67 = (float)((ulong)DAT_101464b50 >> 0x20) - (float)((ulong)DAT_101464b48 >> 0x20);
    local_b38 = CONCAT44(fVar67,fVar67);
    uStack_b30 = 0;
    _DAT_101464b58 = CONCAT44(fVar67,fVar63);
    auVar69._0_12_ = ZEXT812(0x3e000000);
    auVar69._12_4_ = 0;
    fVar64 = (fVar63 + 5.0) * auVar69._0_4_;
    fVar71 = (fVar67 + 5.0) * auVar69._0_4_;
    fVar54 = fVar64;
    fVar51 = fVar71;
    fVar53 = fVar67;
    fVar63 = (float)_ceilf(fVar63 / fVar64);
    DAT_101464b40 = (int)fVar63;
    uVar52 = _ceilf((float)local_b38 / fVar71);
    DAT_101464b44 = (uint)(float)uVar52;
    uVar36 = (ulong)DAT_101464b44;
    if (8 < (int)fVar63) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(uVar52,extraout_XMM1_Qa_01,CONCAT44(fVar67,fVar54),auVar69._0_8_,
                    CONCAT44(fVar53,fVar51),CONCAT44(uVar74,fVar65),in_XMM6._0_8_,
                    CONCAT44(uVar78,uVar76),"Map size too big in x axis!",pppppppuVar38,
                    extraout_RDX_01,uVar16,piVar29,lVar39,in_stack_fffffffffffff338);
    }
    if (8 < (int)DAT_101464b44) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(uVar52,extraout_XMM1_Qa_01,CONCAT44(fVar67,fVar54),auVar69._0_8_,
                    CONCAT44(fVar53,fVar51),CONCAT44(uVar74,fVar65),in_XMM6._0_8_,
                    CONCAT44(uVar78,uVar76),"Map size too big in x axis!",pppppppuVar38,
                    extraout_RDX_01,uVar16,piVar29,lVar39,in_stack_fffffffffffff338);
    }
    pvVar50 = local_b78;
    if ((int)DAT_101464b44 < 1) {
      uVar16 = (ulong)DAT_101464b40;
    }
    else {
      puVar35 = &DAT_101464740;
      uVar16 = (ulong)DAT_101464b40;
      lVar40 = 0;
      lVar45 = extraout_RDX_01;
      uVar57 = extraout_XMM1_Qa_01;
      do {
        if (0 < (int)uVar16) {
          lVar31 = 0;
          puVar47 = puVar35;
          local_b38 = lVar40;
          do {
            plVar14 = (long *)FUN_100a45afc(uVar52,uVar57,CONCAT44(fVar67,fVar54),auVar69._0_8_,
                                            CONCAT44(fVar53,fVar51),CONCAT44(uVar74,fVar65),
                                            in_XMM6._0_8_,CONCAT44(uVar78,uVar76),DAT_101464b60,9,
                                            lVar45,uVar16,piVar29,lVar39);
            *puVar47 = plVar14;
            local_ae8 = local_ae8 & 0xffffffff00000000;
            uVar52 = (**(code **)(*plVar14 + 0x38))(plVar14,&local_ae8,1);
            lVar31 = lVar31 + 1;
            uVar16 = (ulong)(int)DAT_101464b40;
            puVar47 = puVar47 + 8;
            lVar45 = extraout_RDX_02;
            uVar57 = extraout_XMM1_Qa_02;
          } while (lVar31 < (long)uVar16);
          uVar36 = (ulong)DAT_101464b44;
          lVar40 = local_b38;
          pvVar50 = local_b78;
        }
        lVar40 = lVar40 + 1;
        lVar45 = (long)(int)uVar36;
        puVar35 = puVar35 + 1;
      } while (lVar40 < lVar45);
    }
    if (0 < (int)uVar16) {
      lVar39 = local_b48 + 0x150;
      lVar45 = 0;
      do {
        lVar40 = lVar45 + 1;
        if (0 < (int)uVar36) {
          local_bc4 = (float)(int)lVar45 * fVar64 + (float)DAT_101464b48;
          local_bc0 = (float)(int)lVar40 * fVar64 + (float)DAT_101464b48;
          fVar65 = (local_bc4 + local_bc0) * 0.5;
          lVar31 = 0;
LAB_1009dc8d0:
          local_b38 = CONCAT44(local_b38._4_4_,DAT_101464b48._4_4_);
          plVar19 = operator_new(0x3d0);
          FUN_1008d6e5c(plVar19);
          local_bbc = (float)(int)lVar31 * fVar71 + (float)local_b38;
          lVar37 = lVar31 + 1;
          local_bb8 = (float)(int)lVar37 * fVar71 + (float)local_b38;
          fVar54 = (local_bbc + local_bb8) * 0.5;
          plVar14 = &DAT_101464740 + lVar45 * 8 + lVar31;
          uVar16 = 0;
          local_b20 = plVar19;
LAB_1009dc993:
          uVar30 = (uint)uVar16;
          local_b04 = uVar30 + 0xb;
          if (2 < uVar30 - 10) {
            local_b04 = uVar30;
          }
          local_af8 = uVar16;
          plVar19 = operator_new(0x3d0);
          FUN_1008d6e5c(plVar19);
          lVar31 = *plVar14;
          if (lVar31 != 0) {
            *(ulong *)(lVar31 + 0x98) = CONCAT44(fVar54,fVar65);
            *(undefined4 *)(lVar31 + 0xa0) = 0;
          }
          lVar31 = DAT_101464b60;
          plVar20 = *(long **)(DAT_101464b60 + 0x130);
          local_b00 = plVar19;
          if (plVar20[1] - *plVar20 != 0) {
            uVar16 = (plVar20[1] - *plVar20 >> 2) * -0x71c71c71c71c71c7;
            if (uVar16 < 2) {
              uVar16 = 1;
            }
            _memset(pvVar50,0xff,uVar16 << 2);
            plVar20 = *(long **)(lVar31 + 0x130);
          }
          uVar30 = local_b04;
          if (plVar20[4] != plVar20[3]) {
            local_b08 = (&DAT_100b4fa40)[local_af8 * 2];
            local_bb4 = local_b04 | 1;
            uVar16 = 0;
LAB_1009dcabf:
            lVar3 = plVar20[3];
            lVar44 = uVar16 * 0x90;
            uVar23 = *(uint *)(lVar3 + 4 + lVar44);
            lVar32 = (long)(int)uVar23;
            fVar51 = *(float *)(*plVar20 + lVar32 * 0x24);
            if (local_bc4 <= fVar51) {
              if (local_bc0 <= fVar51) goto LAB_1009ddd2f;
              fVar51 = *(float *)(*plVar20 + 4 + lVar32 * 0x24);
              if (fVar51 < local_bbc) goto LAB_1009ddd2f;
              if (local_bb8 <= fVar51) goto LAB_1009ddd2f;
              iVar43 = *(int *)(lVar3 + lVar44);
              uVar36 = (ulong)iVar43;
              if ((0 < (long)uVar36) &&
                 (local_8e4[0] = *(uint *)((long)pvVar15 + lVar32 * 4), iVar43 != 1)) {
                lVar31 = 1;
                do {
                  local_8e4[lVar31] =
                       *(uint *)((long)pvVar15 + (long)*(int *)(lVar3 + lVar44 + 4 + lVar31 * 4) * 4
                                );
                  lVar31 = lVar31 + 1;
                } while (lVar31 < (long)uVar36);
              }
              puVar27 = (uint *)(lVar3 + lVar44);
              puVar1 = (uint *)(lVar3 + 0x24 + lVar44);
              uVar46 = *puVar1;
              local_bb0 = puVar27;
              local_b70 = uVar16;
              if (uVar30 != 0) {
                if (uVar30 != 0x15) {
                  if (uVar30 == 8) {
                    if ((uVar46 - 7 < 2) ||
                       ((uVar46 == 0 &&
                        ((((local_8e4[0] & 0x180) != 0 || ((local_8e4[1] & 0x180) != 0)) ||
                         ((local_8e4[2] & 0x180) != 0)))))) goto LAB_1009dcbdf;
                  }
                  else if (local_bb4 == 0x17) {
                    if (uVar46 == 0) {
                      pfVar28 = (float *)((long)pvVar17 + lVar32 * 4);
                      if ((0.01 < *pfVar28 || *pfVar28 == 0.01) &&
                         (pfVar28 = (float *)((long)pvVar17 + (long)*(int *)(lVar3 + 8 + lVar44) * 4
                                             ), 0.01 < *pfVar28 || *pfVar28 == 0.01)) {
                        iVar33 = *(int *)(lVar3 + 0xc + lVar44);
                        fVar51 = 0.01;
                        goto LAB_1009dd987;
                      }
                      goto LAB_1009dcbdf;
                    }
                  }
                  else if ((uVar30 != 7) && (uVar30 != 0xf)) {
                    if (uVar30 == 9) {
                      if ((uVar46 | 8) != 8) {
                        if (((local_8e4[0] & 0x200) == 0) && ((local_8e4[1] & 0x200) == 0)) {
                          uVar46 = local_8e4[2] & 0x200;
                          goto joined_r0x0001009dcab4;
                        }
                        goto LAB_1009dcbdf;
                      }
                    }
                    else if ((8 < uVar46) || ((0x181U >> (uVar46 & 0x1f) & 1) == 0)) {
                      if (((local_8e4[0] & local_b08) == 0) && ((local_8e4[1] & local_b08) == 0)) {
                        uVar46 = local_8e4[2] & local_b08;
joined_r0x0001009dcab4:
                        if (uVar46 == 0) goto LAB_1009dd9f2;
                      }
                      goto LAB_1009dcbdf;
                    }
                  }
                  goto LAB_1009dd9f2;
                }
                if (((int)uVar46 < 1) ||
                   ((uVar46 < 0x10 && ((0x8182U >> (uVar46 & 0x1f) & 1) != 0)))) goto LAB_1009dd9f2;
                pfVar28 = (float *)((long)pvVar17 + lVar32 * 4);
                if ((1.51 < *pfVar28 || *pfVar28 == 1.51) &&
                   (pfVar28 = (float *)((long)pvVar17 + (long)*(int *)(lVar3 + 8 + lVar44) * 4),
                   1.51 < *pfVar28 || *pfVar28 == 1.51)) {
                  iVar33 = *(int *)(lVar3 + 0xc + lVar44);
                  fVar51 = 1.51;
LAB_1009dd987:
                  pfVar28 = (float *)((long)pvVar17 + (long)iVar33 * 4);
                  if (fVar51 < *pfVar28 || fVar51 == *pfVar28) goto LAB_1009dd9f2;
                }
LAB_1009dcbdf:
                if (0 < iVar43) {
                  lVar31 = 0;
                  do {
                    lVar32 = (long)(int)uVar23;
                    if (*(int *)((long)pvVar50 + lVar32 * 4) == -1) {
                      plVar19 = *(long **)(DAT_101464b60 + 0x130);
                      local_ba0 = *plVar19;
                      local_b18 = *(ulong *)(local_ba0 + lVar32 * 0x24);
                      local_b10 = *(ulong *)(local_ba0 + 8 + lVar32 * 0x24);
                      if (uVar30 == 0x17) {
                        uVar30 = *(uint *)((long)pvVar15 + lVar32 * 4);
                        if (((uVar30 & 1) != 0) && ((uVar30 & 0x3e3e) != 0)) {
                          fVar51 = (float)local_b10 + 0.01;
                          local_b10._4_4_ = (undefined4)(local_b10 >> 0x20);
                          local_b10 = CONCAT44(local_b10._4_4_,fVar51);
                          goto LAB_1009dcc98;
                        }
                        local_b40 = (uint *)plVar19[3];
                        local_b68 = local_b40 + 5;
                        uVar46 = 0;
                        uVar16 = local_b70 & 0xffffffff;
                        uVar30 = 0xffffffff;
                        bVar42 = false;
                        do {
                          uVar24 = (uint)uVar16;
                          lVar49 = (long)(int)local_b40[(long)(int)uVar24 * 0x24];
                          if (lVar49 < 1) break;
                          lVar4 = plVar19[6];
                          puVar27 = local_b68 + (long)(int)uVar24 * 0x24;
                          uVar41 = 0xffffffff;
                          do {
                            lVar21 = (long)(int)*puVar27;
                            if ((((1 < *(int *)(lVar4 + lVar21 * 0x24)) &&
                                 (*(uint *)(lVar4 + 4 + lVar21 * 0x24) != uVar30)) &&
                                (*(uint *)(lVar4 + 8 + lVar21 * 0x24) != uVar30)) &&
                               ((*(uint *)(lVar4 + 0xc + lVar21 * 0x24) == uVar23 ||
                                (*(uint *)(lVar4 + 0x10 + lVar21 * 0x24) == uVar23)))) {
                              uVar41 = *puVar27;
                            }
                            puVar27 = puVar27 + 1;
                            lVar49 = lVar49 + -1;
                          } while (lVar49 != 0);
                          if ((int)uVar41 < 0) break;
                          lVar49 = (long)(int)uVar41;
                          uVar30 = *(uint *)(lVar4 + 4 + lVar49 * 0x24);
                          uVar41 = *(uint *)(lVar4 + 0xc + lVar49 * 0x24);
                          if (uVar30 == uVar24) {
                            uVar30 = *(uint *)(lVar4 + 8 + lVar49 * 0x24);
                          }
                          uVar16 = (ulong)uVar30;
                          if (uVar41 == uVar23) {
                            uVar41 = *(uint *)(lVar4 + 0x10 + lVar49 * 0x24);
                            lVar49 = (long)(int)uVar46;
                            if (0 < (int)uVar46) {
                              puVar27 = (uint *)&local_ae8;
                              bVar11 = false;
                              do {
                                bVar22 = true;
                                if (*puVar27 != uVar41) {
                                  bVar22 = bVar11;
                                }
                                puVar27 = puVar27 + 1;
                                lVar49 = lVar49 + -1;
                                bVar11 = bVar22;
                              } while (lVar49 != 0);
                              if (bVar22) goto LAB_1009dcdec;
                            }
LAB_1009dcde1:
                            *(uint *)((long)&local_ae8 + (long)(int)uVar46 * 4) = uVar41;
                            uVar46 = uVar46 + 1;
                          }
                          else {
                            lVar49 = (long)(int)uVar46;
                            if ((int)uVar46 < 1) goto LAB_1009dcde1;
                            puVar27 = (uint *)&local_ae8;
                            bVar11 = false;
                            do {
                              bVar22 = true;
                              if (*puVar27 != uVar41) {
                                bVar22 = bVar11;
                              }
                              puVar27 = puVar27 + 1;
                              lVar49 = lVar49 + -1;
                              bVar11 = bVar22;
                            } while (lVar49 != 0);
                            if (!bVar22) goto LAB_1009dcde1;
                          }
LAB_1009dcdec:
                          bVar11 = true;
                          if (uVar30 != (uint)local_b70) {
                            bVar11 = bVar42;
                          }
                          uVar30 = uVar24;
                          bVar42 = bVar11;
                        } while (!bVar11);
                        if ((int)uVar46 < 1) {
LAB_1009dcf8b:
                          uVar52 = 0;
                          fVar51 = (float)local_b10;
                        }
                        else {
                          iVar43 = 0;
                          do {
                            uVar30 = *(uint *)((long)pvVar15 +
                                              (long)*(int *)((long)&local_ae8 + (long)iVar43 * 4) *
                                              4);
                            if (((uVar30 & 1) == 0) || ((uVar30 & 0x3e3e) == 0)) {
                              lVar49 = (long)(int)uVar46;
                              uVar46 = uVar46 - 1;
                              *(undefined4 *)((long)&local_ae8 + (long)iVar43 * 4) =
                                   *(undefined4 *)((long)&local_af0 + lVar49 * 4 + 4);
                            }
                            else {
                              iVar43 = iVar43 + 1;
                            }
                          } while (iVar43 < (int)uVar46);
                          if ((int)uVar46 < 1) goto LAB_1009dcf8b;
                          fVar67 = (float)(local_b18 >> 0x20);
                          uVar16 = (ulong)uVar46;
                          fVar51 = 0.0;
                          piVar29 = (int *)&local_ae8;
                          fVar53 = 0.0;
                          fVar63 = 0.0;
                          do {
                            uVar52 = *(undefined8 *)(local_ba0 + (long)*piVar29 * 0x24);
                            fVar79 = (float)uVar52;
                            fVar55 = (float)local_b18 - fVar79;
                            fVar80 = (float)((ulong)uVar52 >> 0x20);
                            fVar61 = fVar67 - fVar80;
                            fVar68 = *(float *)(local_ba0 + 8 + (long)*piVar29 * 0x24);
                            fVar77 = (float)local_b10 - fVar68;
                            fVar75 = SQRT(fVar77 * fVar77 + fVar61 * fVar61 + fVar55 * fVar55);
                            fVar73 = 0.0;
                            fVar70 = 0.0;
                            fVar62 = 1.0;
                            if (1e-10 < fVar75) {
                              fVar73 = 1.0 / fVar75;
                              fVar70 = fVar55 * fVar73;
                              fVar62 = fVar61 * fVar73;
                              fVar73 = fVar77 * fVar73;
                            }
                            fVar55 = (float)local_b10;
                            fVar61 = fVar67;
                            uVar36 = local_b18;
                            if (0.25 < fVar75) {
                              fVar61 = fVar80 + fVar62 * 0.25;
                              fVar55 = fVar68 + fVar73 * 0.25;
                              uVar36 = CONCAT44(fVar62,fVar70 * 0.25 + fVar79);
                            }
                            fVar51 = fVar51 + fVar55;
                            fVar53 = fVar53 + fVar61;
                            fVar63 = fVar63 + (float)uVar36;
                            piVar29 = piVar29 + 1;
                            uVar16 = uVar16 - 1;
                          } while (uVar16 != 0);
                          uVar52 = SUB128(ZEXT812(0x3f800000),4);
                          fVar67 = SUB124(ZEXT812(0x3f800000),0) / (float)(int)uVar46;
                          local_b18 = CONCAT44(fVar53 * fVar67,fVar63 * fVar67);
                          local_b10 = local_b10 & 0xffffffff00000000;
                          fVar51 = fVar67 * fVar51;
                        }
                        auVar9._4_8_ = uVar52;
                        auVar9._0_4_ = fVar51 + 0.03;
                        local_ae0 = auVar9._0_8_;
                        local_b10 = CONCAT44(local_b10._4_4_,fVar51 + 0.03);
                      }
                      else {
                        fVar51 = (float)local_b10;
LAB_1009dcc98:
                        local_ae0 = (undefined8 *)(ulong)(uint)fVar51;
                      }
                      local_b38._4_4_ = (undefined4)((ulong)plVar19 >> 0x20);
                      local_b38 = CONCAT44(local_b38._4_4_,local_b18._4_4_);
                      local_ae8 = CONCAT44(local_b18._4_4_ - fVar54,(float)local_b18 - fVar65);
                      local_ba8 = lVar31;
                      uVar12 = FUN_1008d9404((long)local_b00,&local_ae8);
                      local_b40 = local_bb0 + lVar31 + 1;
                      auVar59._8_8_ = 0;
                      auVar59._0_8_ = local_b18;
                      fVar53 = (float)local_b18;
                      fVar63 = (float)(local_b18 >> 0x20);
                      local_af0._0_4_ = fVar53 * 0.1;
                      fVar51 = fVar63 * 0.1;
                      local_af0 = CONCAT44(fVar51,(float)local_af0);
                      local_b68 = (uint *)CONCAT44(local_b68._4_4_,uVar12);
                      if (local_b04 == 0) {
                        local_af0._4_4_ = SQRT(fVar63 * fVar63 + fVar53 * fVar53);
                        uVar30 = 0;
                        if (0.0 < local_af0._4_4_) {
                          auVar8._4_4_ = local_af0._4_4_;
                          auVar8._0_4_ = local_af0._4_4_;
                          auVar8._8_8_ = 0;
                          auVar60 = divps(auVar59,auVar8);
                          uVar30 = auVar60._0_4_;
                        }
                        local_af0._4_4_ = local_af0._4_4_ * 0.1;
                        fVar51 = (float)_atan2f(uVar30 ^ 0x80000000);
                        for (fVar51 = DAT_1014b3634 * 0.017453292 + fVar51; fVar51 < -3.1415927;
                            fVar51 = fVar51 + 6.2831855) {
                        }
                        for (; 3.1415927 < fVar51; fVar51 = fVar51 + -6.2831855) {
                        }
                        local_af0 = CONCAT44(local_af0._4_4_,fVar51 * 10.0);
                      }
                      else {
                        if (local_b04 == 0x16) {
                          local_b88._4_4_ = fVar51;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar51;
                          local_b98._0_4_ = fVar51;
                          local_b98._8_8_ = 0;
                          uVar52 = ___sincosf_stret(local_b28);
                          fVar51 = (float)((ulong)uVar52 >> 0x20);
                          local_af0._0_4_ =
                               fVar51 * (float)local_b88._0_4_ -
                               (float)uVar52 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar52 * (float)local_b88._0_4_ +
                               fVar51 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.7 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.7 + local_af0._4_4_;
                          fVar51 = 2.3;
                        }
                        else if (local_b04 == 8) {
                          local_b88._4_4_ = fVar51;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar51;
                          local_b98._0_4_ = fVar51;
                          local_b98._8_8_ = 0;
                          uVar52 = ___sincosf_stret((float)local_b50);
                          fVar51 = (float)((ulong)uVar52 >> 0x20);
                          local_af0._0_4_ =
                               fVar51 * (float)local_b88._0_4_ -
                               (float)uVar52 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar52 * (float)local_b88._0_4_ +
                               fVar51 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.5 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.5 + local_af0._4_4_;
                          fVar51 = 0.4;
                        }
                        else {
                          if (local_b04 != 0x17) {
                            if (local_b04 == 2) {
                              local_af0 = CONCAT44(fVar51 * 0.6,(float)local_af0 * 0.6);
                            }
                            goto LAB_1009dd38e;
                          }
                          local_b88._4_4_ = fVar51;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar51;
                          local_b98._0_4_ = fVar51;
                          local_b98._8_8_ = 0;
                          uVar52 = ___sincosf_stret(local_b28);
                          fVar51 = (float)((ulong)uVar52 >> 0x20);
                          local_af0._0_4_ =
                               fVar51 * (float)local_b88._0_4_ -
                               (float)uVar52 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar52 * (float)local_b88._0_4_ +
                               fVar51 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.3 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.3 + local_af0._4_4_;
                          fVar51 = 5.3;
                        }
                        local_af0 = CONCAT44(local_af0._4_4_ * fVar51,(float)local_af0 * fVar51);
                      }
LAB_1009dd38e:
                      fVar51 = *(float *)(**(long **)(DAT_101464b60 + 0x130) + 0x20 +
                                         (long)(int)*local_b40 * 0x24) * 1.3 + 0.1;
                      auVar58 = ZEXT812(0x3f800000);
                      if (fVar51 <= auVar58._0_4_) {
                        auVar58._4_8_ = auVar58._4_8_;
                        auVar58._0_4_ = fVar51;
                      }
                      local_b98._12_4_ = 0;
                      local_b98._0_12_ = auVar58;
                      local_b5c = (float)local_b38;
                      local_b58 = 0x45d4d000;
                      local_b60 = fVar53;
                      FUN_100906bbb(0x41100000,4,&local_b60,&local_ae8);
                      local_b88 = ZEXT416((uint)(float)local_ae8);
                      local_b5c = (float)local_b38;
                      local_b58 = 0x45365000;
                      local_b60 = fVar53;
                      FUN_100906bbb(0x40e00000,4,&local_b60,&local_ae8);
                      fVar51 = (float)local_ae8;
                      local_b5c = (float)local_b38;
                      local_b58 = 0xc4654000;
                      local_b60 = fVar53;
                      FUN_100906bbb(0x40800000,4,&local_b60,&local_ae8);
                      puVar27 = local_b40;
                      pvVar50 = local_b78;
                      lVar31 = local_ba8;
                      fVar53 = (float)local_b98._0_4_ * ((float)local_b88._0_4_ * 0.5 + 0.86);
                      fVar63 = (float)local_b98._0_4_ * (fVar51 * 2.1 + 0.89);
                      fVar51 = ((float)local_ae8 * 0.6 + 0.87) * (float)local_b98._0_4_;
                      if (DAT_102822d78 == 0) {
                        fVar67 = *(float *)(**(long **)(DAT_101464b60 + 0x130) + 0x20 +
                                           (long)(int)*local_b40 * 0x24);
                        local_c98 = (float)uVar56;
                        fStack_c94 = (float)((ulong)uVar56 >> 0x20);
                        local_cb8 = (float)uVar25;
                        fStack_cb4 = (float)((ulong)uVar25 >> 0x20);
                        local_ca8 = (float)uVar2;
                        fVar53 = fVar53 * (fVar67 * local_c98 * 1.1 + local_cb8);
                        fVar63 = fVar63 * (fVar67 * fStack_c94 * 1.1 + fStack_cb4);
                        fVar51 = fVar51 * (fVar67 * local_bc8 * 1.1 + local_ca8);
                      }
                      if (local_af8 == 0) {
                        fVar67 = SQRT(*(float *)((long)pvVar17 + (long)(int)*local_b40 * 4));
                        if (5.0 <= fVar67) {
                          fVar67 = 5.0;
                        }
                        if (DAT_102822d78 == 0) {
                          fVar67 = (8.0 - fVar67) * 0.125;
                          fVar53 = fVar53 * fVar67;
                          fVar63 = fVar63 * fVar67;
                          fVar51 = fVar51 * fVar67;
                          fVar67 = 1.0;
                          goto LAB_1009dd7d2;
                        }
                        fVar67 = (6.0 - fVar67) / 6.0;
                        fVar53 = fVar53 * fVar67;
                        fVar63 = fVar63 * fVar67;
                        fVar51 = fVar51 * fVar67;
                        fVar67 = 1.0;
                      }
                      else {
                        if (local_b04 == 0x16) {
LAB_1009dd711:
                          fVar67 = 0.0;
                          if ((*(float *)((long)pvVar17 + (long)(int)*local_b40 * 4) <= 0.01) &&
                             (fVar67 = 1.0,
                             (*(ushort *)((long)pvVar15 + (long)(int)*local_b40 * 4) & 0x180) != 0))
                          {
                            fVar67 = 0.0;
                          }
                        }
                        else if (local_b04 == 0x15) {
                          fVar68 = *(float *)((long)pvVar17 + (long)(int)*local_b40 * 4);
                          if (0.01 < fVar68) {
                            fVar53 = fVar53 * 0.85;
                            fVar63 = fVar63 * 0.85;
                          }
                          fVar51 = (float)(~-(uint)(0.01 < fVar68) & (uint)fVar51 |
                                          (uint)(fVar51 * 0.85) & -(uint)(0.01 < fVar68));
                          fVar67 = fVar68 / -1.5 + 1.0;
                          if (fVar67 <= 0.0) {
                            fVar67 = 0.0;
                          }
                          fVar70 = 0.0;
                          if (fVar68 <= 0.01) {
                            fVar70 = fVar67;
                          }
                          if (*puVar1 == 0) {
                            fVar67 = fVar70;
                          }
                        }
                        else if (local_b04 == 8) {
                          fVar67 = 0.0;
                          if ((local_8e4[local_ba8] & 0x180) != 0) {
                            fVar67 = 1.0;
                          }
                          fVar68 = (float)0x3f333333;
                          fVar70 = (float)0x3f333333;
LAB_1009dd61c:
                          fVar63 = fVar63 * fVar70;
                          fVar53 = fVar53 * fVar68;
                          fVar51 = fVar51 * 0.7;
                        }
                        else {
                          if (local_b04 == 0x17) goto LAB_1009dd711;
                          fVar67 = 0.0;
                          if ((local_b08 & local_8e4[local_ba8]) != 0) {
                            fVar67 = 1.0;
                          }
                          if (local_b04 == 4) {
                            fVar51 = 0.9;
                            fVar53 = (float)0x3f666666;
                            fVar63 = (float)0x3f666666;
                          }
                          else if ((local_8e4[local_ba8] & 0x180) != 0) {
                            fVar68 = 0.65;
                            fVar70 = 0.85;
                            goto LAB_1009dd61c;
                          }
                        }
                        if (DAT_102822d78 == 0) {
LAB_1009dd7d2:
                          fVar53 = SQRT(fVar53);
                          fVar63 = SQRT(fVar63);
                          fVar51 = SQRT(fVar51);
                        }
                      }
                      uVar30 = (uint)(long)(fVar67 * 256.0);
                      if (0xfe < uVar30) {
                        uVar30 = 0xff;
                      }
                      uVar23 = (uint)(long)(fVar53 * 256.0);
                      if (0xfe < uVar23) {
                        uVar23 = 0xff;
                      }
                      uVar46 = (uint)(long)(fVar63 * 256.0);
                      if (0xfe < uVar46) {
                        uVar46 = 0xff;
                      }
                      uVar24 = (uint)(long)(fVar51 * 256.0);
                      if (0xfe < uVar24) {
                        uVar24 = 0xff;
                      }
                      local_b60 = (float)(uVar24 | uVar46 << 8 | uVar23 << 0x10 | uVar30 << 0x18);
                      local_bcc = 0;
                      uVar12 = FUN_1008d94a4((long)local_b00,(short)local_b68,&local_af0,&local_b60,
                                             (undefined8 *)(local_ba0 + 0x10 + lVar32 * 0x24),
                                             &local_bcc);
                      *(undefined4 *)((long)pvVar50 + (long)(int)*puVar27 * 4) = uVar12;
                      uVar36 = (ulong)*local_bb0;
                      puVar27 = local_bb0;
                      uVar30 = local_b04;
                    }
                    if ((long)(int)uVar36 <= lVar31 + 1) goto code_r0x0001009dd89e;
                    uVar23 = puVar27[lVar31 + 2];
                    lVar31 = lVar31 + 1;
                  } while( true );
                }
                goto LAB_1009dd8a8;
              }
              if ((uVar46 == 0) || (uVar46 == 0xf)) goto LAB_1009dcbdf;
              goto LAB_1009dd9f2;
            }
            goto LAB_1009ddd2f;
          }
          goto LAB_1009ddd63;
        }
LAB_1009de5a6:
        lVar45 = lVar40;
      } while (lVar40 < (int)DAT_101464b40);
    }
    operator_delete__(pvVar50);
    operator_delete__(pvVar15);
    operator_delete__(pvVar17);
    if (local_c8 != (undefined8 *******)local_b8) {
      _free(local_c8);
    }
  }
  else if (0 < (int)DAT_101464b44) {
    puVar48 = &DAT_101464940;
    lVar39 = 0;
    uVar30 = DAT_101464b44;
    uVar23 = DAT_101464b40;
    do {
      if (0 < (int)uVar23) {
        lVar45 = 0;
        puVar34 = puVar48;
        do {
          uVar16 = *puVar34;
          if (uVar16 != 0) {
            puVar34[-0x40] = uVar16;
            *puVar34 = 0;
            lVar40 = DAT_101464b60;
            iVar43 = *(int *)(DAT_101464b60 + 0x128);
            *(int *)(uVar16 + 0x10) = iVar43;
            *(int *)(lVar40 + 0x128) = iVar43 + 1;
            local_2d8 = uVar16;
            if (*(ulong **)(lVar40 + 0x100) == *(ulong **)(lVar40 + 0x108)) {
              FUN_100a45b7e(lVar40 + 0xf8,&local_2d8);
            }
            else {
              **(ulong **)(lVar40 + 0x100) = uVar16;
              *(long *)(lVar40 + 0x100) = *(long *)(lVar40 + 0x100) + 8;
            }
            *(long *)(local_2d8 + 8) = lVar40;
            uVar23 = DAT_101464b40;
          }
          lVar45 = lVar45 + 1;
          puVar34 = puVar34 + 8;
        } while (lVar45 < (int)uVar23);
        uVar30 = DAT_101464b44;
      }
      lVar39 = lVar39 + 1;
      puVar48 = puVar48 + 1;
    } while (lVar39 < (int)uVar30);
  }
  FUN_100a45ed0(0,DAT_101464b60);
  lVar39 = local_b48;
  local_2d8 = local_2d8 & 0xffffffff00000000;
  if (0 < *(int *)(local_b48 + 0x1412c)) {
    uVar16 = 0;
    do {
      lVar45 = *(long *)(*(long *)(local_b48 + 0x14148) + (uVar16 >> 4) * 8);
      lVar40 = (ulong)((uint)uVar16 & 0xf) * 0x5e10;
      if (*(int *)(lVar45 + 8 + lVar40) == 1) {
        puVar27 = (uint *)(lVar45 + 0xc + lVar40);
        goto LAB_1009dbdb4;
      }
      uVar30 = (uint)uVar16 + 1;
      uVar16 = (ulong)uVar30;
    } while ((int)uVar30 < *(int *)(local_b48 + 0x1412c));
  }
  puVar27 = (uint *)(local_b48 + 0x14160);
LAB_1009dbdb4:
  local_4d8[0]._0_4_ = *puVar27;
  if ((uint)local_4d8[0] < *(uint *)(local_b48 + 0x14160)) {
    lVar45 = local_b48 + 0x870;
    do {
      FUN_1009c68c0(lVar39);
      local_2d8 = CONCAT44(local_2d8._4_4_,(int)local_2d8 + 1);
      FUN_1009095c4(lVar45,local_4d8);
    } while ((uint)local_4d8[0] < *(uint *)(lVar39 + 0x14160));
  }
  plVar14 = (long *)FUN_10096cc68(&DAT_10145cd20,&local_2d8);
  (**(code **)(*plVar14 + 0x20))(plVar14,"parties added.\n");
  iVar43 = *(int *)(lVar39 + 0x830);
  if (iVar43 < 1) {
    uVar30 = 0;
  }
  else {
    uVar30 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(lVar39 + 0x850) + (ulong)(uVar30 >> 4) * 8) + 8 +
                  (ulong)(uVar30 & 0xf) * 0x130) != 0) break;
      uVar30 = uVar30 + 1;
    } while ((int)uVar30 < iVar43);
  }
  do {
    do {
      if (iVar43 <= (int)uVar30) {
        for (puVar35 = *(undefined8 **)(lVar39 + 0x14238);
            puVar35 < *(undefined8 **)(lVar39 + 0x14240);
            puVar35 = (undefined8 *)((long)puVar35 + 0x5c)) {
          FUN_10090f0d4(lVar39,puVar35);
        }
        FUN_1009b7f2a(lVar39);
        if (*(int *)(lVar39 + 0x141e0) == 0) {
          FUN_1008eb6ae(lVar39,0,0,0);
          *(undefined4 *)(lVar39 + 0x141e0) = 1;
        }
        if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return;
      }
      FUN_10091953a(lVar39,uVar30);
      uVar30 = uVar30 + 1;
      iVar43 = *(int *)(lVar39 + 0x830);
    } while (iVar43 <= (int)uVar30);
    do {
      if (*(int *)(*(long *)(*(long *)(lVar39 + 0x850) + (ulong)(uVar30 >> 4) * 8) + 8 +
                  (ulong)(uVar30 & 0xf) * 0x130) != 0) break;
      uVar30 = uVar30 + 1;
    } while ((int)uVar30 < iVar43);
  } while( true );
code_r0x0001009dd89e:
  uVar23 = *(uint *)(lVar3 + 4 + lVar44);
LAB_1009dd8a8:
  FUN_1008d9584(local_b00,*(undefined4 *)((long)pvVar50 + (long)(int)uVar23 * 4),
                *(undefined4 *)((long)pvVar50 + (long)*(int *)(lVar3 + 8 + lVar44) * 4),
                *(undefined4 *)((long)pvVar50 + (long)*(int *)(lVar3 + 0xc + lVar44) * 4));
  uVar30 = local_b04;
LAB_1009dd9f2:
  if (local_af8 == 0) {
    uVar23 = *puVar1;
    if (uVar23 - 10 < 4) {
      if (uVar23 == 10) {
        iVar43 = 0;
        puVar48 = local_6d8;
        if (1 < DAT_1014b366c) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar43 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b366c);
          puVar48 = local_6d8;
        }
      }
      else if (uVar23 == 0xd) {
        iVar43 = 0;
        puVar48 = local_8d8;
        if (1 < DAT_1014b3670) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar43 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b3670);
          puVar48 = local_8d8;
        }
      }
      else if (uVar23 == 0xc) {
        iVar43 = 0;
        puVar48 = local_4d8;
        if (1 < (int)DAT_1014b3668) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar43 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)(int)DAT_1014b3668);
          puVar48 = local_4d8;
        }
      }
      else {
        iVar43 = 0;
        puVar48 = &local_2d8;
        if (1 < DAT_1014b3664) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar43 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b3664);
          puVar48 = &local_2d8;
        }
      }
      uVar16 = puVar48[iVar43];
      if (puVar48[iVar43] == 0) {
        uVar16 = local_2d8;
      }
      if (uVar16 != 0) {
        local_ac8 = 0;
        local_ac0 = 0x3f800000;
        local_ab8 = 0;
        local_ab0 = local_ab0 & 0xffffffff00000000;
        uVar30 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        DAT_1012c4b10 = uVar30;
        uVar52 = ___sincosf_stret(((float)((uVar30 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                  6.2831855);
        fVar53 = (float)((ulong)uVar52 >> 0x20);
        fVar51 = (float)uVar52;
        fVar63 = 0.0;
        fVar67 = 0.0;
        fVar68 = fVar51 * 0.0;
        fVar70 = fVar53 * 0.0;
        local_ae8 = CONCAT44(fVar51 + fVar70,fVar53 + fVar68);
        local_ae0 = (undefined8 *)CONCAT44(fVar70,fVar70 + fVar68);
        local_ad8 = CONCAT44(fVar53 - fVar68,fVar70 - fVar51);
        local_ad0 = CONCAT44(fVar70,fVar70 - fVar68);
        fVar53 = 0.0;
        lVar31 = 1;
        fVar51 = 0.0;
        do {
          uVar30 = uVar30 * 0x343fd + 0x269ec3;
          uVar52 = *(undefined8 *)
                    (**(long **)(DAT_101464b60 + 0x130) + (long)(int)local_bb0[lVar31] * 0x24);
          fVar68 = (float)((uVar30 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
          fVar53 = fVar53 + fVar68;
          fVar63 = fVar63 + fVar68 * (float)uVar52;
          fVar67 = fVar67 + fVar68 * (float)((ulong)uVar52 >> 0x20);
          fVar51 = fVar51 + fVar68 * *(float *)(**(long **)(DAT_101464b60 + 0x130) + 8 +
                                               (long)(int)local_bb0[lVar31] * 0x24);
          lVar31 = lVar31 + 1;
        } while (lVar31 != 4);
        fVar53 = 1.0 / fVar53;
        local_ab8 = CONCAT44(fVar67 * fVar53 - fVar54,fVar63 * fVar53 - fVar65);
        local_ab0 = (ulong)(uint)(fVar51 * fVar53);
        DAT_1012c4b10 = uVar30;
        FUN_10092c536(local_b20,uVar16,&local_ae8,0xffffffff,0xffffffff,0);
        uVar30 = local_b04;
      }
    }
  }
  uVar16 = local_b70;
  lVar31 = DAT_101464b60;
LAB_1009ddd2f:
  uVar16 = uVar16 + 1;
  plVar20 = *(long **)(lVar31 + 0x130);
  if ((ulong)((plVar20[4] - plVar20[3] >> 4) * -0x71c71c71c71c71c7) <= uVar16)
  goto code_r0x0001009ddd5c;
  goto LAB_1009dcabf;
code_r0x0001009ddd5c:
  plVar19 = local_b00;
LAB_1009ddd63:
  if (plVar19[0x44] == plVar19[0x43]) {
    if (plVar19 != (long *)0x0) {
      (**(code **)(*plVar19 + 8))(plVar19);
    }
  }
  else {
    switch(uVar30) {
    case 0:
      lVar31 = DAT_103839b80;
      if (DAT_103839b80 == 0) {
        FUN_100ab16ee(&local_ae8,"map_ocean");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b80 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839b80;
        }
      }
      break;
    case 1:
      lVar31 = DAT_103839b88;
      if (DAT_103839b88 == 0) {
        FUN_100ab16ee(&local_ae8,"map_mountain");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b88 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839b88;
        }
      }
      break;
    case 2:
      lVar31 = DAT_103839b98;
      if (DAT_103839b98 == 0) {
        FUN_100ab16ee(&local_ae8,"map_steppe");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b98 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839b98;
        }
      }
      break;
    case 3:
      lVar31 = DAT_103839b90;
      if (DAT_103839b90 == 0) {
        FUN_100ab16ee(&local_ae8,"map_plain");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b90 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839b90;
        }
      }
      break;
    case 4:
      lVar31 = DAT_103839ba0;
      if (DAT_103839ba0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_snow");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839ba0 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839ba0;
        }
      }
      break;
    case 5:
      lVar31 = DAT_103839ba8;
      if (DAT_103839ba8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_desert");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839ba8 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839ba8;
        }
      }
      break;
    default:
      lVar31 = FUN_1009d22ba(&DAT_10384ba20);
      break;
    case 7:
      lVar31 = DAT_103839bc0;
      if (DAT_103839bc0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_bridge");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bc0 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bc0;
        }
      }
      break;
    case 8:
      lVar31 = DAT_103839bb0;
      if (DAT_103839bb0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_river");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bb0 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bb0;
        }
      }
      break;
    case 9:
      lVar31 = DAT_103839bb8;
      if (DAT_103839bb8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_mountain_forest");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bb8 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bb8;
        }
      }
      break;
    case 0x15:
      lVar31 = DAT_103839bc8;
      if (DAT_103839bc8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_shore");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bc8 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bc8;
        }
      }
      break;
    case 0x16:
      lVar31 = DAT_103839bd0;
      if (DAT_103839bd0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_foam");
        lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bd0 = lVar31;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bd0;
        }
      }
      break;
    case 0x17:
      lVar31 = DAT_103839bd8;
      if (DAT_103839bd8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_reverse_foam");
        DAT_103839bd8 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        lVar31 = DAT_103839bd8;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar31 = DAT_103839bd8;
        }
      }
    }
    local_b00[0x2a] = lVar31;
    FUN_100902c1e();
    lVar31 = local_b00[0x2a];
    if (lVar31 != 0) {
      iVar43 = 0xa000000;
      if (5 < local_af8) {
        iVar43 = -0x6000000;
      }
      *(uint *)(lVar31 + 0xb0) =
           (int)local_af8 * 0x1000000 + iVar43 | *(uint *)(lVar31 + 0xb0) & 0xf0ffffff;
      *(undefined1 *)((long)local_b00 + 0x3c9) = 0;
    }
    *(undefined4 *)(local_b00 + 0x57) = 0x17fff;
    FUN_1008dcff0();
    FUN_1009018aa(*plVar14);
    if ((int)local_b04 < 0x16) {
      if (local_b04 == 0) {
        if (DAT_101464b78 == DAT_101464b80) {
          FUN_1008d7c88(&DAT_101464b70);
        }
        else {
          *DAT_101464b78 = local_b00;
          DAT_101464b78 = DAT_101464b78 + 1;
        }
      }
      else if (local_b04 == 8) {
        if (DAT_101464b90 == DAT_101464b98) {
          FUN_1008d7c88(&DAT_101464b88);
        }
        else {
          *DAT_101464b90 = local_b00;
          DAT_101464b90 = DAT_101464b90 + 1;
        }
      }
    }
    else if (local_b04 == 0x16) {
      if (DAT_101464ba8 == DAT_101464bb0) {
        FUN_1008d7c88(&DAT_101464ba0);
      }
      else {
        *DAT_101464ba8 = local_b00;
        DAT_101464ba8 = DAT_101464ba8 + 1;
      }
    }
    else if (local_b04 == 0x17) {
      if (DAT_101464bc0 == DAT_101464bc8) {
        FUN_1008d7c88(&DAT_101464bb8);
      }
      else {
        *DAT_101464bc0 = local_b00;
        DAT_101464bc0 = DAT_101464bc0 + 1;
      }
    }
  }
  uVar16 = local_af8 + 1;
  if (0xb < local_af8) goto LAB_1009de470;
  goto LAB_1009dc993;
LAB_1009de470:
  if ((local_b20[0x44] == local_b20[0x43]) || (*plVar14 == 0)) {
    if (local_b20 != (long *)0x0) {
      (**(code **)(*local_b20 + 8))();
    }
  }
  else {
    FUN_100ab16ee(&local_ae8,"map_trees");
    lVar31 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
    local_b20[0x2a] = lVar31;
    if (local_ae0 != &local_ad0) {
      _free(local_ae0);
      lVar31 = local_b20[0x2a];
    }
    if (lVar31 != 0) {
      *(uint *)(lVar31 + 0xb0) = *(uint *)(lVar31 + 0xb0) & 0xf0ffffff | 0x2000000;
      *(undefined1 *)((long)local_b20 + 0x3c9) = 0;
    }
    *(undefined4 *)(local_b20 + 0x57) = 0x1ffff;
    FUN_1008dcff0();
    FUN_1009018aa(*plVar14);
    if (*(undefined8 **)(local_b48 + 0x158) == *(undefined8 **)(local_b48 + 0x160)) {
      FUN_1008d7c88(lVar39);
    }
    else {
      **(undefined8 **)(local_b48 + 0x158) = local_b20;
      *(long *)(local_b48 + 0x158) = *(long *)(local_b48 + 0x158) + 8;
    }
  }
  uVar36 = (ulong)(int)DAT_101464b44;
  lVar31 = lVar37;
  if ((long)uVar36 <= lVar37) goto LAB_1009de5a6;
  goto LAB_1009dc8d0;
}

