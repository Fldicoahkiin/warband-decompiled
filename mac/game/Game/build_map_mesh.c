// Game::build_map_mesh()  macOS 0x1009db694

/* WARNING: Removing unreachable block (ram,0x0001009db795) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009db694(long param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  byte bVar10;
  bool bVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  long *plVar15;
  void *pvVar16;
  undefined8 uVar17;
  void *pvVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  float *pfVar26;
  int *piVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  ulong *puVar32;
  ulong uVar33;
  undefined8 *puVar34;
  ulong uVar35;
  long lVar36;
  uint uVar37;
  undefined1 auVar54 [12];
  long lVar38;
  long lVar39;
  bool bVar40;
  int iVar41;
  long lVar42;
  long lVar43;
  undefined8 *puVar44;
  ulong *puVar45;
  long lVar46;
  void *pvVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  float fVar57;
  float fVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar64;
  undefined1 auVar63 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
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
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b48 = param_1;
  if (DAT_101464738 != '\0') {
    if (0 < (int)DAT_101464b44) {
      lVar38 = 0;
      uVar28 = DAT_101464b44;
      uVar23 = DAT_101464b40;
      do {
        if (0 < (int)uVar23) {
          lVar43 = 0;
          do {
            lVar29 = DAT_101464b60;
            lVar39 = (&DAT_101464740)[lVar43 * 8 + lVar38];
            if (lVar39 != 0) {
              plVar15 = *(long **)(DAT_101464b60 + 0xe0);
              plVar19 = *(long **)(DAT_101464b60 + 0xe8);
              if (plVar15 == plVar19) {
LAB_1009db747:
                if ((plVar15 != plVar19) && (plVar20 = plVar15 + 1, plVar20 != plVar19)) {
                  do {
                    if (*plVar20 != lVar39) {
                      *plVar15 = *plVar20;
                      plVar15 = plVar15 + 1;
                    }
                    plVar20 = plVar20 + 1;
                  } while (plVar19 != plVar20);
                  plVar19 = *(long **)(lVar29 + 0xe8);
                }
              }
              else {
                do {
                  if (*plVar15 == lVar39) goto LAB_1009db747;
                  plVar15 = plVar15 + 1;
                } while (plVar19 != plVar15);
                plVar15 = plVar19;
              }
              if (plVar19 != plVar15) {
                *(long **)(lVar29 + 0xe8) = plVar15;
              }
              (&DAT_101464940)[lVar43 * 8 + lVar38] = (&DAT_101464740)[lVar43 * 8 + lVar38];
              (&DAT_101464740)[lVar43 * 8 + lVar38] = 0;
              uVar23 = DAT_101464b40;
            }
            lVar43 = lVar43 + 1;
          } while (lVar43 < (int)uVar23);
          uVar28 = DAT_101464b44;
          local_b50 = lVar38;
        }
        lVar38 = lVar38 + 1;
      } while (lVar38 < (int)uVar28);
    }
    FUN_100a472a0(DAT_101464b60);
  }
  FUN_1008e045c(&DAT_10145cd20,"map mesh built.\n");
  uVar17 = FUN_1009de720(param_1);
  *(undefined8 *)(param_1 + 0x170) = uVar17;
  *(undefined8 *)(param_1 + 0x178) = extraout_XMM1_Qa;
  FUN_1008e045c(&DAT_10145cd20,"get_ideal_sun_color.\n");
  uVar17 = FUN_1009de7aa();
  *(undefined8 *)(param_1 + 0x180) = uVar17;
  *(undefined8 *)(param_1 + 0x188) = extraout_XMM1_Qa_00;
  FUN_1008e045c(&DAT_10145cd20,"get_ideal_fog_color.\n");
  FUN_1009de832(param_1);
  *(undefined8 *)(param_1 + 0x198) = extraout_XMM1_Qa_01;
  *(undefined8 *)(param_1 + 0x170) = 0x3ef5c28f3f000000;
  *(undefined4 *)(param_1 + 0x178) = 0x3ef0a3d7;
  *(undefined8 *)(param_1 + 0x180) = 0x3f4ccccd3f4ccccd;
  *(undefined4 *)(param_1 + 0x188) = 0x3f4ccccd;
  *(undefined8 *)(param_1 + 400) = 0x3ebd70a43eb33333;
  *(undefined4 *)(param_1 + 0x198) = 0x3ecccccd;
  lVar38 = DAT_101464b60;
  *(undefined8 *)(DAT_101464b60 + 0xa0) = 0x3ebd70a43eb33333;
  *(undefined8 *)(lVar38 + 0xa8) = 0x3f8000003ecccccd;
  *(undefined8 *)(lVar38 + 0xb8) = 0x3f8000003ecccccd;
  *(undefined8 *)(lVar38 + 0xb0) = 0x3ebd70a43eb33333;
  puVar14 = (undefined4 *)FUN_100935e04(DAT_101464b60);
  *(undefined4 **)(param_1 + 0x14168) = puVar14;
  *puVar14 = 2;
  uVar17 = *(undefined8 *)(param_1 + 0x170);
  *(undefined8 *)(puVar14 + 3) = *(undefined8 *)(param_1 + 0x178);
  *(undefined8 *)(puVar14 + 1) = uVar17;
  lVar38 = *(long *)(param_1 + 0x14168);
  *(undefined4 *)(lVar38 + 0x54) = 0x46ea6000;
  *(undefined8 *)(lVar38 + 0x24) = 0x43480000442f0000;
  *(undefined4 *)(lVar38 + 0x2c) = 0x44610000;
  lVar38 = *(long *)(param_1 + 0x14168);
  *(undefined8 *)(lVar38 + 0x44) = 0xbf19999abf4ccccd;
  *(undefined4 *)(lVar38 + 0x4c) = 0xbf800000;
  lVar38 = *(long *)(param_1 + 0x14168);
  fVar51 = *(float *)(lVar38 + 0x44);
  fVar48 = (float)*(undefined8 *)(lVar38 + 0x48);
  fVar50 = (float)((ulong)*(undefined8 *)(lVar38 + 0x48) >> 0x20);
  fVar59 = SQRT(fVar50 * fVar50 + fVar51 * fVar51 + fVar48 * fVar48);
  if (fVar59 <= 1e-10) {
    *(undefined8 *)(lVar38 + 0x44) = 0x3f80000000000000;
    fVar50 = 0.0;
  }
  else {
    fVar59 = 1.0 / fVar59;
    *(float *)(lVar38 + 0x44) = fVar51 * fVar59;
    *(float *)(lVar38 + 0x48) = fVar48 * fVar59;
    fVar50 = fVar50 * fVar59;
  }
  *(float *)(lVar38 + 0x4c) = fVar50;
  plVar15 = (long *)FUN_100a45afc(DAT_101464b60,9);
  *(long **)(param_1 + 0x148) = plVar15;
  local_2d8 = CONCAT44(local_2d8._4_4_,0x49742400);
  (**(code **)(*plVar15 + 0x38))(plVar15,&local_2d8,1);
  pvVar16 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar16);
  *(void **)(param_1 + 0x140) = pvVar16;
  FUN_100ab16ee(&local_2d8,"map_track");
  uVar17 = FUN_100a5d506(&DAT_10384ba20,&local_2d8);
  lVar38 = *(long *)(param_1 + 0x140);
  *(undefined8 *)(lVar38 + 0x150) = uVar17;
  if (local_2d0 != local_2c0) {
    _free(local_2d0);
    lVar38 = *(long *)(param_1 + 0x140);
  }
  FUN_1009018aa(*(undefined8 *)(param_1 + 0x148),lVar38);
  plVar15 = (long *)FUN_100a45afc(DAT_101464b60,9);
  uVar17 = FUN_100a5d7b0(&DAT_10384ba20,DAT_1037df800);
  uVar17 = FUN_1008d7db0(uVar17);
  *(undefined8 *)(param_1 + 0x168) = uVar17;
  FUN_1008dcd7a(0x42700000,uVar17);
  *(undefined4 *)(*(long *)(param_1 + 0x168) + 0x2b8) = 0xfffeffff;
  FUN_1009018aa(plVar15);
  local_2d8 = CONCAT44(local_2d8._4_4_,0x4cbebc20);
  (**(code **)(*plVar15 + 0x38))(plVar15,&local_2d8,1);
  lVar38 = DAT_101464b60;
  *(long **)(DAT_101464b60 + 0xc0) = plVar15;
  uVar17 = FUN_100a45afc(lVar38,9);
  *(undefined8 *)(param_1 + 0x19bc8) = uVar17;
  FUN_100ab16ee(&local_2d8,"compass");
  uVar17 = FUN_100a5d7b0(&DAT_10384ba20,&local_2d8);
  uVar17 = FUN_1008d7db0(uVar17);
  if (local_2d0 != local_2c0) {
    _free(local_2d0);
  }
  FUN_1008dcd7a(0x3e8f5c29,uVar17);
  lVar43 = local_b48;
  FUN_1009018aa(*(undefined8 *)(local_b48 + 0x19bc8),uVar17);
  bVar10 = DAT_102822d78;
  lVar38 = DAT_101464b60;
  if (DAT_101464738 == '\0') {
    DAT_101464b78 = DAT_101464b70;
    DAT_101464b90 = DAT_101464b88;
    DAT_101464ba8 = DAT_101464ba0;
    DAT_101464bc0 = DAT_101464bb8;
    local_b28 = DAT_1014b3630 * 3.1415927;
    local_b50 = CONCAT44(local_b50._4_4_,DAT_1014b3640 * 3.1415927);
    uVar17 = *(undefined8 *)(*(long *)(lVar43 + 0x14168) + 0x44);
    fVar48 = (float)uVar17;
    fVar50 = (float)((ulong)uVar17 >> 0x20);
    fVar51 = *(float *)(*(long *)(lVar43 + 0x14168) + 0x4c);
    fVar59 = SQRT(fVar51 * fVar51 + fVar50 * fVar50 + fVar48 * fVar48);
    if (fVar59 <= 1e-10) {
      fVar51 = 0.0;
      fVar48 = 0.0;
      fVar50 = 1.0;
    }
    else {
      fVar59 = 1.0 / fVar59;
      fVar48 = -(fVar48 * fVar59);
      fVar50 = -(fVar50 * fVar59);
      fVar51 = -(fVar51 * fVar59);
    }
    lVar43 = **(long **)(DAT_101464b60 + 0x130);
    lVar39 = (*(long **)(DAT_101464b60 + 0x130))[1];
    uVar33 = (lVar39 - lVar43 >> 2) * -0x71c71c71c71c71c7;
    uVar17 = *(undefined8 *)(DAT_101464b60 + 0xa0);
    uVar2 = *(undefined8 *)(DAT_101464b60 + 0xa8);
    uVar3 = *(undefined8 *)(**(long **)(DAT_101464b60 + 0x140) + 4);
    local_bc8 = *(float *)(**(long **)(DAT_101464b60 + 0x140) + 0xc);
    if (lVar39 != lVar43) {
      pfVar26 = (float *)(lVar43 + 0x20);
      uVar35 = 0;
      do {
        fVar61 = (float)((ulong)*(undefined8 *)(pfVar26 + -3) >> 0x20) * fVar51 +
                 pfVar26[-4] * fVar48 + (float)*(undefined8 *)(pfVar26 + -3) * fVar50;
        fVar59 = 0.0;
        if (0.0 <= fVar61) {
          fVar59 = fVar61;
        }
        if ((bVar10 & 1) != 0) {
          fVar59 = fVar59 * fVar59;
        }
        *pfVar26 = fVar59;
        uVar35 = uVar35 + 1;
        pfVar26 = pfVar26 + 9;
      } while (uVar35 < uVar33);
    }
    auVar56._8_8_ = 0;
    auVar56._0_8_ = uVar33;
    uVar33 = SUB168(auVar56 * ZEXT816(4),0);
    if (SUB168(auVar56 * ZEXT816(4),8) != 0) {
      uVar33 = 0xffffffffffffffff;
    }
    local_b78 = operator_new__(uVar33);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = ((*(long **)(lVar38 + 0x130))[1] - **(long **)(lVar38 + 0x130) >> 2) *
                   -0x71c71c71c71c71c7;
    uVar33 = SUB168(auVar6 * ZEXT816(4),0);
    if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
      uVar33 = 0xffffffffffffffff;
    }
    pvVar16 = operator_new__(uVar33);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = ((*(long **)(lVar38 + 0x130))[1] - **(long **)(lVar38 + 0x130) >> 2) *
                   -0x71c71c71c71c71c7;
    uVar33 = 0xffffffffffffffff;
    if (SUB168(auVar7 * ZEXT816(4),8) == 0) {
      uVar33 = SUB168(auVar7 * ZEXT816(4),0);
    }
    pvVar18 = operator_new__(uVar33);
    plVar15 = *(long **)(lVar38 + 0x130);
    if (plVar15[1] - *plVar15 != 0) {
      uVar33 = (plVar15[1] - *plVar15 >> 2) * -0x71c71c71c71c71c7;
      if (uVar33 < 2) {
        uVar33 = 1;
      }
      ___bzero(pvVar16,uVar33 << 2);
      _memset_pattern16(pvVar18,&DAT_100b4d220,uVar33 << 2);
    }
    lVar43 = plVar15[3];
    lVar39 = plVar15[4];
    if (lVar39 - lVar43 != 0) {
      lVar29 = lVar43 + 4;
      uVar33 = 0;
      do {
        piVar27 = (int *)(uVar33 * 0x90 + lVar43);
        uVar35 = 0;
        do {
          uVar28 = *(uint *)(lVar43 + 0x24 + uVar33 * 0x90);
          if (uVar28 == 8) {
            uVar28 = 8;
          }
          else if (uVar28 == 0xf) {
            uVar28 = 0;
          }
          else if (uVar28 == 9) {
            uVar28 = 9;
          }
          else {
            uVar28 = uVar28 & 7;
          }
          if ((uVar35 == uVar28) && (0 < *piVar27)) {
            uVar28 = (&DAT_100b4fa40)[uVar35 * 2];
            lVar36 = 0;
            do {
              puVar25 = (uint *)((long)pvVar16 + (long)*(int *)(lVar29 + lVar36 * 4) * 4);
              *puVar25 = *puVar25 | uVar28;
              lVar36 = lVar36 + 1;
            } while (lVar36 < *piVar27);
          }
          uVar35 = uVar35 + 1;
        } while (uVar35 != 10);
        uVar33 = uVar33 + 1;
        lVar29 = lVar29 + 0x90;
      } while (uVar33 < (ulong)((lVar39 - lVar43 >> 4) * -0x71c71c71c71c71c7));
    }
    DAT_101464b48 = 0x47c3500047c35000;
    DAT_101464b50 = 0xc7c35000c7c35000;
    plVar15 = *(long **)(lVar38 + 0x130);
    if (plVar15[1] != *plVar15) {
      fVar51 = 100000.0;
      fVar50 = -100000.0;
      uVar33 = 0;
      lVar43 = 1;
      fVar59 = -100000.0;
      fVar48 = 100000.0;
      do {
        lVar39 = *plVar15;
        fVar61 = *(float *)(lVar39 + -4 + lVar43 * 4);
        if (fVar61 < fVar48) {
          DAT_101464b48 = CONCAT44(DAT_101464b48._4_4_,fVar61);
          fVar48 = fVar61;
          fVar61 = *(float *)(lVar39 + -4 + lVar43 * 4);
        }
        if (fVar59 < fVar61) {
          DAT_101464b50 = CONCAT44(DAT_101464b50._4_4_,fVar61);
          fVar59 = fVar61;
        }
        fVar61 = *(float *)(lVar39 + lVar43 * 4);
        if (fVar61 < fVar51) {
          DAT_101464b48 = CONCAT44(fVar61,(float)DAT_101464b48);
          fVar51 = fVar61;
          fVar61 = *(float *)(lVar39 + lVar43 * 4);
        }
        if (fVar50 < fVar61) {
          DAT_101464b50 = CONCAT44(fVar61,(undefined4)DAT_101464b50);
          fVar50 = fVar61;
        }
        uVar28 = *(uint *)((long)pvVar16 + uVar33 * 4);
        if (((uVar28 & 1) != 0) && ((uVar28 & 0x3e3e) != 0)) {
          *(undefined4 *)((long)pvVar18 + uVar33 * 4) = 0;
        }
        uVar33 = uVar33 + 1;
        plVar15 = *(long **)(lVar38 + 0x130);
        lVar43 = lVar43 + 9;
      } while (uVar33 < (ulong)((plVar15[1] - *plVar15 >> 2) * -0x71c71c71c71c71c7));
    }
    local_b28 = local_b28 / 180.0;
    local_b50 = CONCAT44(local_b50._4_4_,(float)local_b50 / 180.0);
    lVar38 = plVar15[6];
    iVar41 = 0;
    lVar43 = plVar15[7];
    do {
      lVar39 = lVar38;
      if (lVar43 - lVar38 != 0) {
        lVar39 = *DAT_101464b68;
        uVar33 = 0;
        piVar27 = (int *)(lVar38 + 0x10);
        do {
          lVar29 = (long)piVar27[-1];
          lVar36 = (long)*piVar27;
          fVar50 = *(float *)(lVar39 + 4 + lVar29 * 0x24) - *(float *)(lVar39 + 4 + lVar36 * 0x24);
          fVar51 = *(float *)(lVar39 + lVar29 * 0x24) - *(float *)(lVar39 + lVar36 * 0x24);
          fVar48 = *(float *)(lVar39 + 8 + lVar29 * 0x24) - *(float *)(lVar39 + 8 + lVar36 * 0x24);
          fVar50 = SQRT(fVar48 * fVar48 + fVar50 * fVar50 + fVar51 * fVar51);
          fVar51 = *(float *)((long)pvVar18 + lVar29 * 4);
          fVar48 = *(float *)((long)pvVar18 + lVar36 * 4);
          fVar59 = fVar50 + fVar48;
          iVar31 = piVar27[-1];
          if (fVar59 < fVar51) {
LAB_1009dc329:
            *(float *)((long)pvVar18 + (long)iVar31 * 4) = fVar59;
          }
          else {
            fVar59 = fVar50 + fVar51;
            iVar31 = *piVar27;
            if (fVar59 < fVar48) goto LAB_1009dc329;
          }
          uVar33 = uVar33 + 1;
          piVar27 = piVar27 + 9;
        } while (uVar33 < (ulong)((lVar43 - lVar38 >> 2) * -0x71c71c71c71c71c7));
        lVar39 = lVar43;
      }
      iVar41 = iVar41 + 1;
      lVar43 = lVar39;
    } while (iVar41 != 10);
    local_c8 = local_b8;
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0[0] = 0;
    ___bzero(&local_2d8,0x200);
    ___bzero(local_4d8,0x200);
    ___bzero(local_6d8,0x200);
    ___bzero(local_8d8);
    if (0x40 < DAT_1014b3664) {
      DAT_1014b3664 = 0x40;
    }
    if (0x40 < DAT_1014b3668) {
      DAT_1014b3668 = 0x40;
    }
    if (0x40 < DAT_1014b366c) {
      DAT_1014b366c = 0x40;
    }
    if (0x40 < DAT_1014b3670) {
      DAT_1014b3670 = 0x40;
    }
    if (0 < DAT_1014b3664) {
      lVar38 = 0;
      do {
        FUN_100ab186c(local_d0,"map_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        local_c8[local_c0._4_4_] = (char)lVar38 + 'a';
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        uVar33 = FUN_100a5d7b0(&DAT_10384ba20);
        local_4d8[lVar38 + 0x40] = uVar33;
        lVar38 = lVar38 + 1;
      } while (lVar38 < DAT_1014b3664);
    }
    if (0 < DAT_1014b3668) {
      lVar38 = 0;
      do {
        FUN_100ab186c(local_d0,"snow_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        local_c8[local_c0._4_4_] = (char)lVar38 + 'a';
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        uVar33 = FUN_100a5d7f8(&DAT_10384ba20);
        local_4d8[lVar38] = uVar33;
        if ((local_4d8[lVar38 + 0x40] == 0) && (DAT_101465204 != 0)) {
          FUN_100a66fbe("Warning: Unable to find map snow tree mesh %s");
        }
        lVar38 = lVar38 + 1;
      } while (lVar38 < DAT_1014b3668);
    }
    if (0 < DAT_1014b366c) {
      lVar38 = 0;
      do {
        FUN_100ab186c(local_d0,"steppe_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        local_c8[local_c0._4_4_] = (char)lVar38 + 'a';
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        uVar33 = FUN_100a5d7f8(&DAT_10384ba20);
        local_6d8[lVar38] = uVar33;
        if ((local_4d8[lVar38 + 0x40] == 0) && (DAT_101465204 != 0)) {
          FUN_100a66fbe("Warning: Unable to find map steppe tree mesh %s");
        }
        lVar38 = lVar38 + 1;
      } while (lVar38 < DAT_1014b366c);
    }
    if (0 < DAT_1014b3670) {
      lVar38 = 0;
      do {
        FUN_100ab186c(local_d0,"desert_tree_");
        FUN_100ab15ea(local_d0,local_c0._4_4_ + 1);
        local_c8[local_c0._4_4_] = (char)lVar38 + 'a';
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
        uVar33 = FUN_100a5d7f8(&DAT_10384ba20);
        local_8d8[lVar38] = uVar33;
        if ((local_4d8[lVar38 + 0x40] == 0) && (DAT_101465204 != 0)) {
          FUN_100a66fbe("Warning: Unable to find map desert tree mesh %s");
        }
        lVar38 = lVar38 + 1;
      } while (lVar38 < DAT_1014b3670);
    }
    fVar51 = (float)DAT_101464b50 - (float)DAT_101464b48;
    fVar48 = (float)((ulong)DAT_101464b50 >> 0x20) - (float)((ulong)DAT_101464b48 >> 0x20);
    local_b38 = CONCAT44(fVar48,fVar48);
    uStack_b30 = 0;
    _DAT_101464b58 = CONCAT44(fVar48,fVar51);
    fVar50 = (fVar51 + 5.0) * 0.125;
    fVar59 = (fVar48 + 5.0) * 0.125;
    fVar51 = (float)_ceilf(fVar51 / fVar50);
    DAT_101464b40 = (int)fVar51;
    fVar48 = (float)_ceilf((float)local_b38 / fVar59);
    DAT_101464b44 = (uint)fVar48;
    uVar33 = (ulong)DAT_101464b44;
    if (8 < (int)fVar51) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Map size too big in x axis!");
    }
    if (8 < (int)DAT_101464b44) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Map size too big in x axis!");
    }
    pvVar47 = local_b78;
    if ((int)DAT_101464b44 < 1) {
      uVar28 = DAT_101464b40;
    }
    else {
      puVar34 = &DAT_101464740;
      uVar35 = (ulong)DAT_101464b40;
      lVar38 = 0;
      do {
        if (0 < (int)uVar35) {
          lVar43 = 0;
          puVar44 = puVar34;
          local_b38 = lVar38;
          do {
            plVar15 = (long *)FUN_100a45afc(DAT_101464b60,9);
            *puVar44 = plVar15;
            local_ae8 = local_ae8 & 0xffffffff00000000;
            (**(code **)(*plVar15 + 0x38))(plVar15,&local_ae8,1);
            lVar43 = lVar43 + 1;
            uVar35 = (ulong)(int)DAT_101464b40;
            puVar44 = puVar44 + 8;
          } while (lVar43 < (long)uVar35);
          uVar33 = (ulong)DAT_101464b44;
          lVar38 = local_b38;
          pvVar47 = local_b78;
        }
        uVar28 = (uint)uVar35;
        lVar38 = lVar38 + 1;
        puVar34 = puVar34 + 1;
      } while (lVar38 < (int)uVar33);
    }
    if (0 < (int)uVar28) {
      lVar38 = local_b48 + 0x150;
      lVar43 = 0;
      do {
        lVar39 = lVar43 + 1;
        if (0 < (int)uVar33) {
          local_bc4 = (float)(int)lVar43 * fVar50 + (float)DAT_101464b48;
          local_bc0 = (float)(int)lVar39 * fVar50 + (float)DAT_101464b48;
          fVar51 = (local_bc4 + local_bc0) * 0.5;
          lVar29 = 0;
LAB_1009dc8d0:
          local_b38 = CONCAT44(local_b38._4_4_,DAT_101464b48._4_4_);
          plVar19 = operator_new(0x3d0);
          FUN_1008d6e5c(plVar19);
          local_bbc = (float)(int)lVar29 * fVar59 + (float)local_b38;
          lVar36 = lVar29 + 1;
          local_bb8 = (float)(int)lVar36 * fVar59 + (float)local_b38;
          fVar48 = (local_bbc + local_bb8) * 0.5;
          plVar15 = &DAT_101464740 + lVar43 * 8 + lVar29;
          uVar33 = 0;
          local_b20 = plVar19;
LAB_1009dc993:
          uVar28 = (uint)uVar33;
          local_b04 = uVar28 + 0xb;
          if (2 < uVar28 - 10) {
            local_b04 = uVar28;
          }
          local_af8 = uVar33;
          plVar19 = operator_new(0x3d0);
          FUN_1008d6e5c(plVar19);
          lVar29 = *plVar15;
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x98) = CONCAT44(fVar48,fVar51);
            *(undefined4 *)(lVar29 + 0xa0) = 0;
          }
          lVar29 = DAT_101464b60;
          plVar20 = *(long **)(DAT_101464b60 + 0x130);
          local_b00 = plVar19;
          if (plVar20[1] - *plVar20 != 0) {
            uVar33 = (plVar20[1] - *plVar20 >> 2) * -0x71c71c71c71c71c7;
            if (uVar33 < 2) {
              uVar33 = 1;
            }
            _memset(pvVar47,0xff,uVar33 << 2);
            plVar20 = *(long **)(lVar29 + 0x130);
          }
          uVar28 = local_b04;
          if (plVar20[4] != plVar20[3]) {
            local_b08 = (&DAT_100b4fa40)[local_af8 * 2];
            local_bb4 = local_b04 | 1;
            uVar33 = 0;
LAB_1009dcabf:
            lVar4 = plVar20[3];
            lVar42 = uVar33 * 0x90;
            uVar23 = *(uint *)(lVar4 + 4 + lVar42);
            lVar30 = (long)(int)uVar23;
            fVar61 = *(float *)(*plVar20 + lVar30 * 0x24);
            if (local_bc4 <= fVar61) {
              if (local_bc0 <= fVar61) goto LAB_1009ddd2f;
              fVar61 = *(float *)(*plVar20 + 4 + lVar30 * 0x24);
              if (fVar61 < local_bbc) goto LAB_1009ddd2f;
              if (local_bb8 <= fVar61) goto LAB_1009ddd2f;
              iVar41 = *(int *)(lVar4 + lVar42);
              uVar35 = (ulong)iVar41;
              if ((0 < (long)uVar35) &&
                 (local_8e4[0] = *(uint *)((long)pvVar16 + lVar30 * 4), iVar41 != 1)) {
                lVar29 = 1;
                do {
                  local_8e4[lVar29] =
                       *(uint *)((long)pvVar16 + (long)*(int *)(lVar4 + lVar42 + 4 + lVar29 * 4) * 4
                                );
                  lVar29 = lVar29 + 1;
                } while (lVar29 < (long)uVar35);
              }
              puVar25 = (uint *)(lVar4 + lVar42);
              puVar1 = (uint *)(lVar4 + 0x24 + lVar42);
              uVar13 = *puVar1;
              local_bb0 = puVar25;
              local_b70 = uVar33;
              if (uVar28 != 0) {
                if (uVar28 != 0x15) {
                  if (uVar28 == 8) {
                    if ((uVar13 - 7 < 2) ||
                       ((uVar13 == 0 &&
                        ((((local_8e4[0] & 0x180) != 0 || ((local_8e4[1] & 0x180) != 0)) ||
                         ((local_8e4[2] & 0x180) != 0)))))) goto LAB_1009dcbdf;
                  }
                  else if (local_bb4 == 0x17) {
                    if (uVar13 == 0) {
                      pfVar26 = (float *)((long)pvVar18 + lVar30 * 4);
                      if ((0.01 < *pfVar26 || *pfVar26 == 0.01) &&
                         (pfVar26 = (float *)((long)pvVar18 + (long)*(int *)(lVar4 + 8 + lVar42) * 4
                                             ), 0.01 < *pfVar26 || *pfVar26 == 0.01)) {
                        iVar31 = *(int *)(lVar4 + 0xc + lVar42);
                        fVar61 = 0.01;
                        goto LAB_1009dd987;
                      }
                      goto LAB_1009dcbdf;
                    }
                  }
                  else if ((uVar28 != 7) && (uVar28 != 0xf)) {
                    if (uVar28 == 9) {
                      if ((uVar13 | 8) != 8) {
                        if (((local_8e4[0] & 0x200) == 0) && ((local_8e4[1] & 0x200) == 0)) {
                          uVar13 = local_8e4[2] & 0x200;
                          goto joined_r0x0001009dcab4;
                        }
                        goto LAB_1009dcbdf;
                      }
                    }
                    else if ((8 < uVar13) || ((0x181U >> (uVar13 & 0x1f) & 1) == 0)) {
                      if (((local_8e4[0] & local_b08) == 0) && ((local_8e4[1] & local_b08) == 0)) {
                        uVar13 = local_8e4[2] & local_b08;
joined_r0x0001009dcab4:
                        if (uVar13 == 0) goto LAB_1009dd9f2;
                      }
                      goto LAB_1009dcbdf;
                    }
                  }
                  goto LAB_1009dd9f2;
                }
                if (((int)uVar13 < 1) ||
                   ((uVar13 < 0x10 && ((0x8182U >> (uVar13 & 0x1f) & 1) != 0)))) goto LAB_1009dd9f2;
                pfVar26 = (float *)((long)pvVar18 + lVar30 * 4);
                if ((1.51 < *pfVar26 || *pfVar26 == 1.51) &&
                   (pfVar26 = (float *)((long)pvVar18 + (long)*(int *)(lVar4 + 8 + lVar42) * 4),
                   1.51 < *pfVar26 || *pfVar26 == 1.51)) {
                  iVar31 = *(int *)(lVar4 + 0xc + lVar42);
                  fVar61 = 1.51;
LAB_1009dd987:
                  pfVar26 = (float *)((long)pvVar18 + (long)iVar31 * 4);
                  if (fVar61 < *pfVar26 || fVar61 == *pfVar26) goto LAB_1009dd9f2;
                }
LAB_1009dcbdf:
                if (0 < iVar41) {
                  lVar29 = 0;
                  do {
                    lVar30 = (long)(int)uVar23;
                    if (*(int *)((long)pvVar47 + lVar30 * 4) == -1) {
                      plVar19 = *(long **)(DAT_101464b60 + 0x130);
                      local_ba0 = *plVar19;
                      local_b18 = *(ulong *)(local_ba0 + lVar30 * 0x24);
                      local_b10 = *(ulong *)(local_ba0 + 8 + lVar30 * 0x24);
                      if (uVar28 == 0x17) {
                        uVar28 = *(uint *)((long)pvVar16 + lVar30 * 4);
                        if (((uVar28 & 1) != 0) && ((uVar28 & 0x3e3e) != 0)) {
                          fVar61 = (float)local_b10 + 0.01;
                          local_b10._4_4_ = (undefined4)(local_b10 >> 0x20);
                          local_b10 = CONCAT44(local_b10._4_4_,fVar61);
                          goto LAB_1009dcc98;
                        }
                        local_b40 = (uint *)plVar19[3];
                        local_b68 = local_b40 + 5;
                        uVar28 = 0;
                        uVar33 = 0xffffffff;
                        uVar35 = local_b70 & 0xffffffff;
                        bVar40 = false;
                        do {
                          uVar13 = (uint)uVar35;
                          lVar46 = (long)(int)local_b40[(long)(int)uVar13 * 0x24];
                          if (lVar46 < 1) break;
                          lVar5 = plVar19[6];
                          puVar25 = local_b68 + (long)(int)uVar13 * 0x24;
                          uVar24 = 0xffffffff;
                          do {
                            lVar21 = (long)(int)*puVar25;
                            if (1 < *(int *)(lVar5 + lVar21 * 0x24)) {
                              if (((*(int *)(lVar5 + 4 + lVar21 * 0x24) != (int)uVar33) &&
                                  (*(int *)(lVar5 + 8 + lVar21 * 0x24) != (int)uVar33)) &&
                                 ((*(uint *)(lVar5 + 0xc + lVar21 * 0x24) == uVar23 ||
                                  (*(uint *)(lVar5 + 0x10 + lVar21 * 0x24) == uVar23)))) {
                                uVar24 = *puVar25;
                              }
                            }
                            puVar25 = puVar25 + 1;
                            lVar46 = lVar46 + -1;
                          } while (lVar46 != 0);
                          if ((int)uVar24 < 0) break;
                          lVar46 = (long)(int)uVar24;
                          uVar24 = *(uint *)(lVar5 + 4 + lVar46 * 0x24);
                          uVar37 = *(uint *)(lVar5 + 0xc + lVar46 * 0x24);
                          if (uVar24 == uVar13) {
                            uVar24 = *(uint *)(lVar5 + 8 + lVar46 * 0x24);
                          }
                          if (uVar37 == uVar23) {
                            uVar37 = *(uint *)(lVar5 + 0x10 + lVar46 * 0x24);
                            lVar46 = (long)(int)uVar28;
                            if (0 < (int)uVar28) {
                              puVar25 = (uint *)&local_ae8;
                              bVar11 = false;
                              do {
                                bVar22 = true;
                                if (*puVar25 != uVar37) {
                                  bVar22 = bVar11;
                                }
                                puVar25 = puVar25 + 1;
                                lVar46 = lVar46 + -1;
                                bVar11 = bVar22;
                              } while (lVar46 != 0);
                              if (bVar22) goto LAB_1009dcdec;
                            }
LAB_1009dcde1:
                            *(uint *)((long)&local_ae8 + (long)(int)uVar28 * 4) = uVar37;
                            uVar28 = uVar28 + 1;
                          }
                          else {
                            lVar46 = (long)(int)uVar28;
                            if ((int)uVar28 < 1) goto LAB_1009dcde1;
                            puVar25 = (uint *)&local_ae8;
                            bVar11 = false;
                            do {
                              bVar22 = true;
                              if (*puVar25 != uVar37) {
                                bVar22 = bVar11;
                              }
                              puVar25 = puVar25 + 1;
                              lVar46 = lVar46 + -1;
                              bVar11 = bVar22;
                            } while (lVar46 != 0);
                            if (!bVar22) goto LAB_1009dcde1;
                          }
LAB_1009dcdec:
                          bVar11 = true;
                          if (uVar24 != (uint)local_b70) {
                            bVar11 = bVar40;
                          }
                          uVar33 = uVar35;
                          uVar35 = (ulong)uVar24;
                          bVar40 = bVar11;
                        } while (!bVar11);
                        if ((int)uVar28 < 1) {
LAB_1009dcf8b:
                          uVar49 = 0;
                          fVar61 = (float)local_b10;
                        }
                        else {
                          iVar41 = 0;
                          do {
                            uVar23 = *(uint *)((long)pvVar16 +
                                              (long)*(int *)((long)&local_ae8 + (long)iVar41 * 4) *
                                              4);
                            if (((uVar23 & 1) == 0) || ((uVar23 & 0x3e3e) == 0)) {
                              lVar46 = (long)(int)uVar28;
                              uVar28 = uVar28 - 1;
                              *(undefined4 *)((long)&local_ae8 + (long)iVar41 * 4) =
                                   *(undefined4 *)((long)&local_af0 + lVar46 * 4 + 4);
                            }
                            else {
                              iVar41 = iVar41 + 1;
                            }
                          } while (iVar41 < (int)uVar28);
                          if ((int)uVar28 < 1) goto LAB_1009dcf8b;
                          local_b18._4_4_ = (float)(local_b18 >> 0x20);
                          uVar33 = (ulong)uVar28;
                          fVar61 = 0.0;
                          piVar27 = (int *)&local_ae8;
                          fVar60 = 0.0;
                          fVar53 = 0.0;
                          do {
                            uVar49 = *(undefined8 *)(local_ba0 + (long)*piVar27 * 0x24);
                            fVar68 = (float)uVar49;
                            fVar52 = (float)local_b18 - fVar68;
                            fVar69 = (float)((ulong)uVar49 >> 0x20);
                            fVar57 = local_b18._4_4_ - fVar69;
                            fVar58 = *(float *)(local_ba0 + 8 + (long)*piVar27 * 0x24);
                            fVar67 = (float)local_b10 - fVar58;
                            fVar66 = SQRT(fVar67 * fVar67 + fVar57 * fVar57 + fVar52 * fVar52);
                            fVar65 = 0.0;
                            fVar62 = 0.0;
                            fVar64 = 1.0;
                            if (1e-10 < fVar66) {
                              fVar65 = 1.0 / fVar66;
                              fVar62 = fVar52 * fVar65;
                              fVar64 = fVar57 * fVar65;
                              fVar65 = fVar67 * fVar65;
                            }
                            fVar52 = (float)local_b10;
                            fVar57 = local_b18._4_4_;
                            fVar67 = (float)local_b18;
                            if (0.25 < fVar66) {
                              fVar67 = fVar62 * 0.25 + fVar68;
                              fVar57 = fVar69 + fVar64 * 0.25;
                              fVar52 = fVar58 + fVar65 * 0.25;
                            }
                            fVar61 = fVar61 + fVar52;
                            fVar60 = fVar60 + fVar57;
                            fVar53 = fVar53 + fVar67;
                            piVar27 = piVar27 + 1;
                            uVar33 = uVar33 - 1;
                          } while (uVar33 != 0);
                          uVar49 = SUB128(ZEXT812(0x3f800000),4);
                          fVar58 = SUB124(ZEXT812(0x3f800000),0) / (float)(int)uVar28;
                          local_b18 = CONCAT44(fVar60 * fVar58,fVar53 * fVar58);
                          local_b10 = local_b10 & 0xffffffff00000000;
                          fVar61 = fVar58 * fVar61;
                        }
                        auVar9._4_8_ = uVar49;
                        auVar9._0_4_ = fVar61 + 0.03;
                        local_ae0 = auVar9._0_8_;
                        local_b10 = CONCAT44(local_b10._4_4_,fVar61 + 0.03);
                      }
                      else {
                        fVar61 = (float)local_b10;
LAB_1009dcc98:
                        local_ae0 = (undefined8 *)(ulong)(uint)fVar61;
                      }
                      local_b38._4_4_ = (undefined4)((ulong)plVar19 >> 0x20);
                      local_b38 = CONCAT44(local_b38._4_4_,local_b18._4_4_);
                      local_ae8 = CONCAT44(local_b18._4_4_ - fVar48,(float)local_b18 - fVar51);
                      local_ba8 = lVar29;
                      uVar12 = FUN_1008d9404(local_b00,&local_ae8);
                      local_b40 = local_bb0 + lVar29 + 1;
                      auVar55._8_8_ = 0;
                      auVar55._0_8_ = local_b18;
                      fVar60 = (float)local_b18;
                      fVar53 = (float)(local_b18 >> 0x20);
                      local_af0._0_4_ = fVar60 * 0.1;
                      fVar61 = fVar53 * 0.1;
                      local_af0 = CONCAT44(fVar61,(float)local_af0);
                      local_b68 = (uint *)CONCAT44(local_b68._4_4_,uVar12);
                      if (local_b04 == 0) {
                        local_af0._4_4_ = SQRT(fVar53 * fVar53 + fVar60 * fVar60);
                        uVar28 = 0;
                        if (0.0 < local_af0._4_4_) {
                          auVar8._4_4_ = local_af0._4_4_;
                          auVar8._0_4_ = local_af0._4_4_;
                          auVar8._8_8_ = 0;
                          auVar56 = divps(auVar55,auVar8);
                          uVar28 = auVar56._0_4_;
                        }
                        local_af0._4_4_ = local_af0._4_4_ * 0.1;
                        fVar61 = (float)_atan2f(uVar28 ^ 0x80000000);
                        for (fVar61 = DAT_1014b3634 * 0.017453292 + fVar61; fVar61 < -3.1415927;
                            fVar61 = fVar61 + 6.2831855) {
                        }
                        for (; 3.1415927 < fVar61; fVar61 = fVar61 + -6.2831855) {
                        }
                        local_af0 = CONCAT44(local_af0._4_4_,fVar61 * 10.0);
                      }
                      else {
                        if (local_b04 == 0x16) {
                          local_b88._4_4_ = fVar61;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar61;
                          local_b98._0_4_ = fVar61;
                          local_b98._8_8_ = 0;
                          uVar49 = ___sincosf_stret(local_b28);
                          fVar61 = (float)((ulong)uVar49 >> 0x20);
                          local_af0._0_4_ =
                               fVar61 * (float)local_b88._0_4_ -
                               (float)uVar49 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar49 * (float)local_b88._0_4_ +
                               fVar61 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.7 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.7 + local_af0._4_4_;
                          fVar61 = 2.3;
                        }
                        else if (local_b04 == 8) {
                          local_b88._4_4_ = fVar61;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar61;
                          local_b98._0_4_ = fVar61;
                          local_b98._8_8_ = 0;
                          uVar49 = ___sincosf_stret((float)local_b50);
                          fVar61 = (float)((ulong)uVar49 >> 0x20);
                          local_af0._0_4_ =
                               fVar61 * (float)local_b88._0_4_ -
                               (float)uVar49 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar49 * (float)local_b88._0_4_ +
                               fVar61 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.5 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.5 + local_af0._4_4_;
                          fVar61 = 0.4;
                        }
                        else {
                          if (local_b04 != 0x17) {
                            if (local_b04 == 2) {
                              local_af0 = CONCAT44(fVar61 * 0.6,(float)local_af0 * 0.6);
                            }
                            goto LAB_1009dd38e;
                          }
                          local_b88._4_4_ = fVar61;
                          local_b88._0_4_ = (float)local_af0;
                          local_b88._8_8_ = 0;
                          local_b98._4_4_ = fVar61;
                          local_b98._0_4_ = fVar61;
                          local_b98._8_8_ = 0;
                          uVar49 = ___sincosf_stret(local_b28);
                          fVar61 = (float)((ulong)uVar49 >> 0x20);
                          local_af0._0_4_ =
                               fVar61 * (float)local_b88._0_4_ -
                               (float)uVar49 * (float)local_b98._0_4_;
                          local_af0._4_4_ =
                               (float)uVar49 * (float)local_b88._0_4_ +
                               fVar61 * (float)local_b98._0_4_;
                          FUN_100906bbb(0x40c00000,3,&local_b18,&local_ae8);
                          local_af0._0_4_ = (float)local_ae8 * 0.3 + (float)local_af0;
                          local_af0._4_4_ = local_ae8._4_4_ * 0.3 + local_af0._4_4_;
                          fVar61 = 5.3;
                        }
                        local_af0 = CONCAT44(local_af0._4_4_ * fVar61,(float)local_af0 * fVar61);
                      }
LAB_1009dd38e:
                      fVar61 = *(float *)(**(long **)(DAT_101464b60 + 0x130) + 0x20 +
                                         (long)(int)*local_b40 * 0x24) * 1.3 + 0.1;
                      auVar54 = ZEXT812(0x3f800000);
                      if (fVar61 <= auVar54._0_4_) {
                        auVar54._4_8_ = auVar54._4_8_;
                        auVar54._0_4_ = fVar61;
                      }
                      local_b98._12_4_ = 0;
                      local_b98._0_12_ = auVar54;
                      local_b5c = (float)local_b38;
                      local_b58 = 0x45d4d000;
                      local_b60 = fVar60;
                      FUN_100906bbb(0x41100000,4,&local_b60,&local_ae8);
                      local_b88 = ZEXT416((uint)(float)local_ae8);
                      local_b5c = (float)local_b38;
                      local_b58 = 0x45365000;
                      local_b60 = fVar60;
                      FUN_100906bbb(0x40e00000,4,&local_b60,&local_ae8);
                      fVar53 = (float)local_ae8;
                      local_b5c = (float)local_b38;
                      local_b58 = 0xc4654000;
                      local_b60 = fVar60;
                      FUN_100906bbb(0x40800000,4,&local_b60,&local_ae8);
                      puVar25 = local_b40;
                      pvVar47 = local_b78;
                      lVar29 = local_ba8;
                      fVar61 = (float)local_b98._0_4_ * ((float)local_b88._0_4_ * 0.5 + 0.86);
                      fVar60 = (float)local_b98._0_4_ * (fVar53 * 2.1 + 0.89);
                      fVar53 = ((float)local_ae8 * 0.6 + 0.87) * (float)local_b98._0_4_;
                      if (DAT_102822d78 == 0) {
                        fVar58 = *(float *)(**(long **)(DAT_101464b60 + 0x130) + 0x20 +
                                           (long)(int)*local_b40 * 0x24);
                        local_c98 = (float)uVar3;
                        fStack_c94 = (float)((ulong)uVar3 >> 0x20);
                        local_cb8 = (float)uVar17;
                        fStack_cb4 = (float)((ulong)uVar17 >> 0x20);
                        local_ca8 = (float)uVar2;
                        fVar61 = fVar61 * (fVar58 * local_c98 * 1.1 + local_cb8);
                        fVar60 = fVar60 * (fVar58 * fStack_c94 * 1.1 + fStack_cb4);
                        fVar53 = fVar53 * (fVar58 * local_bc8 * 1.1 + local_ca8);
                      }
                      auVar63 = ZEXT416((uint)fVar53);
                      if (local_af8 == 0) {
                        fVar58 = SQRT(*(float *)((long)pvVar18 + (long)(int)*local_b40 * 4));
                        if (5.0 <= fVar58) {
                          fVar58 = 5.0;
                        }
                        if (DAT_102822d78 == 0) {
                          fVar58 = (8.0 - fVar58) * 0.125;
                          fVar61 = fVar61 * fVar58;
                          fVar60 = fVar60 * fVar58;
                          auVar63 = ZEXT416((uint)(fVar53 * fVar58));
                          fVar58 = 1.0;
                          goto LAB_1009dd7d2;
                        }
                        fVar58 = (6.0 - fVar58) / 6.0;
                        fVar61 = fVar61 * fVar58;
                        fVar60 = fVar60 * fVar58;
                        auVar63 = ZEXT416((uint)(fVar53 * fVar58));
                        fVar58 = 1.0;
                      }
                      else {
                        if (local_b04 == 0x16) {
LAB_1009dd711:
                          fVar58 = 0.0;
                          if ((*(float *)((long)pvVar18 + (long)(int)*local_b40 * 4) <= 0.01) &&
                             (fVar58 = 1.0,
                             (*(ushort *)((long)pvVar16 + (long)(int)*local_b40 * 4) & 0x180) != 0))
                          {
                            fVar58 = 0.0;
                          }
                        }
                        else if (local_b04 == 0x15) {
                          fVar62 = *(float *)((long)pvVar18 + (long)(int)*local_b40 * 4);
                          if (0.01 < fVar62) {
                            fVar61 = fVar61 * 0.85;
                            fVar60 = fVar60 * 0.85;
                          }
                          auVar63 = ZEXT416(~-(uint)(0.01 < fVar62) & (uint)fVar53 |
                                            (uint)(fVar53 * 0.85) & -(uint)(0.01 < fVar62));
                          fVar58 = fVar62 / -1.5 + 1.0;
                          if (fVar58 <= 0.0) {
                            fVar58 = 0.0;
                          }
                          fVar53 = 0.0;
                          if (fVar62 <= 0.01) {
                            fVar53 = fVar58;
                          }
                          if (*puVar1 == 0) {
                            fVar58 = fVar53;
                          }
                        }
                        else if (local_b04 == 8) {
                          fVar58 = 0.0;
                          if ((local_8e4[local_ba8] & 0x180) != 0) {
                            fVar58 = 1.0;
                          }
                          fVar62 = (float)0x3f333333;
                          fVar64 = (float)0x3f333333;
LAB_1009dd61c:
                          fVar60 = fVar60 * fVar64;
                          fVar61 = fVar61 * fVar62;
                          auVar63 = ZEXT416((uint)(fVar53 * 0.7));
                        }
                        else {
                          if (local_b04 == 0x17) goto LAB_1009dd711;
                          fVar58 = 0.0;
                          if ((local_b08 & local_8e4[local_ba8]) != 0) {
                            fVar58 = 1.0;
                          }
                          if (local_b04 == 4) {
                            auVar63 = ZEXT816(0x3f666666);
                            fVar61 = (float)0x3f666666;
                            fVar60 = (float)0x3f666666;
                          }
                          else if ((local_8e4[local_ba8] & 0x180) != 0) {
                            fVar62 = 0.65;
                            fVar64 = 0.85;
                            goto LAB_1009dd61c;
                          }
                        }
                        if (DAT_102822d78 == 0) {
LAB_1009dd7d2:
                          fVar61 = SQRT(fVar61);
                          fVar60 = SQRT(fVar60);
                          auVar63._0_4_ = SQRT(auVar63._0_4_);
                        }
                      }
                      uVar28 = (uint)(long)(fVar58 * 256.0);
                      if (0xfe < uVar28) {
                        uVar28 = 0xff;
                      }
                      uVar23 = (uint)(long)(fVar61 * 256.0);
                      if (0xfe < uVar23) {
                        uVar23 = 0xff;
                      }
                      uVar13 = (uint)(long)(fVar60 * 256.0);
                      if (0xfe < uVar13) {
                        uVar13 = 0xff;
                      }
                      uVar24 = (uint)(long)(auVar63._0_4_ * 256.0);
                      if (0xfe < uVar24) {
                        uVar24 = 0xff;
                      }
                      local_b60 = (float)(uVar24 | uVar13 << 8 | uVar23 << 0x10 | uVar28 << 0x18);
                      local_bcc = 0;
                      uVar12 = FUN_1008d94a4(local_b00,(ulong)local_b68 & 0xffffffff,&local_af0,
                                             &local_b60,local_ba0 + 0x10 + lVar30 * 0x24,&local_bcc)
                      ;
                      *(undefined4 *)((long)pvVar47 + (long)(int)*puVar25 * 4) = uVar12;
                      uVar35 = (ulong)*local_bb0;
                      puVar25 = local_bb0;
                      uVar28 = local_b04;
                    }
                    if ((long)(int)uVar35 <= lVar29 + 1) goto code_r0x0001009dd89e;
                    uVar23 = puVar25[lVar29 + 2];
                    lVar29 = lVar29 + 1;
                  } while( true );
                }
                goto LAB_1009dd8a8;
              }
              if ((uVar13 == 0) || (uVar13 == 0xf)) goto LAB_1009dcbdf;
              goto LAB_1009dd9f2;
            }
            goto LAB_1009ddd2f;
          }
          goto LAB_1009ddd63;
        }
LAB_1009de5a6:
        lVar43 = lVar39;
      } while (lVar39 < (int)DAT_101464b40);
    }
    operator_delete__(pvVar47);
    operator_delete__(pvVar16);
    operator_delete__(pvVar18);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  else if (0 < (int)DAT_101464b44) {
    puVar45 = &DAT_101464940;
    lVar38 = 0;
    uVar28 = DAT_101464b44;
    uVar23 = DAT_101464b40;
    do {
      if (0 < (int)uVar23) {
        lVar43 = 0;
        puVar32 = puVar45;
        do {
          uVar33 = *puVar32;
          if (uVar33 != 0) {
            puVar32[-0x40] = uVar33;
            *puVar32 = 0;
            lVar39 = DAT_101464b60;
            iVar41 = *(int *)(DAT_101464b60 + 0x128);
            *(int *)(uVar33 + 0x10) = iVar41;
            *(int *)(lVar39 + 0x128) = iVar41 + 1;
            local_2d8 = uVar33;
            if (*(ulong **)(lVar39 + 0x100) == *(ulong **)(lVar39 + 0x108)) {
              FUN_100a45b7e(lVar39 + 0xf8,&local_2d8);
            }
            else {
              **(ulong **)(lVar39 + 0x100) = uVar33;
              *(long *)(lVar39 + 0x100) = *(long *)(lVar39 + 0x100) + 8;
            }
            *(long *)(local_2d8 + 8) = lVar39;
            uVar23 = DAT_101464b40;
          }
          lVar43 = lVar43 + 1;
          puVar32 = puVar32 + 8;
        } while (lVar43 < (int)uVar23);
        uVar28 = DAT_101464b44;
      }
      lVar38 = lVar38 + 1;
      puVar45 = puVar45 + 1;
    } while (lVar38 < (int)uVar28);
  }
  FUN_100a45ed0(0,DAT_101464b60);
  lVar38 = local_b48;
  local_2d8 = local_2d8 & 0xffffffff00000000;
  if (0 < *(int *)(local_b48 + 0x1412c)) {
    uVar33 = 0;
    do {
      lVar43 = *(long *)(*(long *)(local_b48 + 0x14148) + (uVar33 >> 4) * 8);
      lVar39 = (ulong)((uint)uVar33 & 0xf) * 0x5e10;
      if (*(int *)(lVar43 + 8 + lVar39) == 1) {
        puVar25 = (uint *)(lVar43 + 0xc + lVar39);
        goto LAB_1009dbdb4;
      }
      uVar28 = (uint)uVar33 + 1;
      uVar33 = (ulong)uVar28;
    } while ((int)uVar28 < *(int *)(local_b48 + 0x1412c));
  }
  puVar25 = (uint *)(local_b48 + 0x14160);
LAB_1009dbdb4:
  local_4d8[0]._0_4_ = *puVar25;
  if ((uint)local_4d8[0] < *(uint *)(local_b48 + 0x14160)) {
    lVar43 = local_b48 + 0x870;
    do {
      FUN_1009c68c0(lVar38);
      local_2d8 = CONCAT44(local_2d8._4_4_,(int)local_2d8 + 1);
      FUN_1009095c4(lVar43,local_4d8);
    } while ((uint)local_4d8[0] < *(uint *)(lVar38 + 0x14160));
  }
  plVar15 = (long *)FUN_10096cc68(&DAT_10145cd20,&local_2d8);
  (**(code **)(*plVar15 + 0x20))(plVar15,"parties added.\n");
  iVar41 = *(int *)(lVar38 + 0x830);
  if (iVar41 < 1) {
    uVar28 = 0;
  }
  else {
    uVar28 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(lVar38 + 0x850) + (ulong)(uVar28 >> 4) * 8) + 8 +
                  (ulong)(uVar28 & 0xf) * 0x130) != 0) break;
      uVar28 = uVar28 + 1;
    } while ((int)uVar28 < iVar41);
  }
  do {
    do {
      if (iVar41 <= (int)uVar28) {
        for (uVar33 = *(ulong *)(lVar38 + 0x14238); uVar33 < *(ulong *)(lVar38 + 0x14240);
            uVar33 = uVar33 + 0x5c) {
          FUN_10090f0d4(lVar38,uVar33);
        }
        FUN_1009b7f2a(lVar38);
        if (*(int *)(lVar38 + 0x141e0) == 0) {
          FUN_1008eb6ae(lVar38,0,0,0);
          *(undefined4 *)(lVar38 + 0x141e0) = 1;
        }
        if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
          ___stack_chk_fail();
        }
        return;
      }
      FUN_10091953a(lVar38,uVar28);
      uVar28 = uVar28 + 1;
      iVar41 = *(int *)(lVar38 + 0x830);
    } while (iVar41 <= (int)uVar28);
    do {
      if (*(int *)(*(long *)(*(long *)(lVar38 + 0x850) + (ulong)(uVar28 >> 4) * 8) + 8 +
                  (ulong)(uVar28 & 0xf) * 0x130) != 0) break;
      uVar28 = uVar28 + 1;
    } while ((int)uVar28 < iVar41);
  } while( true );
code_r0x0001009dd89e:
  uVar23 = *(uint *)(lVar4 + 4 + lVar42);
LAB_1009dd8a8:
  FUN_1008d9584(local_b00,*(undefined4 *)((long)pvVar47 + (long)(int)uVar23 * 4),
                *(undefined4 *)((long)pvVar47 + (long)*(int *)(lVar4 + 8 + lVar42) * 4),
                *(undefined4 *)((long)pvVar47 + (long)*(int *)(lVar4 + 0xc + lVar42) * 4));
  uVar28 = local_b04;
LAB_1009dd9f2:
  if (local_af8 == 0) {
    uVar23 = *puVar1;
    if (uVar23 - 10 < 4) {
      if (uVar23 == 10) {
        iVar41 = 0;
        puVar45 = local_6d8;
        if (1 < DAT_1014b366c) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar41 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b366c);
          puVar45 = local_6d8;
        }
      }
      else if (uVar23 == 0xd) {
        iVar41 = 0;
        puVar45 = local_8d8;
        if (1 < DAT_1014b3670) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar41 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b3670);
          puVar45 = local_8d8;
        }
      }
      else if (uVar23 == 0xc) {
        iVar41 = 0;
        puVar45 = local_4d8;
        if (1 < DAT_1014b3668) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar41 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b3668);
          puVar45 = local_4d8;
        }
      }
      else {
        iVar41 = 0;
        puVar45 = &local_2d8;
        if (1 < DAT_1014b3664) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar41 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)DAT_1014b3664);
          puVar45 = &local_2d8;
        }
      }
      uVar33 = puVar45[iVar41];
      if (puVar45[iVar41] == 0) {
        uVar33 = local_2d8;
      }
      if (uVar33 != 0) {
        local_ac8 = 0;
        local_ac0 = 0x3f800000;
        local_ab8 = 0;
        local_ab0 = local_ab0 & 0xffffffff00000000;
        uVar28 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        DAT_1012c4b10 = uVar28;
        uVar49 = ___sincosf_stret(((float)((uVar28 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                  6.2831855);
        fVar60 = (float)((ulong)uVar49 >> 0x20);
        fVar61 = (float)uVar49;
        fVar53 = 0.0;
        fVar58 = 0.0;
        fVar62 = fVar61 * 0.0;
        fVar64 = fVar60 * 0.0;
        local_ae8 = CONCAT44(fVar61 + fVar64,fVar60 + fVar62);
        local_ae0 = (undefined8 *)CONCAT44(fVar64,fVar64 + fVar62);
        local_ad8 = CONCAT44(fVar60 - fVar62,fVar64 - fVar61);
        local_ad0 = CONCAT44(fVar64,fVar64 - fVar62);
        fVar60 = 0.0;
        lVar29 = 1;
        fVar61 = 0.0;
        do {
          uVar28 = uVar28 * 0x343fd + 0x269ec3;
          uVar49 = *(undefined8 *)
                    (**(long **)(DAT_101464b60 + 0x130) + (long)(int)local_bb0[lVar29] * 0x24);
          fVar62 = (float)((uVar28 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
          fVar60 = fVar60 + fVar62;
          fVar53 = fVar53 + fVar62 * (float)uVar49;
          fVar58 = fVar58 + fVar62 * (float)((ulong)uVar49 >> 0x20);
          fVar61 = fVar61 + fVar62 * *(float *)(**(long **)(DAT_101464b60 + 0x130) + 8 +
                                               (long)(int)local_bb0[lVar29] * 0x24);
          lVar29 = lVar29 + 1;
        } while (lVar29 != 4);
        fVar60 = 1.0 / fVar60;
        local_ab8 = CONCAT44(fVar58 * fVar60 - fVar48,fVar53 * fVar60 - fVar51);
        local_ab0 = (ulong)(uint)(fVar61 * fVar60);
        DAT_1012c4b10 = uVar28;
        FUN_10092c536(local_b20,uVar33,&local_ae8,0xffffffff,0xffffffff,0);
        uVar28 = local_b04;
      }
    }
  }
  uVar33 = local_b70;
  lVar29 = DAT_101464b60;
LAB_1009ddd2f:
  uVar33 = uVar33 + 1;
  plVar20 = *(long **)(lVar29 + 0x130);
  if ((ulong)((plVar20[4] - plVar20[3] >> 4) * -0x71c71c71c71c71c7) <= uVar33)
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
    switch(uVar28) {
    case 0:
      lVar29 = DAT_103839b80;
      if (DAT_103839b80 == 0) {
        FUN_100ab16ee(&local_ae8,"map_ocean");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b80 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839b80;
        }
      }
      break;
    case 1:
      lVar29 = DAT_103839b88;
      if (DAT_103839b88 == 0) {
        FUN_100ab16ee(&local_ae8,"map_mountain");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b88 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839b88;
        }
      }
      break;
    case 2:
      lVar29 = DAT_103839b98;
      if (DAT_103839b98 == 0) {
        FUN_100ab16ee(&local_ae8,"map_steppe");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b98 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839b98;
        }
      }
      break;
    case 3:
      lVar29 = DAT_103839b90;
      if (DAT_103839b90 == 0) {
        FUN_100ab16ee(&local_ae8,"map_plain");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839b90 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839b90;
        }
      }
      break;
    case 4:
      lVar29 = DAT_103839ba0;
      if (DAT_103839ba0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_snow");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839ba0 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839ba0;
        }
      }
      break;
    case 5:
      lVar29 = DAT_103839ba8;
      if (DAT_103839ba8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_desert");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839ba8 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839ba8;
        }
      }
      break;
    default:
      lVar29 = FUN_1009d22ba(&DAT_10384ba20);
      break;
    case 7:
      lVar29 = DAT_103839bc0;
      if (DAT_103839bc0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_bridge");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bc0 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bc0;
        }
      }
      break;
    case 8:
      lVar29 = DAT_103839bb0;
      if (DAT_103839bb0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_river");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bb0 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bb0;
        }
      }
      break;
    case 9:
      lVar29 = DAT_103839bb8;
      if (DAT_103839bb8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_mountain_forest");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bb8 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bb8;
        }
      }
      break;
    case 0x15:
      lVar29 = DAT_103839bc8;
      if (DAT_103839bc8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_shore");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bc8 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bc8;
        }
      }
      break;
    case 0x16:
      lVar29 = DAT_103839bd0;
      if (DAT_103839bd0 == 0) {
        FUN_100ab16ee(&local_ae8,"map_foam");
        lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        DAT_103839bd0 = lVar29;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bd0;
        }
      }
      break;
    case 0x17:
      lVar29 = DAT_103839bd8;
      if (DAT_103839bd8 == 0) {
        FUN_100ab16ee(&local_ae8,"map_reverse_foam");
        DAT_103839bd8 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
        lVar29 = DAT_103839bd8;
        if (local_ae0 != &local_ad0) {
          _free(local_ae0);
          lVar29 = DAT_103839bd8;
        }
      }
    }
    local_b00[0x2a] = lVar29;
    FUN_100902c1e();
    lVar29 = local_b00[0x2a];
    if (lVar29 != 0) {
      iVar41 = 0xa000000;
      if (5 < local_af8) {
        iVar41 = -0x6000000;
      }
      *(uint *)(lVar29 + 0xb0) =
           (int)local_af8 * 0x1000000 + iVar41 | *(uint *)(lVar29 + 0xb0) & 0xf0ffffff;
      *(undefined1 *)((long)local_b00 + 0x3c9) = 0;
    }
    *(undefined4 *)(local_b00 + 0x57) = 0x17fff;
    FUN_1008dcff0();
    FUN_1009018aa(*plVar15);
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
  uVar33 = local_af8 + 1;
  if (0xb < local_af8) goto LAB_1009de470;
  goto LAB_1009dc993;
LAB_1009de470:
  if ((local_b20[0x44] == local_b20[0x43]) || (*plVar15 == 0)) {
    if (local_b20 != (long *)0x0) {
      (**(code **)(*local_b20 + 8))();
    }
  }
  else {
    FUN_100ab16ee(&local_ae8,"map_trees");
    lVar29 = FUN_100a5d506(&DAT_10384ba20,&local_ae8);
    local_b20[0x2a] = lVar29;
    if (local_ae0 != &local_ad0) {
      _free(local_ae0);
      lVar29 = local_b20[0x2a];
    }
    if (lVar29 != 0) {
      *(uint *)(lVar29 + 0xb0) = *(uint *)(lVar29 + 0xb0) & 0xf0ffffff | 0x2000000;
      *(undefined1 *)((long)local_b20 + 0x3c9) = 0;
    }
    *(undefined4 *)(local_b20 + 0x57) = 0x1ffff;
    FUN_1008dcff0();
    FUN_1009018aa(*plVar15);
    if (*(undefined8 **)(local_b48 + 0x158) == *(undefined8 **)(local_b48 + 0x160)) {
      FUN_1008d7c88(lVar38);
    }
    else {
      **(undefined8 **)(local_b48 + 0x158) = local_b20;
      *(long *)(local_b48 + 0x158) = *(long *)(local_b48 + 0x158) + 8;
    }
  }
  uVar33 = (ulong)(int)DAT_101464b44;
  lVar29 = lVar36;
  if ((long)uVar33 <= lVar36) goto LAB_1009de5a6;
  goto LAB_1009dc8d0;
}

