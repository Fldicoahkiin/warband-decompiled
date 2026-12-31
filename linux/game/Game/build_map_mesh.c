// Game::build_map_mesh()  Linux 0xfa8ae0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game::build_map_mesh() */

void __thiscall Game::build_map_mesh(Game *this)

{
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_00;
  uint *puVar1;
  float *pfVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined4 *puVar25;
  long lVar26;
  void *pvVar27;
  void *pvVar28;
  rglMesh *prVar29;
  undefined8 uVar30;
  long *plVar31;
  long lVar32;
  long lVar33;
  int *piVar34;
  undefined4 *puVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  long lVar39;
  char cVar40;
  undefined1 *puVar41;
  uint uVar42;
  uint uVar43;
  long lVar44;
  ulong uVar45;
  ulong uVar46;
  int *piVar47;
  int *piVar48;
  uint uVar49;
  int iVar50;
  rglMesh **pprVar51;
  float *pfVar52;
  int iVar53;
  undefined1 *puVar54;
  ulong uVar55;
  long in_FS_OFFSET;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float __x;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  ulong local_c80;
  long local_c78;
  uint local_c6c;
  float local_c48;
  ulong local_c28;
  uint local_c20;
  long *local_bc0;
  int local_bb4;
  int local_bb0;
  uint *local_ba0;
  long *local_b98;
  float local_b88;
  float local_b80;
  float local_b7c;
  ulong local_b78;
  ulong local_b70;
  ulong local_b68;
  ulong local_b60;
  float local_b4c;
  rglMesh *local_b48;
  rglMesh *local_b40;
  rglMesh *local_b38;
  rglMesh *local_b30;
  uint local_b28 [4];
  float local_b18;
  float local_b14;
  float local_b10;
  undefined8 local_b08;
  undefined8 local_b00;
  float local_af8 [4];
  rglString local_ae8 [160];
  rglMesh *local_a48 [64];
  long alStack_848 [64];
  long alStack_648 [64];
  long alStack_448 [64];
  float local_248 [4];
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_218;
  float local_214;
  float local_210;
  long local_40;
  
  fVar56 = (float)module_ini_options._232_4_ * 3.1415927;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  __x = ((float)module_ini_options._216_4_ * 3.1415927) / 180.0;
  basic_game._32000_8_ = basic_game._31992_8_;
  basic_game._32024_8_ = basic_game._32016_8_;
  basic_game._32048_8_ = basic_game._32040_8_;
  basic_game._32072_8_ = basic_game._32064_8_;
  lVar26 = *(long *)(this + 0x14168);
  local_b14 = -*(float *)(lVar26 + 0x48);
  local_b18 = -*(float *)(lVar26 + 0x44);
  local_b10 = -*(float *)(lVar26 + 0x4c);
  rglVec3::normalize((rglVec3 *)&local_b18);
  iVar36 = rgl_HLSL_mode;
  uVar16 = *(undefined8 *)(basic_game._31976_8_ + 0xa0);
  uVar17 = *(undefined8 *)(basic_game._31976_8_ + 0xa8);
  lVar26 = **(long **)(basic_game._31976_8_ + 0x140);
  fVar7 = *(float *)(lVar26 + 4);
  fVar8 = *(float *)(lVar26 + 8);
  fVar9 = *(float *)(lVar26 + 0xc);
  lVar26 = (*(long **)(basic_game._31976_8_ + 0x130))[1];
  lVar24 = **(long **)(basic_game._31976_8_ + 0x130);
  lVar32 = lVar26 - lVar24 >> 2;
  if (lVar32 * -0x71c71c71c71c71c7 == 0) {
    uVar45 = 0;
  }
  else {
    do {
      fVar61 = *(float *)(lVar24 + 0x14) * local_b14 + *(float *)(lVar24 + 0x10) * local_b18 +
               *(float *)(lVar24 + 0x18) * local_b10;
      fVar61 = (float)(-(uint)(0.0 <= fVar61) & (uint)fVar61);
      *(float *)(lVar24 + 0x20) = fVar61;
      if (iVar36 != 0) {
        *(float *)(lVar24 + 0x20) = fVar61 * fVar61;
      }
      lVar24 = lVar24 + 0x24;
    } while (lVar24 != lVar26);
    uVar45 = lVar32 * 0x38e38e38e38e38e4;
  }
  puVar25 = operator_new__(uVar45);
  lVar26 = (*(long **)(basic_game._31976_8_ + 0x130))[1] - **(long **)(basic_game._31976_8_ + 0x130)
           >> 2;
  if ((ulong)(lVar26 * -0x71c71c71c71c71c7) < 0x1fc0000000000001) {
    pvVar27 = operator_new__(lVar26 * 0x38e38e38e38e38e4);
    lVar26 = (*(long **)(basic_game._31976_8_ + 0x130))[1] -
             **(long **)(basic_game._31976_8_ + 0x130) >> 2;
    if ((ulong)(lVar26 * -0x71c71c71c71c71c7) < 0x1fc0000000000001) {
      pvVar28 = operator_new__(lVar26 * 0x38e38e38e38e38e4);
      lVar24 = basic_game._31976_8_;
      plVar31 = *(long **)(basic_game._31976_8_ + 0x130);
      lVar26 = *plVar31;
      lVar32 = plVar31[1] - lVar26 >> 2;
      lVar39 = lVar32 * -0x71c71c71c71c71c7;
      lVar33 = 0;
      if (lVar39 != 0) {
        do {
          *(undefined4 *)((long)pvVar27 + lVar33) = 0;
          *(undefined4 *)((long)pvVar28 + lVar33) = 0x447a0000;
          lVar33 = lVar33 + 4;
        } while (lVar32 * 0x38e38e38e38e38e4 != lVar33);
      }
      lVar32 = plVar31[3];
      lVar33 = plVar31[4];
      piVar47 = (int *)(lVar32 + 4);
      if ((lVar33 - lVar32 >> 4) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar44 = 0;
          do {
            uVar10 = piVar47[8];
            uVar49 = uVar10 & 7;
            if (uVar10 == 8) {
              uVar49 = 8;
            }
            else if (uVar10 == 9) {
              uVar49 = 9;
            }
            else if (uVar10 == 0xf) {
              uVar49 = 0;
            }
            if ((uVar49 == (uint)lVar44) &&
               (uVar10 = *(uint *)(&_rgl_two_to_the_power_table + lVar44), 0 < piVar47[-1])) {
              iVar36 = 0;
              piVar48 = piVar47;
              do {
                iVar37 = *piVar48;
                iVar36 = iVar36 + 1;
                piVar48 = piVar48 + 1;
                puVar1 = (uint *)((long)pvVar27 + (long)iVar37 * 4);
                *puVar1 = *puVar1 | uVar10;
              } while (iVar36 < piVar47[-1]);
            }
            lVar44 = lVar44 + 1;
          } while (lVar44 != 10);
          piVar47 = piVar47 + 0x24;
        } while ((int *)(lVar32 + 4 + (lVar33 - lVar32)) != piVar47);
      }
      uVar10 = (uint)_rgl_two_to_the_power_table;
      basic_game._31952_4_ = 0x47c35000;
      basic_game._31956_4_ = 0x47c35000;
      basic_game._31960_4_ = 0xc7c35000;
      uVar42 = DAT_019dc778 | (uint)DAT_019dc780;
      basic_game._31964_4_ = 0xc7c35000;
      uVar43 = (uint)DAT_019dc788;
      uVar49 = (uint)_DAT_019dc790 | DAT_019dc750 | (uint)DAT_019dc758 | (uint)DAT_019dc748 |
               DAT_019dc760 | (uint)DAT_019dc768 | (uint)DAT_019dc798 | uVar43 | _DAT_019dc7a0 |
               DAT_019dc7a8;
      if (lVar39 != 0) {
        uVar45 = 0;
        do {
          pfVar52 = (float *)(lVar26 + uVar45 * 0x24);
          fVar61 = *pfVar52;
          fVar62 = fVar61;
          if (fVar61 < (float)basic_game._31952_4_) {
            fVar62 = *pfVar52;
            basic_game._31952_4_ = fVar61;
          }
          if ((float)basic_game._31960_4_ < fVar62) {
            basic_game._31960_4_ = fVar62;
          }
          fVar61 = pfVar52[1];
          fVar62 = fVar61;
          if (fVar61 < (float)basic_game._31956_4_) {
            fVar62 = pfVar52[1];
            basic_game._31956_4_ = fVar61;
          }
          if ((float)basic_game._31964_4_ < fVar62) {
            basic_game._31964_4_ = fVar62;
          }
          uVar11 = *(uint *)((long)pvVar27 + uVar45 * 4);
          if (((uVar10 & uVar11) != 0) && ((uVar49 & uVar11) != 0)) {
            *(undefined4 *)((long)pvVar28 + uVar45 * 4) = 0;
          }
          plVar31 = *(long **)(lVar24 + 0x130);
          uVar45 = uVar45 + 1;
          lVar26 = *plVar31;
        } while (uVar45 < (ulong)((plVar31[1] - lVar26 >> 2) * -0x71c71c71c71c71c7));
      }
      iVar36 = 10;
      while( true ) {
        lVar26 = plVar31[6];
        lVar32 = 0;
        uVar45 = 1;
        if ((plVar31[7] - lVar26 >> 2) * -0x71c71c71c71c71c7 != 0) {
          while( true ) {
            lVar33 = (long)*(int *)(lVar26 + lVar32 + 0xc);
            lVar26 = (long)*(int *)(lVar26 + lVar32 + 0x10);
            pfVar52 = (float *)(*(long *)basic_game._31984_8_ + lVar33 * 0x24);
            pfVar2 = (float *)(*(long *)basic_game._31984_8_ + lVar26 * 0x24);
            fVar62 = (pfVar52[1] - pfVar2[1]) * (pfVar52[1] - pfVar2[1]) +
                     (*pfVar52 - *pfVar2) * (*pfVar52 - *pfVar2) +
                     (pfVar52[2] - pfVar2[2]) * (pfVar52[2] - pfVar2[2]);
            fVar61 = SQRT(fVar62);
            if (NAN(fVar61)) {
              fVar61 = sqrtf(fVar62);
              lVar24 = basic_game._31976_8_;
            }
            pfVar52 = (float *)((long)pvVar28 + lVar26 * 4);
            pfVar2 = (float *)((long)pvVar28 + lVar33 * 4);
            fVar62 = *pfVar52;
            fVar66 = *pfVar2;
            fVar68 = fVar62 + fVar61;
            if (fVar66 <= fVar68) {
              fVar61 = fVar61 + fVar66;
              if (fVar61 < fVar62) {
                *pfVar52 = fVar61;
              }
            }
            else {
              *pfVar2 = fVar68;
            }
            lVar32 = lVar32 + 0x24;
            lVar26 = *(long *)(*(long *)(lVar24 + 0x130) + 0x30);
            if ((ulong)((*(long *)(*(long *)(lVar24 + 0x130) + 0x38) - lVar26 >> 2) *
                       -0x71c71c71c71c71c7) <= uVar45) break;
            uVar45 = uVar45 + 1;
          }
        }
        iVar36 = iVar36 + -1;
        if (iVar36 == 0) break;
        plVar31 = *(long **)(lVar24 + 0x130);
      }
      rglString::rglString(local_ae8);
      lVar26 = 0;
      do {
        *(undefined8 *)((long)local_a48 + lVar26) = 0;
        *(undefined8 *)((long)alStack_848 + lVar26) = 0;
        *(undefined8 *)((long)alStack_648 + lVar26) = 0;
        *(undefined8 *)((long)alStack_448 + lVar26) = 0;
        lVar26 = lVar26 + 8;
      } while (lVar26 != 0x200);
      if (0x40 < (int)module_ini_options._268_4_) {
        module_ini_options._268_4_ = 0x40;
      }
      if (0x40 < (int)module_ini_options._272_4_) {
        module_ini_options._272_4_ = 0x40;
      }
      if (0x40 < (int)module_ini_options._276_4_) {
        module_ini_options._276_4_ = 0x40;
      }
      if (0x40 < (int)module_ini_options._280_4_) {
        module_ini_options._280_4_ = 0x40;
      }
      iVar36 = 0;
      pprVar51 = local_a48;
      cVar40 = 'a';
      if (0 < (int)module_ini_options._268_4_) {
        do {
                    /* try { // try from 00fa91ee to 00fa95cb has its CatchHandler @ 00fa9c96 */
          rglString::operator=(local_ae8,"map_tree_");
          rglString::append(local_ae8,cVar40);
          prVar29 = (rglMesh *)
                    rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_ae8);
          *pprVar51 = prVar29;
          iVar36 = iVar36 + 1;
          pprVar51 = pprVar51 + 1;
          cVar40 = cVar40 + '\x01';
        } while (iVar36 < (int)module_ini_options._268_4_);
      }
      if (0 < (int)module_ini_options._272_4_) {
        cVar40 = 'a';
        lVar26 = 0;
        iVar36 = 0;
        do {
          rglString::operator=(local_ae8,"snow_tree_");
          rglString::append(local_ae8,cVar40);
          uVar30 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_ae8);
          *(undefined8 *)((long)alStack_848 + lVar26) = uVar30;
          if ((*(long *)((long)local_a48 + lVar26) == 0) && (rgl_config._196_4_ != 0)) {
                    /* try { // try from 00fa9cb1 to 00fa9cc4 has its CatchHandler @ 00fa9c96 */
            uVar30 = rglString::char_p(local_ae8);
            rgl_warning("Warning: Unable to find map snow tree mesh %s",uVar30);
          }
          iVar36 = iVar36 + 1;
          lVar26 = lVar26 + 8;
          cVar40 = cVar40 + '\x01';
        } while (iVar36 < (int)module_ini_options._272_4_);
      }
      if (0 < (int)module_ini_options._276_4_) {
        cVar40 = 'a';
        lVar26 = 0;
        iVar36 = 0;
        do {
          rglString::operator=(local_ae8,"steppe_tree_");
          rglString::append(local_ae8,cVar40);
          uVar30 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_ae8);
          *(undefined8 *)((long)alStack_648 + lVar26) = uVar30;
          if ((*(long *)((long)local_a48 + lVar26) == 0) && (rgl_config._196_4_ != 0)) {
                    /* try { // try from 00fa9d14 to 00fa9e7f has its CatchHandler @ 00fa9c96 */
            uVar30 = rglString::char_p(local_ae8);
            rgl_warning("Warning: Unable to find map steppe tree mesh %s",uVar30);
          }
          iVar36 = iVar36 + 1;
          lVar26 = lVar26 + 8;
          cVar40 = cVar40 + '\x01';
        } while (iVar36 < (int)module_ini_options._276_4_);
      }
      if (0 < (int)module_ini_options._280_4_) {
        cVar40 = 'a';
        lVar26 = 0;
        iVar36 = 0;
        do {
          rglString::operator=(local_ae8,"desert_tree_");
          rglString::append(local_ae8,cVar40);
          uVar30 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_ae8);
          *(undefined8 *)((long)alStack_448 + lVar26) = uVar30;
          if ((*(long *)((long)local_a48 + lVar26) == 0) && (rgl_config._196_4_ != 0)) {
            uVar30 = rglString::char_p(local_ae8);
            rgl_warning("Warning: Unable to find map desert tree mesh %s",uVar30);
          }
          iVar36 = iVar36 + 1;
          lVar26 = lVar26 + 8;
          cVar40 = cVar40 + '\x01';
        } while (iVar36 < (int)module_ini_options._280_4_);
      }
      basic_game._31968_4_ = (float)basic_game._31960_4_ - (float)basic_game._31952_4_;
      fVar62 = (float)basic_game._31964_4_ - (float)basic_game._31956_4_;
      fVar66 = ((float)basic_game._31968_4_ + 5.0) * 0.125;
      fVar68 = (fVar62 + 5.0) * 0.125;
      basic_game._31972_4_ = fVar62;
      fVar61 = ceilf((float)basic_game._31968_4_ / fVar66);
      basic_game._31944_4_ = (int)fVar61;
      fVar62 = ceilf(fVar62 / fVar68);
      basic_game._31948_4_ = (BADTYPE)fVar62;
      if (8 < (int)fVar61) {
        rgl_error("Map size too big in x axis!");
      }
      if (8 < (int)basic_game._31948_4_) {
        rgl_error("Map size too big in x axis!");
      }
      iVar37 = 0;
      puVar41 = basic_game;
      iVar36 = basic_game._31944_4_;
      if (0 < (int)basic_game._31948_4_) {
        do {
          if (0 < iVar36) {
            iVar50 = 0;
            puVar54 = puVar41;
            do {
              plVar31 = (long *)rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
              *(long **)(puVar54 + 0x78c8) = plVar31;
              local_b30 = (rglMesh *)((ulong)local_b30 & 0xffffffff00000000);
              (**(code **)(*plVar31 + 0x38))(plVar31,&local_b30,1);
              iVar50 = iVar50 + 1;
              puVar54 = puVar54 + 0x40;
              iVar36 = basic_game._31944_4_;
            } while (iVar50 < (int)basic_game._31944_4_);
          }
          iVar37 = iVar37 + 1;
          puVar41 = puVar41 + 8;
        } while (iVar37 < (int)basic_game._31948_4_);
      }
      local_b98 = (long *)(basic_game + 0x78c8);
      local_bb0 = 0;
LAB_00fa94d0:
      if (iVar36 <= local_bb0) {
        operator_delete__(puVar25);
        operator_delete__(pvVar27);
        operator_delete__(pvVar28);
        rglString::~rglString(local_ae8);
        if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      fVar61 = (float)local_bb0;
      local_bb0 = local_bb0 + 1;
      fVar61 = fVar61 * fVar66 + (float)basic_game._31952_4_;
      fVar62 = (float)local_bb0 * fVar66 + (float)basic_game._31952_4_;
      if (0 < (int)basic_game._31948_4_) {
        local_bb4 = 0;
        local_bc0 = local_b98;
        local_b88 = 0.0;
LAB_00fa9565:
        local_bb4 = local_bb4 + 1;
        fVar63 = local_b88 * fVar68;
        local_b88 = (float)local_bb4;
        fVar63 = fVar63 + (float)basic_game._31956_4_;
        fVar64 = local_b88 * fVar68 + (float)basic_game._31956_4_;
        prVar29 = ::operator_new(0x3d0);
                    /* try { // try from 00fa95d2 to 00fa95d6 has its CatchHandler @ 00fab96d */
        rglMesh::rglMesh(prVar29);
        local_ba0 = (uint *)&_rgl_two_to_the_power_table;
        local_c20 = 0;
        local_b48 = prVar29;
LAB_00fa95f3:
        if (local_c20 == 10) {
          local_c6c = 0x15;
        }
        else if (local_c20 == 0xb) {
          local_c6c = 0x16;
        }
        else {
          local_c6c = 0x17;
          if (local_c20 != 0xc) {
            local_c6c = local_c20;
          }
        }
        uVar11 = *local_ba0;
                    /* try { // try from 00fa9630 to 00fa9634 has its CatchHandler @ 00fa9c96 */
        prVar29 = ::operator_new(0x3d0);
        *(undefined ***)prVar29 = &PTR__rglResource_01417340;
                    /* try { // try from 00fa9646 to 00fa964a has its CatchHandler @ 00fab94b */
        rglString::rglString((rglString *)(prVar29 + 8));
        *(undefined4 *)(prVar29 + 0xa0) = 0;
        *(undefined4 *)(prVar29 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0xa8) = 0;
        *(undefined ***)prVar29 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00fa9677 to 00fa967b has its CatchHandler @ 00fab80c */
        rglString::rglString((rglString *)(prVar29 + 0xb8));
        *(long *)(prVar29 + 0x1b8) = 0;
        *(long *)(prVar29 + 0x1c0) = 0;
        *(long *)(prVar29 + 0x1c8) = 0;
        *(long *)(prVar29 + 0x1d0) = 0;
        *(long *)(prVar29 + 0x1d8) = 0;
        *(long *)(prVar29 + 0x1e0) = 0;
        *(long *)(prVar29 + 0x1e8) = 0;
        *(long *)(prVar29 + 0x1f0) = 0;
        *(long *)(prVar29 + 0x1f8) = 0;
        *(long *)(prVar29 + 0x200) = 0;
        *(long *)(prVar29 + 0x208) = 0;
        *(long *)(prVar29 + 0x210) = 0;
        *(long *)(prVar29 + 0x218) = 0;
        *(long *)(prVar29 + 0x220) = 0;
        *(long *)(prVar29 + 0x228) = 0;
        *(long *)(prVar29 + 0x238) = 0;
        *(long *)(prVar29 + 0x240) = 0;
        *(long *)(prVar29 + 0x248) = 0;
        *(undefined4 *)(prVar29 + 0x270) = 0;
        *(long *)(prVar29 + 0x260) = 0;
        *(long *)(prVar29 + 0x268) = 0;
        *(undefined4 *)(prVar29 + 700) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0x2c4) = 0;
        *(undefined4 *)(prVar29 + 0x2c8) = 2;
        prVar29[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(prVar29 + 0x2d0) = 0;
        *(undefined4 *)(prVar29 + 0x2d4) = 0;
        *(undefined4 *)(prVar29 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0x2e4) = 0;
        *(undefined4 *)(prVar29 + 0x2e8) = 2;
        prVar29[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(prVar29 + 0x2f0) = 0;
        *(undefined4 *)(prVar29 + 0x2f4) = 0;
        *(undefined4 *)(prVar29 + 0x3c4) = 0;
        *(undefined4 *)(prVar29 + 0x394) = 0;
        *(undefined4 *)(prVar29 + 0x398) = 0;
        *(undefined4 *)(prVar29 + 0x39c) = 0;
        *(undefined4 *)(prVar29 + 0x3a4) = 0;
        *(undefined4 *)(prVar29 + 0x3a8) = 0;
        *(undefined4 *)(prVar29 + 0x3ac) = 0;
        *(undefined4 *)(prVar29 + 0x3b4) = 0;
        *(undefined4 *)(prVar29 + 0x3b8) = 0;
        *(undefined4 *)(prVar29 + 0x3bc) = 0;
        *(long *)(prVar29 + 0xb0) = 0;
        prVar29[0x230] = (rglMesh)0x1;
        prVar29[0x231] = (rglMesh)0x1;
        *(undefined4 *)(prVar29 + 0x170) = 0;
        *(long *)(prVar29 + 0x150) = 0;
        *(undefined4 *)(prVar29 + 0x158) = 0;
        *(undefined4 *)(prVar29 + 0x15c) = 0;
        prVar29[0x160] = (rglMesh)0x0;
        *(undefined4 *)(prVar29 + 0x164) = 0xffffffff;
        *(undefined4 *)(prVar29 + 0x168) = 0xffffffff;
        *(undefined4 *)(prVar29 + 600) = 0xbf800000;
        *(undefined4 *)(prVar29 + 0x25c) = 0xbf800000;
        *(undefined4 *)(prVar29 + 0x278) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x27c) = 0;
        *(undefined4 *)(prVar29 + 0x280) = 0;
        *(undefined4 *)(prVar29 + 0x288) = 0;
        *(undefined4 *)(prVar29 + 0x28c) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x290) = 0;
        *(undefined4 *)(prVar29 + 0x298) = 0;
        *(undefined4 *)(prVar29 + 0x29c) = 0;
        *(undefined4 *)(prVar29 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x2a8) = 0;
        *(undefined4 *)(prVar29 + 0x2ac) = 0;
        *(undefined4 *)(prVar29 + 0x2b0) = 0;
        *(undefined4 *)(prVar29 + 0x33c) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x340) = 0;
        *(undefined4 *)(prVar29 + 0x344) = 0;
        *(undefined4 *)(prVar29 + 0x34c) = 0;
        *(undefined4 *)(prVar29 + 0x350) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x354) = 0;
        *(undefined4 *)(prVar29 + 0x35c) = 0;
        *(undefined4 *)(prVar29 + 0x360) = 0;
        *(undefined4 *)(prVar29 + 0x364) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x36c) = 0;
        *(undefined4 *)(prVar29 + 0x370) = 0;
        *(undefined4 *)(prVar29 + 0x374) = 0;
        *(undefined4 *)(prVar29 + 0x2b8) = 0xffff;
        *(undefined4 *)(prVar29 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x300) = 0;
        *(undefined4 *)(prVar29 + 0x304) = 0;
        *(undefined4 *)(prVar29 + 0x30c) = 0;
        *(undefined4 *)(prVar29 + 0x310) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x314) = 0;
        *(undefined4 *)(prVar29 + 0x31c) = 0;
        *(undefined4 *)(prVar29 + 800) = 0;
        *(undefined4 *)(prVar29 + 0x324) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x32c) = 0;
        *(undefined4 *)(prVar29 + 0x330) = 0;
        *(undefined4 *)(prVar29 + 0x334) = 0;
        prVar29[0x174] = (rglMesh)0x0;
        *(undefined4 *)(prVar29 + 0x178) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x17c) = 0;
        *(undefined4 *)(prVar29 + 0x180) = 0;
        *(undefined4 *)(prVar29 + 0x188) = 0;
        *(undefined4 *)(prVar29 + 0x18c) = 0x3f800000;
        *(undefined4 *)(prVar29 + 400) = 0;
        *(undefined4 *)(prVar29 + 0x198) = 0;
        *(undefined4 *)(prVar29 + 0x19c) = 0;
        lVar26 = *local_bc0;
        *(undefined4 *)(prVar29 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(prVar29 + 0x1a8) = 0;
        *(undefined4 *)(prVar29 + 0x1ac) = 0;
        *(undefined4 *)(prVar29 + 0x1b0) = 0;
        *(undefined4 *)(prVar29 + 0x16c) = 0;
        fVar57 = (fVar63 + fVar64) * 0.5;
        *(undefined4 *)(prVar29 + 0x37c) = 0x80;
        *(long *)(prVar29 + 0x388) = 0;
        *(undefined4 *)(prVar29 + 0x390) = 0;
        prVar29[0x3c8] = (rglMesh)0x0;
        *(long *)(prVar29 + 0x250) = 0;
        prVar29[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar29 + 0x234) = 0xffffffff;
        fVar58 = (fVar61 + fVar62) * 0.5;
        if (lVar26 != 0) {
          *(undefined4 *)(lVar26 + 0xa0) = 0;
          *(float *)(lVar26 + 0x98) = fVar58;
          *(float *)(lVar26 + 0x9c) = fVar57;
        }
        lVar26 = basic_game._31976_8_;
        plVar31 = *(long **)(basic_game._31976_8_ + 0x130);
        lVar24 = plVar31[1] - *plVar31 >> 2;
        puVar35 = puVar25;
        if (lVar24 * -0x71c71c71c71c71c7 != 0) {
          do {
            *puVar35 = 0xffffffff;
            puVar35 = puVar35 + 1;
          } while (puVar25 + lVar24 * 0xe38e38e38e38e39 != puVar35);
        }
        lVar24 = plVar31[3];
        local_b40 = prVar29;
        if ((plVar31[4] - lVar24 >> 4) * -0x71c71c71c71c71c7 != 0) {
          local_c80 = 0;
LAB_00fa9bf0:
          piVar47 = (int *)(lVar24 + local_c80 * 0x90);
          iVar36 = piVar47[1];
          lVar24 = (long)iVar36;
          pfVar52 = (float *)(*plVar31 + lVar24 * 0x24);
          fVar70 = *pfVar52;
          if ((fVar61 <= fVar70) && (fVar70 < fVar62)) {
            fVar70 = pfVar52[1];
            if ((fVar70 < fVar63) || (fVar64 <= fVar70)) goto LAB_00fa9da0;
            iVar37 = *piVar47;
            if (0 < iVar37) {
              lVar32 = 0;
              while( true ) {
                local_b28[lVar32] = *(uint *)((long)pvVar27 + (long)iVar36 * 4);
                if (iVar37 <= (int)(lVar32 + 1)) break;
                iVar36 = piVar47[lVar32 + 2];
                lVar32 = lVar32 + 1;
              }
            }
            uVar38 = piVar47[9];
            if (local_c6c == 0) {
              if ((uVar38 != 0) && (uVar38 != 0xf)) goto joined_r0x00fab189;
LAB_00faa001:
              lVar26 = lVar24 * 4;
              if (0 < iVar37) {
                local_c78 = 0;
                piVar48 = piVar47 + 1;
                do {
                  if (puVar25[lVar24] == -1) {
                    plVar31 = *(long **)(basic_game._31976_8_ + 0x130);
                    lVar26 = *plVar31;
                    puVar18 = (undefined8 *)(lVar26 + lVar24 * 0x24);
                    local_b08 = *puVar18;
                    local_b00 = puVar18[1];
                    uVar30 = local_b08;
                    uVar20 = local_b00;
                    local_b08._4_4_ = (float)((ulong)local_b08 >> 0x20);
                    fVar70 = (float)local_b08;
                    if (local_c6c == 0x17) {
                      uVar38 = *(uint *)((long)pvVar27 + lVar24 * 4);
                      if (((uVar10 & uVar38) == 0) || ((uVar49 & uVar38) == 0)) {
                        lVar32 = plVar31[3];
                        iVar37 = 0;
                        iVar36 = (int)local_c80;
                        iVar50 = -1;
                        while( true ) {
                          iVar53 = iVar36;
                          piVar34 = (int *)((long)iVar53 * 0x90 + lVar32);
                          iVar36 = *piVar34;
                          if (iVar36 < 1) break;
                          lVar39 = 0;
                          lVar33 = -1;
                          do {
                            iVar12 = piVar34[lVar39 + 5];
                            piVar5 = (int *)(plVar31[6] + (long)iVar12 * 0x24);
                            fVar67 = (float)lVar24;
                            if (((1 < *piVar5) && (piVar5[1] != iVar50)) && (piVar5[2] != iVar50)) {
                              if ((float)piVar5[3] == fVar67) {
                                lVar33 = (long)iVar12;
                              }
                              else if ((float)piVar5[4] == fVar67) {
                                lVar33 = (long)iVar12;
                              }
                            }
                            lVar39 = lVar39 + 1;
                          } while ((int)lVar39 < iVar36);
                          if ((int)lVar33 < 0) break;
                          lVar33 = plVar31[6] + lVar33 * 0x24;
                          iVar36 = *(int *)(lVar33 + 4);
                          if (iVar36 == iVar53) {
                            iVar36 = *(int *)(lVar33 + 8);
                          }
                          fVar59 = *(float *)(lVar33 + 0xc);
                          if (fVar59 == fVar67) {
                            fVar59 = *(float *)(lVar33 + 0x10);
                            if (iVar37 != 0) {
                              lVar33 = 0;
                              bVar19 = false;
                              do {
                                if (local_248[lVar33] == fVar59) {
                                  bVar19 = true;
                                }
                                lVar33 = lVar33 + 1;
                              } while ((int)lVar33 < iVar37);
                              goto LAB_00faa90a;
                            }
LAB_00faa920:
                            lVar33 = (long)iVar37;
                            iVar37 = iVar37 + 1;
                            local_248[lVar33] = fVar59;
                          }
                          else {
                            if (iVar37 == 0) goto LAB_00faa920;
                            lVar33 = 0;
                            bVar19 = false;
                            do {
                              if (fVar59 == local_248[lVar33]) {
                                bVar19 = true;
                              }
                              lVar33 = lVar33 + 1;
                            } while ((int)lVar33 < iVar37);
LAB_00faa90a:
                            if (!bVar19) goto LAB_00faa920;
                          }
                          if (iVar36 == (int)local_c80) goto LAB_00faa93f;
                          iVar50 = iVar53;
                        }
                        if (iVar37 == 0) {
LAB_00faab72:
                          auVar74 = ZEXT416((uint)local_b08._4_4_);
                          fVar67 = (float)local_b00;
                          local_b00 = uVar20;
                        }
                        else {
LAB_00faa93f:
                          iVar36 = 0;
                          do {
                            while ((uVar38 = *(uint *)((long)pvVar27 +
                                                      (long)(int)local_248[iVar36] * 4),
                                   (uVar38 & uVar10) == 0 || ((uVar49 & uVar38) == 0))) {
                              iVar37 = iVar37 + -1;
                              local_248[iVar36] = local_248[iVar37];
                              if (iVar37 <= iVar36) goto LAB_00faa996;
                            }
                            iVar36 = iVar36 + 1;
                          } while (iVar36 < iVar37);
LAB_00faa996:
                          if (iVar37 == 0) goto LAB_00faab72;
                          pfVar52 = local_248;
                          auVar75 = ZEXT816(0);
                          auVar73 = ZEXT816(0);
                          fVar67 = 0.0;
                          local_b08 = uVar30;
                          local_b00 = uVar20;
                          while( true ) {
                            pfVar2 = (float *)(lVar26 + (long)(int)*pfVar52 * 0x24);
                            fVar70 = local_b08._4_4_ - pfVar2[1];
                            fVar65 = (float)local_b08 - *pfVar2;
                            fVar59 = (float)local_b00 - pfVar2[2];
                            fVar71 = fVar70 * fVar70 + fVar65 * fVar65 + fVar59 * fVar59;
                            fVar69 = SQRT(fVar71);
                            if (NAN(fVar69)) {
                              fVar69 = sqrtf(fVar71);
                              auVar75 = ZEXT416(auVar75._0_4_);
                              auVar73 = ZEXT416(auVar73._0_4_);
                            }
                            if (1e-10 < fVar69) {
                              fVar71 = 1.0 / fVar69;
                              fVar65 = fVar65 * fVar71;
                              fVar70 = fVar70 * fVar71;
                              fVar59 = fVar59 * fVar71;
                            }
                            else {
                              fVar59 = 0.0;
                              fVar70 = 1.0;
                              fVar65 = 0.0;
                            }
                            auVar74._4_12_ = auVar73._4_12_;
                            if (0.25 < fVar69) {
                              fVar59 = fVar59 * 0.25 + pfVar2[2];
                              fVar71 = fVar70 * 0.25 + pfVar2[1];
                              fVar70 = fVar65 * 0.25 + *pfVar2;
                            }
                            else {
                              fVar59 = (float)local_b00;
                              fVar71 = local_b08._4_4_;
                              fVar70 = (float)local_b08;
                            }
                            fVar70 = auVar75._0_4_ + fVar70;
                            fVar71 = auVar73._0_4_ + fVar71;
                            auVar75._4_12_ = auVar75._4_12_;
                            auVar75._0_4_ = fVar70;
                            auVar73._4_12_ = auVar74._4_12_;
                            auVar73._0_4_ = fVar71;
                            fVar67 = fVar67 + fVar59;
                            if (pfVar52 + 1 == local_248 + (ulong)(iVar37 - 1) + 1) break;
                            pfVar52 = pfVar52 + 1;
                            lVar26 = **(long **)(basic_game._31976_8_ + 0x130);
                          }
                          fVar59 = 1.0 / (float)iVar37;
                          fVar70 = fVar70 * fVar59;
                          auVar74._0_4_ = fVar71 * fVar59;
                          local_b08 = CONCAT44(auVar74._0_4_,fVar70);
                          fVar67 = fVar67 * fVar59;
                          uVar30 = local_b08;
                        }
                        local_b08 = uVar30;
                        fVar67 = fVar67 + 0.03;
                        local_b00 = CONCAT44(local_b00._4_4_,fVar67);
                        uVar30 = local_b08;
                      }
                      else {
                        fVar67 = (float)local_b00 + 0.01;
                        auVar74 = ZEXT416((uint)local_b08._4_4_);
                        local_b00._4_4_ = (undefined4)((ulong)local_b00 >> 0x20);
                        local_b00 = CONCAT44(local_b00._4_4_,fVar67);
                      }
                    }
                    else {
                      auVar74 = ZEXT416((uint)local_b08._4_4_);
                      fVar67 = (float)local_b00;
                      local_b00 = uVar20;
                    }
                    local_b08 = uVar30;
                    prVar29 = local_b40;
                    auVar72._4_12_ = auVar74._4_12_;
                    auVar72._0_4_ = auVar74._0_4_ - fVar57;
                    uVar45 = (ulong)(uint)(fVar70 - fVar58) | auVar72._0_8_ << 0x20;
                    local_c28 = local_c28 & 0xffffffff00000000 | (ulong)(uint)fVar67;
                    if (local_b40[0x231] == (rglMesh)0x0) {
                      FUN_00ecdf90(local_b40);
                    }
                    lVar26 = *(long *)(prVar29 + 0x1e8);
                    lVar24 = *(long *)(prVar29 + 0x1f0) - lVar26 >> 3;
                    uVar55 = lVar24 * -0x5555555555555555;
                    uVar46 = (ulong)((int)uVar55 + 1);
                    if (uVar55 < uVar46) {
                      std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                                ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                                 (prVar29 + 0x1e8),uVar46 + lVar24 * 0x5555555555555555);
                      lVar26 = *(long *)(prVar29 + 0x1e8);
                    }
                    else if (uVar46 < uVar55) {
                      *(ulong *)(prVar29 + 0x1f0) = lVar26 + uVar46 * 0x18;
                    }
                    puVar3 = (ulong *)(lVar26 + (long)(int)uVar55 * 0x18);
                    *puVar3 = uVar45;
                    fVar59 = local_b08._4_4_;
                    fVar70 = (float)local_b08;
                    *(float *)(puVar3 + 1) = fVar67;
                    *(ulong *)((long)puVar3 + 0xc) = uVar45;
                    *(float *)((long)puVar3 + 0x14) = fVar67;
                    local_b78 = uVar45;
                    local_b70 = local_c28;
                    local_b68 = uVar45;
                    local_b60 = local_c28;
                    if (local_c6c == 0) {
                      fVar65 = local_b08._4_4_ * local_b08._4_4_ +
                               (float)local_b08 * (float)local_b08;
                      fVar67 = SQRT(fVar65);
                      if (NAN(fVar67)) {
                        fVar67 = sqrtf(fVar65);
                      }
                      if (fVar67 <= 0.0) {
                        fVar70 = -0.0;
                        fVar59 = 1.0;
                      }
                      else {
                        fVar59 = fVar59 / fVar67;
                        fVar70 = -(fVar70 / fVar67);
                      }
                      fVar67 = fVar67 * 0.1;
                      fVar70 = atan2f(fVar70,fVar59);
                      for (fVar70 = fVar70 + (float)module_ini_options._220_4_ * 0.017453292;
                          fVar70 < -3.1415927; fVar70 = fVar70 + 6.2831855) {
                      }
                      for (; 3.1415927 < fVar70; fVar70 = fVar70 - 6.2831855) {
                      }
                      fVar70 = fVar70 * 10.0;
                    }
                    else {
                      fVar67 = local_b08._4_4_ * 0.1;
                      fVar70 = (float)local_b08 * 0.1;
                      if (local_c6c == 8) {
                        sincosf(fVar56 / 180.0,&local_b7c,&local_b80);
                        fVar71 = fVar70 * local_b80;
                        fVar59 = fVar67 * local_b7c;
                        fVar67 = local_b80 * fVar67;
                        fVar70 = local_b7c * fVar70;
                        rgl_recursive_turbulance
                                  (6.0,0.7,3,0,(rglVec3 *)&local_b08,(rglVec3 *)local_248);
                        fVar65 = 0.4;
                        fVar67 = local_248[1] * 0.5 + fVar70 + fVar67;
                        fVar59 = (fVar71 - fVar59) + local_248[0] * 0.5;
                      }
                      else {
                        if (local_c6c != 0x16) {
                          if (local_c6c == 0x17) {
                            sincosf(__x,&local_b7c,&local_b80);
                            fVar71 = fVar70 * local_b80;
                            fVar65 = fVar67 * local_b7c;
                            fVar67 = local_b80 * fVar67;
                            fVar59 = local_b7c * fVar70;
                            rgl_recursive_turbulance
                                      (6.0,0.7,3,0,(rglVec3 *)&local_b08,(rglVec3 *)local_248);
                            fVar70 = ((fVar71 - fVar65) + local_248[0] * 0.3) * 5.3;
                            fVar67 = (local_248[1] * 0.3 + fVar59 + fVar67) * 5.3;
                          }
                          else if (local_c6c == 2) {
                            fVar70 = fVar70 * 0.6;
                            fVar67 = fVar67 * 0.6;
                          }
                          goto LAB_00faa217;
                        }
                        fVar71 = sinf(__x);
                        fVar69 = cosf(__x);
                        rgl_recursive_turbulance
                                  (6.0,0.7,3,0,(rglVec3 *)&local_b08,(rglVec3 *)local_248);
                        fVar65 = 2.3;
                        fVar59 = (fVar70 * fVar69 - fVar67 * fVar71) + local_248[0] * 0.7;
                        fVar67 = local_248[1] * 0.7 + fVar71 * fVar70 + fVar69 * fVar67;
                      }
                      fVar70 = fVar59 * fVar65;
                      fVar67 = fVar67 * fVar65;
                    }
LAB_00faa217:
                    local_c48 = 1.0;
                    local_248[2] = 6810.0;
                    fVar65 = *(float *)(**(long **)(basic_game._31976_8_ + 0x130) +
                                        (long)*piVar48 * 0x24 + 0x20) * 1.3 + 0.1;
                    fVar59 = local_c48;
                    if (fVar65 <= 1.0) {
                      fVar59 = fVar65;
                    }
                    local_248[0] = (float)local_b08;
                    local_248[1] = local_b08._4_4_;
                    rgl_recursive_turbulance(9.0,0.6,4,0,(rglVec3 *)local_248,(rglVec3 *)local_af8);
                    fVar71 = local_af8[0] * 0.5;
                    local_248[0] = (float)local_b08;
                    local_248[1] = local_b08._4_4_;
                    local_248[2] = 2917.0;
                    rgl_recursive_turbulance(7.0,0.6,4,0,(rglVec3 *)local_248,(rglVec3 *)local_af8);
                    fVar65 = local_af8[0] * 2.1;
                    local_248[2] = -917.0;
                    local_248[0] = (float)local_b08;
                    local_248[1] = local_b08._4_4_;
                    rgl_recursive_turbulance(4.0,0.6,4,0,(rglVec3 *)local_248,(rglVec3 *)local_af8);
                    fVar71 = (fVar71 + 0.86) * fVar59;
                    fVar69 = (local_af8[0] * 0.6 + 0.87) * fVar59;
                    fVar59 = (fVar65 + 0.89) * fVar59;
                    fVar65 = local_c48;
                    if (rgl_HLSL_mode == 0) {
                      lVar26 = (long)*piVar48;
                      fVar60 = *(float *)(**(long **)(basic_game._31976_8_ + 0x130) + lVar26 * 0x24
                                         + 0x20);
                      fVar71 = fVar71 * (fVar7 * fVar60 * 1.1 + (float)uVar16);
                      fVar59 = fVar59 * (fVar8 * fVar60 * 1.1 + (float)((ulong)uVar16 >> 0x20));
                      fVar69 = fVar69 * (fVar60 * fVar9 * 1.1 + (float)uVar17);
                      if (local_c20 == 0) {
                        fVar60 = SQRT(*(float *)((long)pvVar28 + lVar26 * 4));
                        if (NAN(fVar60)) {
                          fVar60 = sqrtf(*(float *)((long)pvVar28 + lVar26 * 4));
                        }
                        if (5.0 <= fVar60) {
                          fVar60 = 0.375;
                        }
                        else {
                          fVar60 = (8.0 - fVar60) * 0.125;
                        }
                        goto LAB_00fab902;
                      }
LAB_00faa46b:
                      if (local_c6c == 8) {
                        fVar65 = 0.0;
                        if ((local_b28[local_c78] & uVar42) != 0) {
                          fVar65 = local_c48;
                        }
                        fVar71 = fVar71 * 0.7;
                        fVar59 = fVar59 * 0.7;
                        fVar69 = fVar69 * 0.7;
LAB_00faa4e0:
                        fVar60 = fVar69;
                        if (rgl_HLSL_mode == 0) goto joined_r0x00faae47;
LAB_00faa4e8:
                        uVar38 = (uint)(long)(fVar65 * 256.0);
                        if (0xfe < uVar38) {
                          lVar26 = (long)*piVar48;
                          uVar38 = 0xff000000;
                          goto LAB_00faa50e;
                        }
                        lVar26 = (long)*piVar48;
                      }
                      else {
                        if (local_c6c == 0x15) {
                          lVar26 = (long)*piVar48;
                          fVar60 = *(float *)((long)pvVar28 + lVar26 * 4);
                          if (0.01 < fVar60) {
                            fVar71 = fVar71 * 0.85;
                            fVar59 = fVar59 * 0.85;
                            fVar69 = fVar69 * 0.85;
                          }
                          fVar65 = 1.0 - fVar60 / 1.5;
                          if (fVar65 <= 0.0) {
                            fVar65 = 0.0;
                          }
                          if ((piVar47[9] != 0) || (fVar60 <= 0.01)) goto LAB_00faa4e0;
                        }
                        else {
                          if (local_c6c == 0x16) {
                            lVar26 = (long)*piVar48;
                            fVar60 = *(float *)((long)pvVar28 + lVar26 * 4);
                          }
                          else {
                            if (local_c6c != 0x17) {
                              if ((uVar11 & local_b28[local_c78]) == 0) {
                                fVar65 = 0.0;
                              }
                              if (local_c6c == 4) {
                                fVar69 = 0.9;
                                fVar59 = 0.9;
                                fVar71 = 0.9;
                              }
                              else if ((uVar42 & local_b28[local_c78]) != 0) {
                                fVar71 = fVar71 * 0.65;
                                fVar59 = fVar59 * 0.85;
                                fVar69 = fVar69 * 0.7;
                              }
                              goto LAB_00faa4e0;
                            }
                            lVar26 = (long)*piVar48;
                            fVar60 = *(float *)((long)pvVar28 + lVar26 * 4);
                          }
                          if ((fVar60 <= 0.01) &&
                             ((*(uint *)((long)pvVar27 + lVar26 * 4) & uVar42) == 0))
                          goto LAB_00faad16;
                        }
                        if (rgl_HLSL_mode == 0) {
                          fVar60 = fVar69;
                          fVar65 = 0.0;
joined_r0x00faae47:
                          fVar69 = SQRT(fVar71);
                          if (NAN(fVar69)) {
                            fVar71 = sqrtf(fVar71);
                            if (!NAN(SQRT(fVar59))) goto LAB_00faa6fe;
LAB_00faae89:
                            fVar59 = sqrtf(fVar59);
                          }
                          else {
                            fVar71 = fVar69;
                            if (NAN(SQRT(fVar59))) goto LAB_00faae89;
LAB_00faa6fe:
                            fVar59 = SQRT(fVar59);
                          }
                          fVar69 = SQRT(fVar60);
                          if (NAN(fVar69)) {
                            fVar69 = sqrtf(fVar60);
                          }
                          goto LAB_00faa4e8;
                        }
                        uVar38 = 0;
                      }
                      uVar38 = uVar38 << 0x18;
                    }
                    else {
                      if (local_c20 != 0) goto LAB_00faa46b;
                      fVar60 = SQRT(*(float *)((long)pvVar28 + (long)*piVar48 * 4));
                      if (NAN(fVar60)) {
                        fVar60 = sqrtf(*(float *)((long)pvVar28 + (long)*piVar48 * 4));
                      }
                      if (5.0 <= fVar60) {
                        fVar60 = 0.16666667;
                      }
                      else {
                        fVar60 = (6.0 - fVar60) / 6.0;
                      }
LAB_00fab902:
                      fVar71 = fVar71 * fVar60;
                      fVar59 = fVar59 * fVar60;
                      fVar69 = fVar69 * fVar60;
LAB_00faad16:
                      fVar60 = fVar69;
                      if (rgl_HLSL_mode == 0) goto joined_r0x00faae47;
                      uVar38 = 0xff000000;
                      lVar26 = (long)*piVar48;
                    }
LAB_00faa50e:
                    prVar29 = local_b40;
                    uVar22 = (uint)(long)(fVar71 * 256.0);
                    uVar21 = uVar22 << 0x10;
                    if (0xfe < uVar22) {
                      uVar21 = 0xff0000;
                    }
                    uVar23 = (uint)(long)(fVar59 * 256.0);
                    uVar22 = uVar23 << 8;
                    if (0xfe < uVar23) {
                      uVar22 = 0xff00;
                    }
                    uVar23 = (uint)(long)(fVar69 * 256.0);
                    if (0xfe < uVar23) {
                      uVar23 = 0xff;
                    }
                    if (local_b40[0x231] == (rglMesh)0x0) {
                      FUN_00ecdf90(local_b40);
                    }
                    lVar24 = *(long *)(prVar29 + 0x1b8);
                    lVar32 = *(long *)(prVar29 + 0x1c0) - lVar24 >> 3;
                    uVar45 = lVar32 * -0x71c71c71c71c71c7;
                    iVar36 = (int)uVar45;
                    uVar46 = (ulong)(iVar36 + 1);
                    if (uVar45 < uVar46) {
                      std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                                ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar29 + 0x1b8),
                                 uVar46 + lVar32 * 0x71c71c71c71c71c7);
                      lVar24 = *(long *)(prVar29 + 0x1b8);
                    }
                    else if (uVar46 < uVar45) {
                      *(ulong *)(prVar29 + 0x1c0) = lVar24 + uVar46 * 0x48;
                    }
                    puVar4 = (undefined8 *)(lVar24 + (long)iVar36 * 0x48);
                    *(uint *)((long)puVar4 + 0x3c) = uVar38 | uVar21 | uVar22 | uVar23;
                    *(float *)(puVar4 + 6) = fVar70;
                    *(float *)((long)puVar4 + 0x34) = fVar67;
                    *(short *)(puVar4 + 7) = (short)uVar55;
                    *(undefined4 *)((long)puVar4 + 0x44) = 0;
                    *(undefined8 *)((long)puVar4 + 0x24) = puVar18[2];
                    *(undefined4 *)((long)puVar4 + 0x2c) = *(undefined4 *)(puVar18 + 3);
                    *puVar4 = puVar18[2];
                    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar18 + 3);
                    puVar25[lVar26] = iVar36;
                  }
                  piVar48 = piVar48 + 1;
                  if (*piVar47 <= (int)local_c78 + 1) goto LAB_00fab0de;
                  lVar24 = (long)*piVar48;
                  local_c78 = local_c78 + 1;
                } while( true );
              }
              goto LAB_00fab0eb;
            }
            if (local_c6c == 8) {
              if (1 < uVar38 - 7) {
                if (uVar38 != 0) goto joined_r0x00fab189;
                if ((((local_b28[0] & uVar42) == 0) && ((local_b28[1] & uVar42) == 0)) &&
                   ((local_b28[2] & uVar42) == 0)) goto LAB_00fa9da0;
              }
              goto LAB_00faa001;
            }
            if (local_c6c == 0x15) {
              if (((1 < (int)uVar38 && uVar38 != 0xf) && (1 < uVar38 - 7)) &&
                 ((pfVar52 = (float *)((long)pvVar28 + lVar24 * 4),
                  *pfVar52 <= 1.51 && *pfVar52 != 1.51 ||
                  ((pfVar52 = (float *)((long)pvVar28 + (long)piVar47[2] * 4),
                   *pfVar52 <= 1.51 && *pfVar52 != 1.51 ||
                   (pfVar52 = (float *)((long)pvVar28 + (long)piVar47[3] * 4),
                   *pfVar52 <= 1.51 && *pfVar52 != 1.51)))))) goto LAB_00faa001;
            }
            else if (local_c6c - 0x16 < 2) {
              if (uVar38 == 0) {
                pfVar52 = (float *)((long)pvVar28 + lVar24 * 4);
                if (((0.01 < *pfVar52 || *pfVar52 == 0.01) &&
                    (pfVar52 = (float *)((long)pvVar28 + (long)piVar47[2] * 4),
                    0.01 < *pfVar52 || *pfVar52 == 0.01)) &&
                   (pfVar52 = (float *)((long)pvVar28 + (long)piVar47[3] * 4),
                   0.01 < *pfVar52 || *pfVar52 == 0.01)) goto LAB_00fa9da0;
                goto LAB_00faa001;
              }
            }
            else if ((local_c6c & 0xfffffff7) != 7) {
              if (local_c6c == 9) {
                uVar38 = uVar38 & 0xfffffff7;
                uVar21 = uVar43;
              }
              else {
                uVar21 = uVar11;
                if (uVar38 - 7 < 2) goto joined_r0x00fab189;
              }
              if ((uVar38 != 0) &&
                 ((((local_b28[0] & uVar21) != 0 || ((local_b28[1] & uVar21) != 0)) ||
                  ((local_b28[2] & uVar21) != 0)))) goto LAB_00faa001;
            }
            goto joined_r0x00fab189;
          }
          goto LAB_00fa9da0;
        }
        goto LAB_00fa9e08;
      }
      goto LAB_00fa9f5c;
    }
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw_bad_array_new_length();
LAB_00fab0de:
  lVar26 = (long)piVar47[1] << 2;
LAB_00fab0eb:
  prVar29 = local_b40;
  uVar13 = *(undefined4 *)((long)puVar25 + lVar26);
  this_00 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(local_b40 + 0x218);
  uVar14 = puVar25[piVar47[3]];
  uVar15 = puVar25[piVar47[2]];
  if (local_b40[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              (this_00,(vector *)(*(long *)(local_b40 + 0xb0) + 0x218));
    prVar29[0x230] = (rglMesh)0x1;
  }
  lVar26 = *(long *)(prVar29 + 0x218);
  lVar24 = *(long *)(prVar29 + 0x220) - lVar26 >> 1;
  uVar46 = lVar24 * -0x5555555555555555;
  uVar45 = (ulong)((int)uVar46 + 1);
  if (uVar46 < uVar45) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              (this_00,uVar45 + lVar24 * 0x5555555555555555);
    lVar26 = *(long *)(prVar29 + 0x218);
  }
  else if (uVar45 < uVar46) {
    *(ulong *)(prVar29 + 0x220) = lVar26 + uVar45 * 6;
  }
  puVar6 = (undefined2 *)(lVar26 + (long)(int)uVar46 * 6);
  *puVar6 = (short)uVar13;
  puVar6[1] = (short)uVar15;
  puVar6[2] = (short)uVar14;
joined_r0x00fab189:
  if ((local_c20 == 0) && (iVar36 = piVar47[9], iVar36 - 10U < 4)) {
    if (iVar36 == 0xc) {
      iVar36 = 0;
      if (1 < (int)module_ini_options._272_4_) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        iVar36 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                      (long)(int)module_ini_options._272_4_);
      }
      prVar29 = (rglMesh *)alStack_848[iVar36];
    }
    else if (iVar36 == 10) {
      iVar36 = 0;
      if (1 < (int)module_ini_options._276_4_) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        iVar36 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                      (long)(int)module_ini_options._276_4_);
      }
      prVar29 = (rglMesh *)alStack_648[iVar36];
    }
    else if (iVar36 == 0xd) {
      iVar36 = 0;
      if (1 < (int)module_ini_options._280_4_) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        iVar36 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                      (long)(int)module_ini_options._280_4_);
      }
      prVar29 = (rglMesh *)alStack_448[iVar36];
    }
    else {
      iVar36 = 0;
      if (1 < (int)module_ini_options._268_4_) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        iVar36 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                      (long)(int)module_ini_options._268_4_);
      }
      prVar29 = local_a48[iVar36];
    }
    if ((prVar29 != (rglMesh *)0x0) || (prVar29 = local_a48[0], local_a48[0] != (rglMesh *)0x0)) {
      local_248[0] = 1.0;
      local_234 = 0x3f800000;
      local_220 = 0x3f800000;
      local_248[1] = 0.0;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      local_248[2] = 0.0;
      local_238 = 0;
      local_230 = 0;
      local_228 = 0;
      local_224 = 0;
      local_218 = 0.0;
      local_214 = 0.0;
      local_210 = 0.0;
      local_b4c = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 6.2831855;
      rglMat3::rotate_about_up((rglMat3 *)local_248,&local_b4c);
      local_c78._0_4_ = 0.0;
      piVar48 = piVar47 + 1;
      fVar70 = (float)local_c78;
      fVar67 = (float)local_c78;
      fVar59 = (float)local_c78;
      do {
        piVar34 = piVar48 + 1;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        pfVar52 = (float *)(**(long **)(basic_game._31976_8_ + 0x130) + (long)*piVar48 * 0x24);
        fVar65 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
        fVar70 = fVar70 + fVar65;
        fVar59 = fVar59 + *pfVar52 * fVar65;
        fVar67 = fVar67 + pfVar52[1] * fVar65;
        local_c78._0_4_ = (float)local_c78 + pfVar52[2] * fVar65;
        piVar48 = piVar34;
      } while (piVar34 != piVar47 + 4);
      fVar70 = 1.0 / fVar70;
      local_210 = (float)local_c78 * fVar70;
      local_218 = fVar59 * fVar70 - fVar58;
      local_214 = fVar67 * fVar70 - fVar57;
      rglMesh::add_mesh_aux(local_b48,prVar29,(rglMatrix_frame *)local_248,-1,0xffffffff,false);
    }
  }
  lVar26 = basic_game._31976_8_;
LAB_00fa9da0:
  prVar29 = local_b40;
  plVar31 = *(long **)(lVar26 + 0x130);
  local_c80 = local_c80 + 1;
  lVar24 = plVar31[3];
  if ((ulong)((plVar31[4] - lVar24 >> 4) * -0x71c71c71c71c71c7) <= local_c80) goto code_r0x00fa9dd8;
  goto LAB_00fa9bf0;
code_r0x00fa9dd8:
  if ((*(long *)(local_b40 + 0x220) - *(long *)(local_b40 + 0x218) >> 1) * -0x5555555555555555 == 0)
  {
LAB_00fa9e08:
    (**(code **)(*(long *)local_b40 + 8))(local_b40);
  }
  else {
    lVar26 = get_terrain_material(this,local_c6c);
    *(long *)(prVar29 + 0x150) = lVar26;
    rglMesh::compute_tangents(local_b40);
    lVar26 = *(long *)(local_b40 + 0x150);
    iVar36 = local_c20 - 6;
    if (lVar26 != 0) {
      if (iVar36 < 0) {
        iVar36 = local_c20 + 10;
      }
      *(uint *)(lVar26 + 0xb0) = iVar36 << 0x18 | *(uint *)(lVar26 + 0xb0) & 0xf0ffffff;
      local_b40[0x3c9] = (rglMesh)0x0;
    }
    *(undefined4 *)(local_b40 + 0x2b8) = 0x17fff;
    rglMesh::recompute_bounding_box(local_b40);
    plVar31 = (long *)*local_bc0;
    local_b38 = local_b40;
    puVar18 = (undefined8 *)plVar31[0x25];
    if (puVar18 == (undefined8 *)plVar31[0x26]) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar31 + 0x24),&local_b38);
    }
    else {
      lVar26 = 0;
      if (puVar18 != (undefined8 *)0x0) {
        *puVar18 = local_b40;
        lVar26 = plVar31[0x25];
      }
      plVar31[0x25] = lVar26 + 8;
    }
    (**(code **)(*plVar31 + 0x28))(plVar31);
    if (local_c6c == 0) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(basic_game + 0x7cf8),&local_b40);
    }
    else if (local_c6c == 8) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(basic_game + 0x7d10),&local_b40);
    }
    else if (local_c6c == 0x16) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(basic_game + 0x7d28),&local_b40);
    }
    else if (local_c6c == 0x17) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(basic_game + 0x7d40),&local_b40);
    }
  }
  prVar29 = local_b48;
  local_c20 = local_c20 + 1;
  local_ba0 = local_ba0 + 2;
  if (local_c20 == 0xd) goto code_r0x00fa9e2c;
  goto LAB_00fa95f3;
code_r0x00fa9e2c:
  if (((*(long *)(local_b48 + 0x220) - *(long *)(local_b48 + 0x218) >> 1) * -0x5555555555555555 == 0
      ) || (*local_bc0 == 0)) {
    (**(code **)(*(long *)local_b48 + 8))(local_b48);
  }
  else {
    rglString::rglString((rglString *)local_248,"map_trees");
                    /* try { // try from 00fa9e8d to 00fa9e91 has its CatchHandler @ 00fab995 */
    lVar26 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)local_248)
    ;
    *(long *)(prVar29 + 0x150) = lVar26;
    rglString::~rglString((rglString *)local_248);
    lVar26 = *(long *)(local_b48 + 0x150);
    if (lVar26 != 0) {
      *(uint *)(lVar26 + 0xb0) = *(uint *)(lVar26 + 0xb0) & 0xf0ffffff | 0x2000000;
      local_b48[0x3c9] = (rglMesh)0x0;
    }
    *(undefined4 *)(local_b48 + 0x2b8) = 0x1ffff;
    rglMesh::recompute_bounding_box(local_b48);
    plVar31 = (long *)*local_bc0;
    local_b30 = local_b48;
                    /* try { // try from 00fa9f10 to 00fab982 has its CatchHandler @ 00fa9c96 */
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar31 + 0x24),&local_b30);
    (**(code **)(*plVar31 + 0x28))(plVar31);
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x150),&local_b48);
  }
  local_bc0 = local_bc0 + 1;
  if ((int)basic_game._31948_4_ <= local_bb4) goto code_r0x00fa9f56;
  goto LAB_00fa9565;
code_r0x00fa9f56:
  iVar36 = basic_game._31944_4_;
LAB_00fa9f5c:
  local_b98 = local_b98 + 8;
  goto LAB_00fa94d0;
}

