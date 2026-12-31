// Terrain_gen_window::check(float)  Linux 0xfb2b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Terrain_gen_window::check(float) */

void __thiscall Terrain_gen_window::check(Terrain_gen_window *this,float param_1)

{
  uint uVar1;
  rglScene *prVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *param0;
  undefined4 *puVar18;
  float *pfVar19;
  undefined8 *puVar20;
  long *plVar21;
  rglMaterial *prVar22;
  rglMaterial *prVar23;
  rglMesh *this_00;
  void *pvVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  undefined4 *puVar28;
  long lVar29;
  float *pfVar30;
  int iVar31;
  Terrain_gen_window *pTVar32;
  long lVar33;
  int *piVar34;
  float *pfVar35;
  long *plVar36;
  int iVar37;
  rglCamera *prVar38;
  rglSimple_button *prVar39;
  long lVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  float *pfVar45;
  long *plVar46;
  rglBounding_box *prVar47;
  int *piVar48;
  int iVar49;
  uint uVar50;
  ulong uVar51;
  long in_FS_OFFSET;
  bool bVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float *local_370;
  rglBounding_box *local_360;
  float *local_358;
  float *local_328;
  float local_320;
  float local_31c [4];
  bool local_309;
  undefined8 local_308;
  rglMesh *local_300;
  float local_2f8;
  int local_2f4;
  float local_2f0;
  undefined4 local_2ec;
  float local_2e8 [8];
  float local_2c8;
  float fStack_2c4;
  float local_2c0;
  undefined4 uStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float local_2b0;
  undefined4 uStack_2ac;
  char local_248 [520];
  long local_40;
  
  bVar8 = 0;
  pTVar32 = this + 0x390;
  lVar33 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    plVar46 = *(long **)(pTVar32 + 0x18);
    if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
      uVar50 = *(uint *)(plVar46 + 0x1b);
      *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
      bVar7 = (byte)(uVar50 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
    }
    if (bVar7 != 0) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar50 = vc_rand_seed >> 0x10 & 0x7fff;
      *(uint *)(this + lVar33 * 4 + 0x178) = uVar50;
      rgl_snprintf(local_248,0x200,"%d",uVar50);
      pcVar3 = *(code **)(**(long **)pTVar32 + 0x198);
      rglString::rglString((rglString *)local_2e8,local_248);
                    /* try { // try from 00fb3f03 to 00fb3f05 has its CatchHandler @ 00fb4535 */
      (*pcVar3)(*(long *)pTVar32,local_2e8);
      rglString::~rglString((rglString *)local_2e8);
      update_numeric_key(this);
    }
    plVar46 = *(long **)pTVar32;
    if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
      uVar50 = *(uint *)(plVar46 + 0x1b);
      *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
      bVar7 = (byte)(uVar50 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
    }
    if (bVar7 != 0) {
      rglString::rglString((rglString *)local_2e8);
      set_terrain_params(this);
      plVar46 = *(long **)pTVar32;
      if (*(code **)(*plVar46 + 0x1a0) == rglWidget_base::get_text) {
                    /* try { // try from 00fb3c7e to 00fb3e7f has its CatchHandler @ 00fb6939 */
        rglString::operator=((rglString *)local_2e8,(rglString *)(plVar46 + 0x46));
      }
      else {
                    /* try { // try from 00fb6946 to 00fb6947 has its CatchHandler @ 00fb6939 */
        (**(code **)(*plVar46 + 0x1a0))(plVar46,local_2e8);
      }
      param0 = (char *)rglString::char_p((rglString *)local_2e8);
      sscanf(param0,"%d",(int *)&local_300);
      uVar42 = DAT_0215bb74;
      uVar50 = DAT_0215bb6c;
      if (lVar33 == 0) {
        uVar13 = DAT_019dc838 - 1;
        uVar43 = (uint)local_300;
        if (uVar13 < (uint)local_300) {
          uVar43 = uVar13;
        }
        terrain_gen = ~uVar13 & terrain_gen | uVar43;
      }
      else {
        uVar43 = DAT_019dc838 - 1;
        if ((int)lVar33 == 1) {
          uVar13 = (uint)local_300;
          if (uVar43 < (uint)local_300) {
            uVar13 = uVar43;
          }
          DAT_0215bb64 = ~uVar43 & DAT_0215bb64 | uVar13;
        }
        else {
          uVar13 = (uint)local_300;
          if (uVar43 < (uint)local_300) {
            uVar13 = uVar43;
          }
          DAT_0215bb68 = ~uVar43 & DAT_0215bb68 | uVar13;
        }
      }
      uVar4 = DAT_0215bb68;
      uVar1 = DAT_0215bb64;
      uVar10 = DAT_019dc838 - 1;
      uVar41 = terrain_gen & uVar10;
      *(uint *)(this + 0x158) = (uint)(rgl_HLSL_mode == 0);
      uVar43 = DAT_019dc750 - 1;
      *(uint *)(this + 0x15c) = (uVar43 * 4 & uVar42) >> 2 & uVar43;
      iVar31 = DAT_019dc790;
      uVar13 = (int)DAT_019dc748 - 1;
      *(uint *)(this + 0x154) = (uVar13 * -0x80000000 & uVar1) >> 0x1f & uVar13;
      *(uint *)(this + 0x150) = (uVar50 & uVar13 * -0x80000000) >> 0x1f & uVar13;
      uVar5 = DAT_0215bb70;
      uVar13 = iVar31 - 1;
      *(float *)(this + 0x160) = (float)(uVar50 & uVar13);
      iVar31 = DAT_019dc778;
      *(uint *)(this + 0x180) = uVar10 & uVar4;
      *(uint *)(this + 0x178) = uVar41;
      *(uint *)(this + 0x17c) = uVar1 & uVar10;
      uVar1 = iVar31 - 1;
      *(uint *)(this + 0x174) = (uVar1 * 0x4000 & uVar5) >> 0xe & uVar1;
      *(float *)(this + 0x164) = (float)((uVar13 * 0x400 & uVar50) >> 10 & uVar13);
      *(float *)(this + 0x168) = (float)((uVar1 * 0x80 & uVar5) >> 7 & uVar1);
      *(float *)(this + 0x16c) = (float)(uVar5 & uVar1) / 100.0;
      uVar50 = DAT_019dc760 - 1;
      *(uint *)(this + 0x188) = uVar43 & uVar42;
      *(uint *)(this + 0x184) = (uVar50 * 0x10000000 & uVar5) >> 0x1c & uVar50;
      *(float *)(this + 0x170) = (float)((uVar1 * 0x200000 & uVar5) >> 0x15 & uVar1) / 100.0;
      update_buttons(this);
      rglString::~rglString((rglString *)local_2e8);
    }
    lVar33 = lVar33 + 1;
    pTVar32 = pTVar32 + 8;
  } while (lVar33 != 3);
  plVar46 = *(long **)(this + 0x3d0);
  if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
    uVar50 = *(uint *)(plVar46 + 0x1b);
    *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
    bVar7 = (byte)(uVar50 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
  }
  if (bVar7 == 0) {
    plVar46 = *(long **)(this + 0x3d8);
    if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
      uVar50 = *(uint *)(plVar46 + 0x1b);
      *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
      bVar7 = (byte)(uVar50 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
    }
    if (bVar7 == 0) {
      plVar46 = *(long **)(this + 0x3c0);
      if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
        uVar50 = *(uint *)(plVar46 + 0x1b);
        *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
        bVar7 = (byte)(uVar50 >> 0x10) & 1;
      }
      else {
        bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
      }
      if (bVar7 == 0) {
        plVar46 = *(long **)(this + 0x3c8);
        if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
          uVar50 = *(uint *)(plVar46 + 0x1b);
          *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
          bVar7 = (byte)(uVar50 >> 0x10) & 1;
        }
        else {
          bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
        }
        if (bVar7 == 0) {
          plVar46 = *(long **)(this + 0x310);
          if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
            uVar50 = *(uint *)(plVar46 + 0x1b);
            *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
            bVar7 = (byte)(uVar50 >> 0x10) & 1;
          }
          else {
            bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
          }
          if (bVar7 == 0) {
            plVar46 = *(long **)(this + 0x318);
            if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
              uVar50 = *(uint *)(plVar46 + 0x1b);
              *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
              bVar7 = (byte)(uVar50 >> 0x10) & 1;
            }
            else {
              bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
            }
            if (bVar7 == 0) {
              plVar46 = *(long **)(this + 800);
              if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
                uVar50 = *(uint *)(plVar46 + 0x1b);
                *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
                bVar7 = (byte)(uVar50 >> 0x10) & 1;
              }
              else {
                bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
              }
              if (bVar7 == 0) {
                plVar46 = *(long **)(this + 0x328);
                if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
                  uVar50 = *(uint *)(plVar46 + 0x1b);
                  *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
                  bVar7 = (byte)(uVar50 >> 0x10) & 1;
                }
                else {
                  bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
                }
                if (bVar7 == 0) {
                  plVar46 = *(long **)(this + 0x330);
                  if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
                    uVar50 = *(uint *)(plVar46 + 0x1b);
                    *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
                    bVar7 = (byte)(uVar50 >> 0x10) & 1;
                  }
                  else {
                    bVar7 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
                  }
                  if (bVar7 == 0) {
                    cVar9 = (**(code **)(**(long **)(this + 0x338) + 0xb8))
                                      (*(long **)(this + 0x338),0x10000);
                    if (cVar9 == '\0') {
                      cVar9 = (**(code **)(**(long **)(this + 0x3e0) + 0xb8))
                                        (*(long **)(this + 0x3e0),0x10000);
                      if (cVar9 == '\0') {
                        cVar9 = (**(code **)(**(long **)(this + 1000) + 0xb8))
                                          (*(long **)(this + 1000),0x10000);
                        if (cVar9 == '\0') {
                          cVar9 = (**(code **)(**(long **)(this + 0x300) + 0xb8))
                                            (*(long **)(this + 0x300),0x10000);
                          if (cVar9 == '\0') {
                            (**(code **)(**(long **)(this + 0x308) + 0xb8))
                                      (*(long **)(this + 0x308),0x10000);
                          }
                        }
                        else {
                          uVar11 = (**(code **)(**(long **)(this + 1000) + 0x90))();
                          *(undefined4 *)(this + 0x188) = uVar11;
                          update_numeric_key(this);
                        }
                      }
                      else {
                        iVar31 = (**(code **)(**(long **)(this + 0x3e0) + 0x90))();
                        *(undefined4 *)(this + 0x184) =
                             *(undefined4 *)(&DAT_0142d400 + (long)iVar31 * 4);
                        update_numeric_key(this);
                      }
                    }
                    else {
                      fVar54 = (float)(**(code **)(**(long **)(this + 0x338) + 0xa0))();
                      *(float *)(this + 0x170) = fVar54 + 0.0;
                      update_numeric_key(this);
                    }
                  }
                  else {
                    fVar54 = (float)(**(code **)(**(long **)(this + 0x330) + 0xa0))();
                    *(int *)(this + 0x174) = (int)(fVar54 * 100.0 + 0.0);
                    update_numeric_key(this);
                  }
                }
                else {
                  pcVar3 = *(code **)(**(long **)(this + 0x328) + 0xa0);
                  if (pcVar3 == rglWidget_base::get_value_f) {
                    uVar11 = *(undefined4 *)((long)*(long **)(this + 0x328) + 0x304);
                  }
                  else {
                    uVar11 = (*pcVar3)();
                  }
                  *(undefined4 *)(this + 0x16c) = uVar11;
                  update_numeric_key(this);
                }
              }
              else {
                pcVar3 = *(code **)(**(long **)(this + 800) + 0xa0);
                if (pcVar3 == rglWidget_base::get_value_f) {
                  fVar54 = *(float *)((long)*(long **)(this + 800) + 0x304);
                }
                else {
                  fVar54 = (float)(*pcVar3)();
                }
                *(float *)(this + 0x168) = fVar54 * 100.0 + 10.0;
                update_numeric_key(this);
              }
            }
            else {
              pcVar3 = *(code **)(**(long **)(this + 0x318) + 0xa0);
              if (pcVar3 == rglWidget_base::get_value_f) {
                fVar54 = *(float *)((long)*(long **)(this + 0x318) + 0x304);
              }
              else {
                fVar54 = (float)(*pcVar3)();
              }
              fVar54 = fVar54 * 700.0 + 140.0;
              if (fVar54 < 0.0) {
                uVar50 = 0;
              }
              else {
                uVar50 = (uint)fVar54 & -(uint)(fVar54 < 840.0) |
                         ~-(uint)(fVar54 < 840.0) & 0x44520000;
              }
              *(uint *)(this + 0x164) = uVar50;
              update_numeric_key(this);
            }
          }
          else {
            pcVar3 = *(code **)(**(long **)(this + 0x310) + 0xa0);
            if (pcVar3 == rglWidget_base::get_value_f) {
              fVar54 = *(float *)((long)*(long **)(this + 0x310) + 0x304);
            }
            else {
              fVar54 = (float)(*pcVar3)();
            }
            fVar54 = fVar54 * 700.0 + 140.0;
            if (fVar54 < 0.0) {
              uVar50 = 0;
            }
            else {
              uVar50 = (uint)fVar54 & -(uint)(fVar54 < 840.0) |
                       ~-(uint)(fVar54 < 840.0) & 0x44520000;
            }
            *(uint *)(this + 0x160) = uVar50;
            update_numeric_key(this);
          }
        }
        else {
          prVar39 = *(rglSimple_button **)(this + 0x3c8);
          if (*(code **)(*(long *)prVar39 + 0x90) == rglWidget_base::get_value_i) {
            uVar11 = *(undefined4 *)(prVar39 + 0x2f8);
          }
          else {
            uVar11 = (**(code **)(*(long *)prVar39 + 0x90))(prVar39);
            prVar39 = *(rglSimple_button **)(this + 0x3c8);
          }
          *(undefined4 *)(this + 0x15c) = uVar11;
          set_enabled_text(this,prVar39);
          update_numeric_key(this);
        }
      }
      else {
        prVar39 = *(rglSimple_button **)(this + 0x3c0);
        if (*(code **)(*(long *)prVar39 + 0x90) == rglWidget_base::get_value_i) {
          uVar11 = *(undefined4 *)(prVar39 + 0x2f8);
        }
        else {
          uVar11 = (**(code **)(*(long *)prVar39 + 0x90))(prVar39);
          prVar39 = *(rglSimple_button **)(this + 0x3c0);
        }
        *(undefined4 *)(this + 0x158) = uVar11;
        set_enabled_text(this,prVar39);
        update_numeric_key(this);
      }
    }
    else {
      prVar39 = *(rglSimple_button **)(this + 0x3d8);
      if (*(code **)(*(long *)prVar39 + 0x90) == rglWidget_base::get_value_i) {
        uVar11 = *(undefined4 *)(prVar39 + 0x2f8);
      }
      else {
        uVar11 = (**(code **)(*(long *)prVar39 + 0x90))(prVar39);
        prVar39 = *(rglSimple_button **)(this + 0x3d8);
      }
      *(undefined4 *)(this + 0x154) = uVar11;
      set_enabled_text(this,prVar39);
      update_numeric_key(this);
    }
  }
  else {
    prVar39 = *(rglSimple_button **)(this + 0x3d0);
    if (*(code **)(*(long *)prVar39 + 0x90) == rglWidget_base::get_value_i) {
      uVar11 = *(undefined4 *)(prVar39 + 0x2f8);
    }
    else {
      uVar11 = (**(code **)(*(long *)prVar39 + 0x90))(prVar39);
      prVar39 = *(rglSimple_button **)(this + 0x3d0);
    }
    *(undefined4 *)(this + 0x150) = uVar11;
    set_enabled_text(this,prVar39);
    update_numeric_key(this);
  }
  plVar46 = *(long **)(this + 0x3f0);
  if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
    uVar50 = *(uint *)(plVar46 + 0x1b);
    *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
    uVar50 = uVar50 >> 0x10 & 1;
  }
  else {
    uVar50 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
  }
  if ((char)uVar50 == '\0') {
    fVar54 = *(float *)(this + 0x2c8);
    fVar53 = *(float *)(this + 0x2cc);
    goto LAB_00fb2d0e;
  }
  rglScene::clear_all(*(rglScene **)(this + 0x2e8));
  lVar33 = *(long *)(this + 0x2e8);
  *(undefined4 *)(lVar33 + 0xa8) = 0x3e99999a;
  *(undefined4 *)(lVar33 + 0xac) = 0x3f800000;
  *(undefined4 *)(lVar33 + 0xa0) = 0x3e4ccccd;
  *(undefined4 *)(lVar33 + 0xa4) = 0x3e4ccccd;
  *(undefined8 *)(lVar33 + 0xb8) = *(undefined8 *)(lVar33 + 0xa8);
  prVar2 = *(rglScene **)(this + 0x2e8);
  *(undefined8 *)(lVar33 + 0xb0) = *(undefined8 *)(lVar33 + 0xa0);
  puVar15 = (undefined4 *)rglScene::add_light(prVar2);
  *puVar15 = 2;
  puVar15[1] = 0x3f666666;
  puVar15[2] = 0x3f666666;
  puVar15[3] = 0x3f666666;
  puVar15[5] = 0x3f800000;
  puVar15[6] = 0x3f800000;
  puVar15[7] = 0x3f800000;
  puVar15[0x15] = 0x41a00000;
  puVar15[9] = 0xc47a0000;
  puVar15[10] = 0xc47a0000;
  puVar15[0xb] = 0x447a0000;
  puVar15[0x11] = 0x3f800000;
  puVar15[0x12] = 0x3f800000;
  puVar15[0x13] = 0xbf800000;
  rglVec3::normalize((rglVec3 *)(puVar15 + 0x11));
  set_terrain_params(this);
  DAT_030edd08 = *(rglScene **)(this + 0x2e8);
  puVar15 = &DAT_0215bc10;
  puVar16 = &DAT_03112fb8;
  puVar28 = &DAT_0215bc10;
  do {
    puVar20 = puVar16 + 0x19;
    *puVar28 = 0;
    puVar28[1] = 0;
    puVar28[2] = 0;
    *(undefined8 *)(puVar28 + 4) = 0;
    *(undefined8 *)(puVar28 + 6) = 0;
    puVar28[8] = 0x3f800000;
    puVar17 = puVar16;
    do {
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar16 = puVar17 + 5;
      puVar17[2] = 0;
      puVar17[3] = 0;
      puVar17[4] = 0;
      puVar17 = puVar16;
    } while (puVar16 != puVar20);
    puVar28 = puVar28 + 0x30;
  } while (puVar16 != (undefined8 *)&DAT_03113b70);
  puVar16 = (undefined8 *)&terrain_gen;
  do {
    puVar16[0x1f6e72] = 0;
    puVar16[0x1f6e73] = 0;
    puVar20 = puVar16 + 5;
    puVar16[0x1f6e74] = 0;
    puVar16[0x1f6e75] = 0;
    puVar16[0x1f6e76] = 0;
    puVar16 = puVar20;
  } while (puVar20 != &DAT_0215bc28);
  DAT_030ee548 = 0;
  _DAT_030ee55c = 0;
  DAT_030edd18 = 0;
  _DAT_030edd2c = 0;
  DAT_030ee130 = 0;
  _DAT_030ee144 = 0;
  DAT_030ee960 = 0;
  _DAT_030ee974 = 0;
  DAT_03112e0c = 0;
  DAT_03112e10 = 0;
  DAT_030edd10 = (float)((DAT_019dc750 - 1U & DAT_0215bb74) + 2);
  DAT_030eee05 = (byte)((byte)((uint)(((int)DAT_019dc748 + -1) * -0x80000000) >> 0x18) &
                       (byte)(DAT_0215bb6c >> 0x18)) >> 7 & (byte)((int)DAT_019dc748 + -1);
  uVar42 = DAT_019dc790 - 1;
  DAT_0215c6c0 = (uint)((float)(DAT_0215bb6c & uVar42) / DAT_030edd10);
  DAT_0215c6c4 = (int)((float)((DAT_0215bb6c & uVar42 * 0x400) >> 10 & uVar42) / DAT_030edd10);
  if ((int)DAT_0215c6c0 < 0xfb) {
    if (DAT_0215c6c4 < 0xfb) {
      if (0x27 < (int)DAT_0215c6c0) goto LAB_00fb3b6d;
    }
    else {
      DAT_0215c6c4 = 0xfa;
      fVar54 = 250.0;
      if (0x27 < (int)DAT_0215c6c0) goto LAB_00fb3a49;
    }
    DAT_0215c6c0 = 0x28;
LAB_00fb3b6d:
    if (DAT_0215c6c4 < 0x28) {
      DAT_0215c6c4 = 0x28;
      fVar54 = 40.0;
    }
    else {
      fVar54 = (float)DAT_0215c6c4;
    }
  }
  else {
    DAT_0215c6c0 = 0xfa;
    if (DAT_0215c6c4 < 0xfb) goto LAB_00fb3b6d;
    DAT_0215c6c4 = 0xfa;
    fVar54 = 250.0;
  }
LAB_00fb3a49:
  _DAT_030eed7c = 0;
  _DAT_030eed80 = 0;
  DAT_0215c6bc = fVar54 * DAT_030edd10;
  _DAT_030eed84 = 0;
  uVar42 = (DAT_019dc838 - 1U & terrain_gen) * 0x343fd + 0x269ec3;
  DAT_0215c6b8 = (float)(int)DAT_0215c6c0 * DAT_030edd10;
  do {
    *puVar15 = 0xffffffff;
    puVar15 = puVar15 + 0x30;
  } while (puVar15 != &DAT_0215c750);
  bVar52 = (uVar42 >> 0x10 & 1) != 1;
  if (bVar52) {
    DAT_0215bc30 = ground_specs._184_4_;
    DAT_0215bc20 = ground_specs._152_8_;
    DAT_0215bc14 = ground_specs._188_4_;
  }
  else {
    DAT_0215bc30 = ground_specs._376_4_;
    DAT_0215bc20 = ground_specs._344_8_;
    DAT_0215bc14 = ground_specs._380_4_;
  }
  DAT_0215bc18 = 0xffffffff;
  DAT_0215bc10 = (uint)!bVar52;
  _DAT_030eed78 = 0.19;
  vc_rand_seed = uVar42 * 0x343fd + 0x269ec3;
  switch(DAT_019dc760 - 1U & ((DAT_019dc760 - 1U) * 0x10000000 & DAT_0215bb70) >> 0x1c) {
  default:
    lVar29 = 5;
    lVar26 = 2;
    lVar33 = -1;
    break;
  case 2:
    lVar29 = 5;
    lVar26 = 3;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    lVar33 = 3;
    break;
  case 3:
    lVar29 = 5;
    lVar26 = 2;
    lVar33 = 2;
    break;
  case 4:
  case 0xc:
    lVar29 = 4;
    goto LAB_00fb67e8;
  case 5:
  case 0xd:
    _DAT_030eed78 = 0.26;
    lVar29 = 6;
LAB_00fb67e8:
    DAT_0215bcd0 = (undefined4)lVar29;
    DAT_0215bd90 = -1;
    lVar33 = lVar29 * 0xc0;
    DAT_0215bcf0 = *(undefined4 *)(ground_specs + lVar33 + 0xb8);
    DAT_0215bce0 = *(undefined8 *)(ground_specs + lVar33 + 0x98);
    DAT_0215bcd4 = *(undefined4 *)(ground_specs + lVar33 + 0xbc);
    goto LAB_00fb6883;
  case 10:
    lVar29 = 7;
    lVar26 = 3;
    lVar33 = -1;
    break;
  case 0xb:
    lVar29 = 7;
    lVar26 = 2;
    lVar33 = 7;
  }
  DAT_0215bd90 = (int)lVar26;
  DAT_0215bcd0 = (undefined4)lVar29;
  lVar40 = lVar29 * 0xc0;
  lVar26 = lVar26 * 0xc0;
  _DAT_0215bd98 = 0xffffffff;
  DAT_0215bcf0 = *(undefined4 *)(ground_specs + lVar40 + 0xb8);
  DAT_0215bce0 = *(undefined8 *)(ground_specs + lVar40 + 0x98);
  DAT_0215bcd4 = *(undefined4 *)(ground_specs + lVar40 + 0xbc);
  _DAT_0215bdb0 = *(undefined4 *)(ground_specs + lVar26 + 0xb8);
  _DAT_0215bda0 = *(undefined8 *)(ground_specs + lVar26 + 0x98);
  _DAT_0215bd94 = *(undefined4 *)(ground_specs + lVar26 + 0xbc);
  DAT_0215bce8 = 0;
  if ((int)lVar33 == -1) {
LAB_00fb6883:
    DAT_0215bce8 = 0;
    lVar33 = lVar29;
  }
  else if (*(long *)(ground_specs + lVar33 * 0xc0 + 0xa0) != 0) {
    DAT_0215bce8 = *(long *)(ground_specs + lVar33 * 0xc0 + 0xa0);
  }
  _DAT_0215be70 = ground_specs._1720_4_;
  _DAT_0215be60 = ground_specs._1688_8_;
  _DAT_0215be54 = ground_specs._1724_4_;
  _DAT_0215be58 = 0xffffffff;
  _DAT_0215be50 = 8;
  DAT_0215bcd8 = -1;
  puVar15 = &DAT_0215c754;
  iVar31 = 0;
  _DAT_030eedc4 = *(undefined8 *)(ground_specs + lVar33 * 0xc0 + 0xb0);
  _DAT_030eedbc = *(undefined8 *)(ground_specs + lVar33 * 0xc0 + 0xa8);
  do {
    if (-1 < (int)DAT_0215c6c0) {
      iVar49 = 0;
      puVar28 = puVar15;
      do {
        fVar54 = DAT_030edd10;
        puVar18 = puVar28 + -0xe;
        puVar28[-0x1f] = 0;
        puVar28[-0x1c] = 0xffffffff;
        puVar28[-0x1d] = 0xffffffff;
        puVar28[-0x1a] = 0;
        puVar28[-0x1b] = 0x3f800000;
        fVar53 = fVar54 * (float)iVar31;
        puVar28[-0x13] = 0;
        puVar28[-0x12] = 0x3f800000;
        puVar28[-0x10] = 0xffffffff;
        puVar28[-0x20] = fVar53;
        puVar28[-0x14] = fVar53 * 0.7;
        fVar54 = fVar54 * (float)iVar49;
        puVar28[-0x21] = fVar54;
        puVar28[-0x15] = fVar54 * 0.7;
        do {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        } while (puVar18 != puVar28);
        puVar28[-0xf] = 0x3f800000;
        *puVar28 = puVar28[-0x1f];
        puVar28[1] = 0;
        puVar28[2] = 0xffffffff;
        puVar28[3] = 0x3f800000;
        iVar49 = iVar49 + 1;
        puVar28 = puVar28 + 0x2447;
      } while (iVar49 <= (int)DAT_0215c6c0);
    }
    iVar31 = iVar31 + 1;
    puVar15 = puVar15 + 0x25;
  } while (iVar31 <= DAT_0215c6c4);
  iVar31 = 0;
  puVar15 = &DAT_02a40d78;
  if (0 < DAT_0215c6c4) {
    do {
      if (0 < (int)DAT_0215c6c0) {
        iVar49 = 0;
        puVar28 = puVar15;
        do {
          puVar28[-0xd] = 0;
          puVar28[-0xc] = 0;
          puVar28[-0xb] = 0;
          puVar28[-10] = 0;
          puVar28[-9] = 0;
          puVar28[-8] = 0x3f800000;
          puVar28[-6] = 0;
          puVar28[-5] = 0;
          puVar28[-4] = 0x3f800000;
          puVar28[-2] = 0xffffffff;
          puVar28[-1] = 0xffffffff;
          puVar18 = puVar28;
          do {
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          } while (puVar28 + 0xf != puVar18);
          iVar49 = iVar49 + 1;
          puVar28 = puVar28 + 7000;
        } while (iVar49 < (int)DAT_0215c6c0);
      }
      iVar31 = iVar31 + 1;
      puVar15 = puVar15 + 0x1c;
    } while (iVar31 < DAT_0215c6c4);
  }
  Terrain_generator::build_initial_height_map((Terrain_generator *)&terrain_gen);
  vc_rand_seed = DAT_019dc838 - 1U & DAT_0215bb64;
  Terrain_generator::plot_tracks((Terrain_generator *)&terrain_gen);
  iVar31 = DAT_0215c6c4;
  uVar42 = DAT_0215c6c0;
  if (-1 < DAT_0215c6c4) {
    iVar12 = DAT_0215c6c4 + 1;
    local_370 = (float *)&DAT_0215c6d8;
    iVar49 = DAT_0215c6c0 + 1;
    uVar13 = 0;
    iVar37 = 0;
    uVar43 = vc_rand_seed;
    do {
      if (-1 < (int)uVar42) {
        iVar25 = 0;
        pfVar45 = local_370;
        do {
          fVar54 = *pfVar45;
          piVar48 = &DAT_0142d3a8;
          iVar27 = 1;
          iVar44 = 0;
          fVar56 = 1.0;
          fVar53 = fVar54;
          while( true ) {
            iVar27 = iVar27 + iVar37;
            iVar44 = iVar44 + iVar25;
            if ((((byte)~(byte)((uint)iVar27 >> 0x18) >> 7 & iVar27 <= iVar31 &
                 iVar44 <= (int)uVar42) != 0) && (-1 < iVar44)) {
              fVar56 = fVar56 + 1.0;
              fVar53 = fVar53 + (float)(&DAT_0215c6d8)[(long)iVar44 * 0x2447 + (long)iVar27 * 0x25];
            }
            if (piVar48 == (int *)&DAT_0142d3e0) break;
            iVar44 = *piVar48;
            iVar27 = piVar48[1];
            piVar48 = piVar48 + 2;
          }
          fVar53 = fVar53 / fVar56 - fVar54;
          if (fVar53 < -10.0) {
            fVar53 = -10.0;
          }
          else {
            fVar53 = (float)((uint)fVar53 & -(uint)(fVar53 <= 2.0) |
                            ~-(uint)(fVar53 <= 2.0) & 0x40000000);
          }
          iVar25 = iVar25 + 1;
          uVar43 = uVar43 * 0x343fd + 0x269ec3;
          fVar54 = fVar54 + fVar53 * (((float)((uVar43 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4
                                     + 0.2);
          *pfVar45 = fVar54;
          pfVar45[0x1f] = fVar54;
          pfVar45 = pfVar45 + 0x2447;
        } while (iVar25 != iVar49);
        uVar13 = uVar50;
      }
      iVar37 = iVar37 + 1;
      local_370 = local_370 + 0x25;
    } while (iVar37 != iVar12);
    if ((char)uVar13 != '\0') {
      vc_rand_seed = uVar43;
    }
  }
  Terrain_generator::compute_normals((Terrain_generator *)&terrain_gen);
  if (-1 < DAT_0215c6c4) {
    pfVar45 = (float *)&DAT_0215c71c;
    iVar31 = 0;
    do {
      iVar49 = 0;
      pfVar14 = pfVar45;
      if (-1 < (int)DAT_0215c6c0) {
        do {
          if (((DAT_0215bcd8 == -1) ||
              (((uint)pfVar14[-0xc] & 1 << ((byte)DAT_0215bcd8 & 0x1f)) != 0)) &&
             (pfVar14[-0x11] <= 10000.0)) {
            fVar53 = 1.0;
            fVar54 = ((1.0 - pfVar14[-9]) - _DAT_030eed78) * 12.0;
            if ((0.0 <= fVar54) && (fVar53 = 0.0, fVar54 < 1.0)) {
              fVar53 = 1.0 - fVar54;
            }
            *pfVar14 = fVar53;
          }
          if (-1 < DAT_0215bd90) {
            local_2e8[2] = 0.0;
            local_2e8[0] = (float)iVar49;
            local_2e8[1] = (float)iVar31;
            rgl_recursive_turbulance(15.0,0.6,3,0,(rglVec3 *)local_2e8,(rglVec3 *)&local_2f8);
            fVar54 = (local_2f8 + (float)local_2f4 + local_2f0) * 4.5 + 0.7;
            if (0.0 <= fVar54) {
              if (fVar54 < 1.0) {
                pfVar14[1] = *pfVar14 * fVar54;
                if (fVar54 <= 0.99) goto LAB_00fb4a86;
              }
              else {
                pfVar14[1] = *pfVar14;
              }
              *pfVar14 = 0.0;
            }
            else {
              pfVar14[1] = *pfVar14 * 0.0;
            }
          }
LAB_00fb4a86:
          if ((DAT_030eee05 != 0) && (pfVar14[-0x11] <= 0.0 && pfVar14[-0x11] != 0.0)) {
            pfVar14[2] = 1.0;
          }
          iVar49 = iVar49 + 1;
          pfVar14 = pfVar14 + 0x2447;
        } while (iVar49 <= (int)DAT_0215c6c0);
      }
      iVar49 = DAT_0215c6c4;
      uVar50 = DAT_0215c6c0;
      lVar33 = (long)DAT_0215c6c4;
      iVar31 = iVar31 + 1;
      pfVar45 = pfVar45 + 0x25;
    } while (iVar31 <= DAT_0215c6c4);
    if (DAT_0215c6c4 < 1) {
      if (DAT_0215c6c4 < 0) goto LAB_00fb5033;
    }
    else {
      local_370 = (float *)&DAT_02a40d44;
      pfVar45 = (float *)&DAT_0215c6d0;
      uVar51 = 1;
      do {
        iVar31 = (int)uVar51;
        if (0 < (int)uVar50) {
          pfVar14 = (float *)(&DAT_021657ec + uVar51 * 0x25);
          pfVar19 = local_370;
          pfVar35 = pfVar45;
          iVar12 = 1;
          do {
            local_2f8 = 1.12104e-44;
            local_2f4 = 2;
            local_2f0 = 1.4013e-45;
            local_2ec = 0;
            iVar25 = 0;
            iVar37 = 0;
            lVar26 = 0;
            while( true ) {
              iVar37 = iVar37 + iVar12 + -1;
              iVar25 = iVar25 + iVar31 + -1;
              if (((byte)((byte)~(byte)((uint)iVar37 >> 0x18) >> 7 & iVar37 <= (int)uVar50 &
                         (byte)~(byte)((uint)iVar25 >> 0x18) >> 7) == 0) || (iVar49 < iVar25)) {
                *(undefined4 *)((long)local_2e8 + lVar26) = 0xffffffff;
              }
              else {
                iVar44 = 0;
                pfVar30 = (float *)(&DAT_0215c71c + (long)iVar37 * 0x2447 + (long)iVar25 * 0x25);
                iVar37 = 1;
                do {
                  if (0.4 < *pfVar30) {
                    iVar44 = iVar37;
                  }
                  iVar37 = iVar37 + 1;
                  pfVar30 = pfVar30 + 1;
                } while (iVar37 != 0xf);
                *(int *)((long)local_2e8 + lVar26) = iVar44;
              }
              if (lVar26 == 0xc) break;
              iVar37 = *(int *)(&UNK_0142d3a0 + (long)*(int *)((long)&local_2f4 + lVar26) * 8);
              iVar25 = *(int *)(&UNK_0142d3a4 + (long)*(int *)((long)&local_2f4 + lVar26) * 8);
              lVar26 = lVar26 + 4;
            }
            pfVar30 = local_2e8;
            uVar43 = 0xffffffff;
            uVar42 = 0;
            do {
              uVar13 = uVar42 + 1;
              if ((local_2e8[uVar13 & 3] != *pfVar30) && (*pfVar30 != local_2e8[uVar42 + 3 & 3])) {
                uVar43 = uVar42;
              }
              pfVar30 = pfVar30 + 1;
              uVar42 = uVar13;
            } while (uVar13 != 4);
            if (uVar43 == 0xffffffff) {
              fVar54 = pfVar35[1];
              fVar53 = pfVar35[2];
              fVar56 = *pfVar35;
              if ((pfVar14[2] - fVar53) *
                  ((pfVar14[-0x2446] - fVar54) * (pfVar35[0x2447] - fVar56) -
                  (pfVar14[-0x2447] - fVar56) * (pfVar35[0x2448] - fVar54)) +
                  (pfVar14[1] - fVar54) *
                  ((pfVar35[0x2449] - fVar53) * (pfVar14[-0x2447] - fVar56) -
                  (pfVar14[-0x2445] - fVar53) * (pfVar35[0x2447] - fVar56)) +
                  (*pfVar14 - fVar56) *
                  ((pfVar35[0x2448] - fVar54) * (pfVar14[-0x2445] - fVar53) -
                  (pfVar35[0x2449] - fVar53) * (pfVar14[-0x2446] - fVar54)) <= 0.0) {
                *pfVar19 = 1.4013e-45;
              }
              else {
                *pfVar19 = 0.0;
              }
            }
            else if ((uVar43 & 0xfffffffd) == 0) {
              *pfVar19 = 0.0;
            }
            else {
              *pfVar19 = 1.4013e-45;
            }
            pfVar19 = pfVar19 + 7000;
            pfVar14 = pfVar14 + 0x2447;
            pfVar35 = pfVar35 + 0x2447;
            bVar52 = iVar12 < (int)uVar50;
            iVar12 = iVar12 + 1;
          } while (bVar52);
        }
        uVar51 = (ulong)(iVar31 + 1);
        local_370 = local_370 + 0x1c;
        pfVar45 = pfVar45 + 0x25;
      } while (iVar31 < iVar49);
      pfVar45 = (float *)&DAT_02a40d4c;
      iVar31 = 0;
      uVar50 = DAT_0215c6c0;
      do {
        if (0 < (int)uVar50) {
          iVar12 = 0;
          pfVar14 = pfVar45;
          do {
            local_2f8 = 1.12104e-44;
            local_2f4 = 2;
            local_2f0 = 1.4013e-45;
            local_2ec = 0;
            iVar25 = 0;
            iVar37 = 0;
            lVar26 = 0;
            while( true ) {
              iVar37 = iVar37 + iVar12;
              iVar25 = iVar25 + iVar31;
              if ((((iVar37 <= (int)uVar50 & (byte)~(byte)((uint)iVar37 >> 0x18) >> 7) == 0) ||
                  (iVar25 < 0)) || (iVar49 < iVar25)) {
                *(undefined4 *)((long)local_2e8 + lVar26) = 0xffffffff;
              }
              else {
                iVar44 = 0;
                pfVar19 = (float *)(&DAT_0215c71c + (long)iVar37 * 0x2447 + (long)iVar25 * 0x25);
                iVar37 = 1;
                do {
                  if (0.4 < *pfVar19) {
                    iVar44 = iVar37;
                  }
                  iVar37 = iVar37 + 1;
                  pfVar19 = pfVar19 + 1;
                } while (iVar37 != 0xf);
                *(int *)((long)local_2e8 + lVar26) = iVar44;
              }
              if (lVar26 == 0xc) break;
              iVar37 = *(int *)(&UNK_0142d3a0 + (long)*(int *)((long)&local_2f4 + lVar26) * 8);
              iVar25 = *(int *)(&UNK_0142d3a4 + (long)*(int *)((long)&local_2f4 + lVar26) * 8);
              lVar26 = lVar26 + 4;
            }
            if (pfVar14[-2] == 0.0) {
              fVar54 = local_2e8[1];
              if (0 < (int)local_2e8[1]) goto LAB_00fb4f01;
              fVar53 = local_2e8[2];
              if ((int)local_2e8[2] < 1) {
                fVar53 = local_2e8[3];
              }
              fVar54 = local_2e8[3];
              if ((int)local_2e8[3] < 1) {
                fVar54 = local_2e8[0];
              }
              *pfVar14 = fVar53;
            }
            else {
              fVar54 = local_2e8[0];
              if ((int)local_2e8[0] < 1) {
                fVar54 = local_2e8[2];
                if ((int)local_2e8[2] < 1) {
                  fVar54 = local_2e8[3];
                }
                *pfVar14 = fVar54;
                fVar54 = local_2e8[1];
                if ((int)local_2e8[1] < 1) {
                  fVar54 = local_2e8[2];
                }
              }
              else {
LAB_00fb4f01:
                *pfVar14 = fVar54;
              }
            }
            pfVar14[-1] = fVar54;
            iVar12 = iVar12 + 1;
            pfVar14 = pfVar14 + 7000;
            uVar50 = DAT_0215c6c0;
          } while (iVar12 < (int)DAT_0215c6c0);
        }
        iVar31 = iVar31 + 1;
        pfVar45 = pfVar45 + 0x1c;
      } while (iVar31 < iVar49);
    }
    fVar54 = DAT_030edd10;
    pfVar45 = (float *)&DAT_0215c754;
    do {
      if (-1 < (int)uVar50) {
        pfVar14 = pfVar45;
        do {
          if (pfVar14[-0xd] + pfVar14[-0xe] < 0.5) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar53 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
                     (1.0 - pfVar14[-0xe]) * fVar54 * 0.7;
            *pfVar14 = *pfVar14 + fVar53;
            pfVar14[-0x1f] = fVar53 + pfVar14[-0x1f];
          }
          pfVar14 = pfVar14 + 0x2447;
        } while (pfVar45 + (ulong)uVar50 * 0x2447 + 0x2447 != pfVar14);
      }
      pfVar45 = pfVar45 + 0x25;
    } while (pfVar45 != (float *)(lVar33 * 0x94 + 0x215c7e8));
  }
LAB_00fb5033:
  uVar50 = (DAT_019dc838 - 1U & DAT_0215bb68) * 0x343fd + 0x269ec3;
  uVar42 = uVar50 * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar42 * 0x343fd + 0x269ec3;
  _DAT_030eedf0 = ((float)((uVar50 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  _DAT_030eedf4 = ((float)((uVar42 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  _DAT_030eedf8 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0;
  Terrain_generator::compute_normals((Terrain_generator *)&terrain_gen);
  iVar31 = DAT_0215c6c4;
  uVar50 = DAT_0215c6c0;
  if (0 < DAT_0215c6c4) {
    lVar33 = 0;
    iVar49 = 0;
    do {
      if (0 < (int)uVar50) {
        lVar26 = 0;
        uVar42 = 0;
        pfVar45 = (float *)((long)&DAT_02a40d74 - lVar33);
        do {
          pfVar14 = local_2e8;
          local_2e8[0] = 1.12104e-44;
          local_2e8[1] = 2.8026e-45;
          local_2e8[2] = 1.4013e-45;
          iVar37 = 0;
          local_2e8[3] = 0.0;
          iVar12 = 0;
          while( true ) {
            fVar54 = 1.0;
            pfVar19 = pfVar45 + 0xf;
            do {
              pfVar35 = pfVar19 + -1;
              fVar53 = *(float *)((long)pfVar19 +
                                 (long)(int)(uVar42 + iVar12) * 0x911c +
                                 lVar33 + (long)(iVar37 + iVar49) * 0x94 + lVar26 + -0x8e4660) *
                       fVar54;
              fVar54 = fVar54 - fVar53;
              *pfVar19 = fVar53 * 0.25 + *pfVar19;
              pfVar19 = pfVar35;
            } while (pfVar45 != pfVar35);
            pfVar14 = pfVar14 + 1;
            if (pfVar14 == local_2e8 + 4) break;
            iVar12 = *(int *)(&UNK_0142d3a0 + (long)(int)*pfVar14 * 8);
            iVar37 = *(int *)(&UNK_0142d3a4 + (long)(int)*pfVar14 * 8);
          }
          uVar42 = uVar42 + 1;
          lVar26 = lVar26 + -28000;
          pfVar45 = pfVar45 + 7000;
        } while (uVar42 != uVar50);
      }
      iVar49 = iVar49 + 1;
      lVar33 = lVar33 + -0x70;
    } while (iVar31 != iVar49);
  }
  Terrain_generator::build_terrain_border((Terrain_generator *)&terrain_gen);
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar50 = DAT_019dc760 - 1U & ((DAT_019dc760 - 1U) * 0x10000000 & DAT_0215bb70) >> 0x1c;
  if (uVar50 == 0xb) {
    iVar12 = 4;
    uVar50 = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar49 = (uVar50 >> 0x10 & 3) + 2;
    vc_rand_seed = uVar50 * 0x343fd + 0x269ec3;
    iVar31 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar50 == 0xc) {
    iVar12 = 0;
    iVar49 = 2;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar31 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar50 == 10) {
    iVar12 = 2;
    uVar50 = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar49 = (uVar50 >> 0x10 & 3) + 2;
    vc_rand_seed = uVar50 * 0x343fd + 0x269ec3;
    iVar31 = (vc_rand_seed >> 0x10 & 1) + 2;
  }
  else if (uVar50 == 5) {
    iVar12 = 0;
    iVar31 = 2;
    iVar49 = 0;
  }
  else {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if (uVar50 == 0xd) {
      iVar12 = 0;
      iVar31 = 2;
      iVar49 = (vc_rand_seed >> 0x10 & 1) + 3;
    }
    else {
      iVar12 = 4;
      iVar49 = (vc_rand_seed >> 0x10 & 3) + 3;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar31 = (vc_rand_seed >> 0x10 & 1) + 4;
    }
  }
  if (((int)rgl_config._56_4_ < 10) && (basic_game._32304_4_ == 0)) {
    iVar12 = 0;
  }
  Terrain_generator::fill_flora_set_table
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,1,iVar31);
  Terrain_generator::fill_flora_set_table
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee548,2,iVar12);
  Terrain_generator::fill_flora_set_table
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,0,iVar49);
  Terrain_generator::fill_flora_set_table
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960,3,0);
  Terrain_generator::add_flora((Placed_flora_set *)&terrain_gen,0x30ee130);
  Terrain_generator::add_flora((Placed_flora_set *)&terrain_gen,0x30edd18);
  Terrain_generator::add_flora((Placed_flora_set *)&terrain_gen,0x30ee960);
  Terrain_generator::add_flora((Placed_flora_set *)&terrain_gen,0x30ee548);
  puVar16 = &DAT_03112fe0;
  do {
    puVar20 = puVar16 + -5;
    do {
      puVar17 = puVar20;
      puVar17[-0x33] = 0;
      puVar17[-0x19] = 0;
      puVar20 = puVar17;
      do {
        *puVar20 = 0;
        iVar31 = DAT_030eee00;
        puVar20 = puVar20 + 0x19;
      } while (puVar20 != puVar17 + 0x177);
      puVar20 = puVar17 + 1;
    } while (puVar17 + 1 != puVar16);
    puVar16 = puVar17 + 6;
  } while (puVar16 != (undefined8 *)&DAT_031130a8);
  puVar15 = &terrain_gen;
  iVar49 = DAT_030eee00 / 2;
  do {
    iVar12 = (int)puVar15[0x2d8] / iVar31;
    puVar15[0x3edcad] = iVar12;
    if (iVar49 < (int)puVar15[0x2d8] % iVar31) {
      iVar12 = iVar12 + 1;
    }
    iVar37 = 1;
    if (0 < iVar12) {
      if (4 < iVar12) {
        iVar12 = 4;
      }
      iVar37 = iVar12;
    }
    puVar15[0x3edcad] = iVar37;
    puVar15 = puVar15 + 1;
  } while (puVar15 != &DAT_0215bb68);
  local_2f4 = 0;
  plVar46 = &DAT_03112e20;
  if (0 < DAT_03112e18) {
    do {
      iVar31 = local_2f4;
      local_2f8 = 0.0;
      plVar36 = plVar46;
      if (0 < DAT_03112e14) {
        do {
          fVar54 = local_2f8;
          plVar21 = (long *)rglScene::add_entity(DAT_030edd08,9);
          iVar49 = DAT_030eee00;
          *plVar36 = (long)plVar21;
          puVar15 = &terrain_gen;
          lVar33 = 0;
          do {
            iVar12 = puVar15[0x3edcad];
            *(int *)((long)local_2e8 + lVar33) = iVar49;
            if (*(int *)((long)&local_2f8 + lVar33) == iVar12 + -1) {
              iVar12 = (int)puVar15[0x2d8] % iVar49;
              if (iVar12 <= iVar49 / 2) {
                iVar12 = iVar12 + iVar49;
              }
              *(int *)((long)local_2e8 + lVar33) = iVar12;
            }
            lVar33 = lVar33 + 4;
            puVar15 = puVar15 + 1;
          } while (lVar33 != 8);
          local_300 = (rglMesh *)((ulong)local_300 & 0xffffffff00000000);
          if (*(code **)(*plVar21 + 0x38) == rglEntity::set_radius) {
            *(undefined4 *)((long)plVar21 + 0x104) = 0;
            *(float *)((long)plVar21 + 0xd4) = *(float *)((long)plVar21 + 0xf4);
            *(float *)(plVar21 + 0x1b) = *(float *)(plVar21 + 0x1f);
            *(float *)((long)plVar21 + 0xdc) = *(float *)((long)plVar21 + 0xfc);
            *(float *)((long)plVar21 + 0xe4) = *(float *)((long)plVar21 + 0xf4) + 0.0;
            *(float *)(plVar21 + 0x1d) = *(float *)(plVar21 + 0x1f) + 0.0;
            *(float *)((long)plVar21 + 0xec) = *(float *)((long)plVar21 + 0xfc) + 0.0;
          }
          else {
            (**(code **)(*plVar21 + 0x38))(plVar21,&local_300,1);
          }
          local_2f8 = (float)((int)fVar54 + 1);
          lVar29 = (long)((int)local_2e8[0] / 2 + DAT_030eee00 * (int)fVar54);
          lVar26 = (long)((int)local_2e8[1] / 2 + DAT_030eee00 * iVar31);
          lVar33 = *plVar36;
          fVar54 = (float)(&DAT_0215c6d8)[lVar26 * 0x25 + lVar29 * 0x2447];
          uVar51 = *(ulong *)(&DAT_0215c6d8 + lVar26 * 0x25 + lVar29 * 0x2447);
          *(undefined8 *)(lVar33 + 0xf4) =
               *(undefined8 *)(&DAT_0215c6d0 + lVar26 * 0x25 + lVar29 * 0x2447);
          iVar49 = DAT_03112e14;
          *(ulong *)(lVar33 + 0xfc) = (ulong)(uint)(fVar54 + 2.0) | uVar51 & 0xffffffff00000000;
          plVar36 = plVar36 + 5;
        } while ((int)local_2f8 < iVar49);
      }
      local_2f4 = iVar31 + 1;
      plVar46 = plVar46 + 1;
    } while (local_2f4 < DAT_03112e18);
  }
  rglShadowmap::init((rglShadowmap *)&rgl_shadow_map,DAT_030edd08);
  local_2e8[0] = 0.0;
  local_2e8[1] = 0.0;
  local_2e8[2] = 0.0;
  rglScene::get_shadow_dir
            (DAT_030edd08,(rglVec3 *)local_2e8,(rglVec3 *)&DAT_030eed8c,(rglVec3 *)&DAT_030eed9c);
  Terrain_generator::build_manifold((Terrain_generator *)&terrain_gen);
  if (-1 < DAT_0215c6c4) {
    local_328 = (float *)&DAT_0215c710;
    iVar31 = 0;
    do {
      if (-1 < (int)DAT_0215c6c0) {
        fVar54 = 0.0;
        iVar49 = 0;
        pfVar45 = local_328;
        do {
          prVar2 = DAT_030edd08;
          lVar26 = *(long *)(DAT_030edd08 + 0x148);
          lVar33 = *(long *)(DAT_030edd08 + 0x140);
          if (lVar26 - lVar33 >> 3 == 0) {
LAB_00fb596f:
            local_2f4 = 0x447a0000;
            local_2e8[2] = fVar54;
            local_2f0 = fVar54;
            local_2f8 = fVar54;
            local_2e8[0] = fVar54;
            local_2e8[1] = 0.05;
          }
          else {
            uVar51 = 0;
            fVar53 = fVar54;
            fVar56 = fVar54;
            fVar58 = fVar54;
            do {
              piVar48 = *(int **)(lVar33 + uVar51 * 8);
              if ((*piVar48 == 2) && ((*(byte *)(piVar48 + 0x1b) & 1) == 0)) {
                fVar59 = (float)piVar48[0x13] * 0.33;
                fVar55 = (float)piVar48[0x12] * 0.33;
                fVar61 = (float)piVar48[0x11] * 0.33;
                fVar60 = (float)piVar48[1];
                fVar57 = (float)piVar48[2];
                fVar62 = (float)piVar48[3];
              }
              else {
                fVar55 = 0.0 - (float)piVar48[10];
                fVar57 = 0.0 - (float)piVar48[9];
                fVar61 = 0.0 - (float)piVar48[0xb];
                fVar59 = fVar55 * fVar55 + fVar57 * fVar57 + fVar61 * fVar61;
                fVar60 = SQRT(fVar59);
                if (NAN(fVar60)) {
                  fVar60 = sqrtf(fVar59);
                  lVar33 = *(long *)(prVar2 + 0x140);
                  lVar26 = *(long *)(prVar2 + 0x148);
                }
                if (1e-10 < fVar60) {
                  fVar62 = 1.0 / fVar60;
                  fVar59 = fVar61 * fVar62 * 0.33;
                  fVar55 = fVar55 * fVar62 * 0.33;
                  fVar61 = fVar57 * fVar62 * 0.33;
                }
                else {
                  fVar59 = fVar54;
                  fVar61 = fVar54;
                  fVar55 = 0.33;
                }
                fVar60 = 1.0 / (fVar60 * fVar60);
                fVar62 = (float)piVar48[3] * fVar60;
                fVar57 = (float)piVar48[2] * fVar60;
                fVar60 = fVar60 * (float)piVar48[1];
              }
              uVar51 = uVar51 + 1;
              fVar62 = fVar60 + fVar57 + fVar62;
              fVar56 = fVar56 + fVar61 * fVar62;
              fVar58 = fVar58 + fVar55 * fVar62;
              fVar53 = fVar53 + fVar62 * fVar59;
            } while (uVar51 < (ulong)(lVar26 - lVar33 >> 3));
            fVar59 = fVar58 * fVar58 + fVar56 * fVar56 + fVar53 * fVar53;
            fVar60 = SQRT(fVar59);
            if (NAN(fVar60)) {
              fVar60 = sqrtf(fVar59);
            }
            if (fVar60 <= 1e-10) goto LAB_00fb596f;
            fVar60 = 1.0 / fVar60;
            local_2f8 = fVar56 * fVar60 * 1000.0;
            local_2f4 = (int)(fVar58 * fVar60 * 1000.0);
            local_2f0 = fVar53 * fVar60 * 1000.0;
            local_2e8[1] = fVar58 * fVar60 * 0.05;
            local_2e8[2] = fVar53 * fVar60 * 0.05;
            local_2e8[0] = fVar56 * fVar60 * 0.05;
          }
          local_2e8[0] = pfVar45[-0x10] - local_2e8[0];
          local_2f8 = pfVar45[-0x10] - local_2f8;
          local_2e8[1] = pfVar45[-0xf] - local_2e8[1];
          local_2f4 = (int)(pfVar45[-0xf] - (float)local_2f4);
          local_2e8[2] = pfVar45[-0xe] - local_2e8[2];
          local_2f0 = pfVar45[-0xe] - local_2f0;
          if ((rgl_HLSL_mode == 0) &&
             (cVar9 = rglTerrain_map::check_point_can_see_point
                                (*(rglTerrain_map **)(DAT_030edd08 + 0x98),(rglVec3 *)local_2e8,
                                 (rglVec3 *)&local_2f8), cVar9 == '\0')) {
            fVar53 = fVar54;
          }
          else {
            fVar53 = 1.0;
          }
          *pfVar45 = fVar53;
          iVar49 = iVar49 + 1;
          pfVar45 = pfVar45 + 0x2447;
        } while (iVar49 <= (int)DAT_0215c6c0);
      }
      iVar31 = iVar31 + 1;
      local_328 = local_328 + 0x25;
    } while (iVar31 <= DAT_0215c6c4);
  }
  local_309 = false;
  Terrain_generator::add_flora_bodies
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960,&local_309);
  Terrain_generator::add_flora_bodies
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,&local_309);
  Terrain_generator::add_flora_bodies
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,&local_309);
  local_308 = (rglMesh *)0x0;
  Terrain_generator::build_final_meshes
            ((Terrain_generator *)&terrain_gen,(rglMesh **)&local_308,false);
  Terrain_generator::build_flora_meshes_for_set
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18);
  Terrain_generator::build_flora_meshes_for_set
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130);
  Terrain_generator::build_flora_meshes_for_set
            ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960);
  DAT_03112e0c = 0;
  DAT_03112e10 = 0;
  puVar15 = &DAT_030f5a08;
  local_360 = (rglBounding_box *)&DAT_030f5a08;
  lVar33 = 0;
  do {
    lVar26 = 0;
    puVar28 = puVar15;
    do {
      *(undefined8 *)((long)&DAT_030eee08 + lVar26 * 2 + lVar33 * 2) = 0;
      *(undefined4 *)((long)&DAT_030f3608 + lVar26 + lVar33) = 0;
      lVar26 = lVar26 + 4;
      *puVar28 = 0x4cbebc20;
      puVar28[1] = 0x4cbebc20;
      puVar28[2] = 0x4cbebc20;
      puVar28[4] = 0xccbebc20;
      puVar28[5] = 0xccbebc20;
      puVar28[6] = 0xccbebc20;
      puVar28[0xc] = 0;
      puVar28[8] = 0;
      puVar28[9] = 0;
      puVar28[10] = 0;
      puVar28 = puVar28 + 0xd;
    } while (lVar26 != 0xc0);
    puVar15 = puVar15 + 0x270;
    lVar33 = lVar33 + 0xc0;
  } while (puVar15 != (undefined4 *)&DAT_03112e08);
  if (9 < (int)rgl_config._56_4_) {
    fVar54 = ceilf(DAT_0215c6b8 / 20.0);
    DAT_03112e0c = (int)fVar54;
    fVar53 = ceilf(DAT_0215c6bc / 20.0);
    DAT_03112e10 = (int)fVar53;
    if (0x30 < (int)fVar54) {
      DAT_03112e0c = 0x30;
    }
    if (0x30 < DAT_03112e10) {
      DAT_03112e10 = 0x30;
    }
    rglString::rglString((rglString *)local_2e8,"grass_no_shadow");
                    /* try { // try from 00fb611c to 00fb6120 has its CatchHandler @ 00fb6d07 */
    prVar22 = (rglMaterial *)
              rglResource_manager::get_material
                        ((rglResource_manager *)rgl_rm,(rglString *)local_2e8);
    rglString::~rglString((rglString *)local_2e8);
    rglString::rglString((rglString *)local_2e8,"grass");
                    /* try { // try from 00fb6152 to 00fb6156 has its CatchHandler @ 00fb6ab6 */
    prVar23 = (rglMaterial *)
              rglResource_manager::get_material
                        ((rglResource_manager *)rgl_rm,(rglString *)local_2e8);
    rglString::~rglString((rglString *)local_2e8);
    if (DAT_03112e10 < 1) {
      if (0 < DAT_030ee548) goto LAB_00fb6ac9;
    }
    else {
      plVar46 = &DAT_030eee08;
      iVar31 = 0;
      do {
        iVar49 = 0;
        plVar36 = plVar46;
        if (0 < DAT_03112e0c) {
          do {
            lVar33 = rglScene::add_entity(DAT_030edd08,9);
            *plVar36 = lVar33;
            this_00 = ::operator_new(0x3d0);
            *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00fb6250 to 00fb6254 has its CatchHandler @ 00fb69d2 */
            rglString::rglString((rglString *)(this_00 + 8));
            *(undefined4 *)(this_00 + 0xa0) = 0;
            *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
            *(undefined4 *)(this_00 + 0xa8) = 0;
            *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00fb6281 to 00fb6285 has its CatchHandler @ 00fb69cd */
            rglString::rglString((rglString *)(this_00 + 0xb8));
            *(undefined8 *)(this_00 + 0x1b8) = 0;
            *(undefined8 *)(this_00 + 0x1c0) = 0;
            *(undefined8 *)(this_00 + 0x1c8) = 0;
            *(undefined8 *)(this_00 + 0x1d0) = 0;
            *(undefined8 *)(this_00 + 0x1d8) = 0;
            *(undefined8 *)(this_00 + 0x1e0) = 0;
            *(undefined8 *)(this_00 + 0x1e8) = 0;
            *(undefined8 *)(this_00 + 0x1f0) = 0;
            *(undefined8 *)(this_00 + 0x1f8) = 0;
            *(undefined8 *)(this_00 + 0x200) = 0;
            *(undefined8 *)(this_00 + 0x208) = 0;
            *(undefined8 *)(this_00 + 0x210) = 0;
            *(undefined8 *)(this_00 + 0x218) = 0;
            *(undefined8 *)(this_00 + 0x220) = 0;
            *(undefined8 *)(this_00 + 0x228) = 0;
            *(undefined8 *)(this_00 + 0x238) = 0;
            *(undefined8 *)(this_00 + 0x240) = 0;
            *(undefined8 *)(this_00 + 0x248) = 0;
            *(undefined4 *)(this_00 + 0x270) = 0;
            *(undefined8 *)(this_00 + 0x260) = 0;
            *(undefined8 *)(this_00 + 0x268) = 0;
            *(undefined4 *)(this_00 + 700) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2c4) = 0;
            *(undefined4 *)(this_00 + 0x2c8) = 2;
            this_00[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x2d0) = 0;
            *(undefined4 *)(this_00 + 0x2d4) = 0;
            *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2e4) = 0;
            *(undefined4 *)(this_00 + 0x2e8) = 2;
            this_00[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x2f0) = 0;
            *(undefined4 *)(this_00 + 0x2f4) = 0;
            *(undefined4 *)(this_00 + 0x3c4) = 0;
            *(undefined4 *)(this_00 + 0x394) = 0;
            *(undefined4 *)(this_00 + 0x398) = 0;
            *(undefined4 *)(this_00 + 0x39c) = 0;
            *(undefined4 *)(this_00 + 0x3a4) = 0;
            *(undefined4 *)(this_00 + 0x3a8) = 0;
            *(undefined4 *)(this_00 + 0x3ac) = 0;
            *(undefined4 *)(this_00 + 0x3b4) = 0;
            *(undefined4 *)(this_00 + 0x3b8) = 0;
            *(undefined4 *)(this_00 + 0x3bc) = 0;
            *(undefined8 *)(this_00 + 0xb0) = 0;
            this_00[0x230] = (rglMesh)0x1;
            this_00[0x231] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x170) = 0;
            *(undefined8 *)(this_00 + 0x150) = 0;
            *(undefined4 *)(this_00 + 0x158) = 0;
            *(undefined4 *)(this_00 + 0x15c) = 0;
            this_00[0x160] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
            *(undefined4 *)(this_00 + 600) = 0xbf800000;
            *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
            *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x27c) = 0;
            *(undefined4 *)(this_00 + 0x280) = 0;
            *(undefined4 *)(this_00 + 0x288) = 0;
            *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x290) = 0;
            *(undefined4 *)(this_00 + 0x298) = 0;
            *(undefined4 *)(this_00 + 0x29c) = 0;
            *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x2a8) = 0;
            *(undefined4 *)(this_00 + 0x2ac) = 0;
            *(undefined4 *)(this_00 + 0x2b0) = 0;
            *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x340) = 0;
            *(undefined4 *)(this_00 + 0x344) = 0;
            *(undefined4 *)(this_00 + 0x34c) = 0;
            *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x354) = 0;
            *(undefined4 *)(this_00 + 0x35c) = 0;
            *(undefined4 *)(this_00 + 0x360) = 0;
            *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x36c) = 0;
            *(undefined4 *)(this_00 + 0x370) = 0;
            *(undefined4 *)(this_00 + 0x374) = 0;
            *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
            *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x300) = 0;
            *(undefined4 *)(this_00 + 0x304) = 0;
            *(undefined4 *)(this_00 + 0x30c) = 0;
            *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x314) = 0;
            *(undefined4 *)(this_00 + 0x31c) = 0;
            *(undefined4 *)(this_00 + 800) = 0;
            *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x32c) = 0;
            *(undefined4 *)(this_00 + 0x330) = 0;
            *(undefined4 *)(this_00 + 0x334) = 0;
            this_00[0x174] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x17c) = 0;
            *(undefined4 *)(this_00 + 0x180) = 0;
            *(undefined4 *)(this_00 + 0x188) = 0;
            iVar12 = rgl_HLSL_mode;
            *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
            *(undefined4 *)(this_00 + 400) = 0;
            *(undefined4 *)(this_00 + 0x198) = 0;
            *(undefined4 *)(this_00 + 0x19c) = 0;
            *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x1a8) = 0;
            *(undefined4 *)(this_00 + 0x1ac) = 0;
            *(undefined4 *)(this_00 + 0x1b0) = 0;
            *(undefined4 *)(this_00 + 0x16c) = 0;
            *(undefined4 *)(this_00 + 0x37c) = 0x80;
            *(undefined8 *)(this_00 + 0x388) = 0;
            *(undefined4 *)(this_00 + 0x390) = 0;
            this_00[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(this_00 + 0x250) = 0;
            this_00[0x3c9] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
            if ((iVar12 == 0) || (rgl_config._140_4_ != 2)) {
              rglMesh::set_material(this_00,prVar22);
            }
            else {
              rglMesh::set_material(this_00,prVar23);
            }
            if (*(int *)(this_00 + 0x2c4) != 0) {
              *(undefined4 *)(this_00 + 0x2c4) = 0;
              this_00[0x3c9] = (rglMesh)0x0;
            }
            plVar21 = (long *)*plVar36;
            puVar16 = (undefined8 *)plVar21[0x25];
            local_300 = this_00;
            if (puVar16 == (undefined8 *)plVar21[0x26]) {
              std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                        ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar21 + 0x24),&local_300);
            }
            else {
              lVar33 = 0;
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = this_00;
                lVar33 = plVar21[0x25];
              }
              plVar21[0x25] = lVar33 + 8;
            }
            iVar49 = iVar49 + 1;
            plVar36 = plVar36 + 0x30;
            (**(code **)(*plVar21 + 0x28))(plVar21);
          } while (iVar49 < DAT_03112e0c);
        }
        iVar31 = iVar31 + 1;
        plVar46 = plVar46 + 1;
      } while (iVar31 < DAT_03112e10);
      if (0 < DAT_030ee548) {
LAB_00fb6ac9:
        lVar33 = 0;
        iVar31 = 0;
        pvVar24 = DAT_030ee550;
        do {
          if (pvVar24 == (void *)0x0) {
            if (0xb2000000000000 < (ulong)(long)DAT_030ee558) goto LAB_00fb6d9b;
            pvVar24 = operator_new__((long)DAT_030ee558 * 0xb8);
            DAT_030ee550 = pvVar24;
          }
          fVar54 = *(float *)((long)pvVar24 + lVar33 + 0x44);
          iVar49 = (int)(fVar54 / 20.0);
          if (iVar49 < 0) {
            iVar49 = 0;
          }
          else if (DAT_03112e0c <= iVar49) {
            iVar49 = DAT_03112e0c + -1;
          }
          fVar53 = *(float *)((long)pvVar24 + lVar33 + 0x48);
          iVar12 = (int)(fVar53 / 20.0);
          if (iVar12 < 0) {
            iVar12 = 0;
          }
          else if (DAT_03112e10 <= iVar12) {
            iVar12 = DAT_03112e10 + -1;
          }
          lVar26 = (long)iVar12;
          lVar29 = (long)iVar49;
          if (fVar54 < (float)(&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67aa]) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67aa] = (uint)fVar54;
            fVar54 = *(float *)((long)pvVar24 + lVar33 + 0x44);
          }
          if (fVar53 < (float)(&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ab]) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ab] = (uint)fVar53;
          }
          fVar53 = *(float *)((long)pvVar24 + lVar33 + 0x4c);
          if (fVar53 < (float)(&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ac]) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ac] = (uint)fVar53;
          }
          pfVar45 = (float *)(&terrain_gen + lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ae);
          if (*pfVar45 <= fVar54 && fVar54 != *pfVar45) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67ae] = (uint)fVar54;
          }
          fVar54 = *(float *)((long)pvVar24 + lVar33 + 0x48);
          pfVar45 = (float *)(&terrain_gen + lVar29 * 0x270 + lVar26 * 0xd + 0x3e67af);
          if (*pfVar45 <= fVar54 && fVar54 != *pfVar45) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67af] = (uint)fVar54;
          }
          fVar54 = *(float *)((long)pvVar24 + lVar33 + 0x4c);
          pfVar45 = (float *)(&terrain_gen + lVar29 * 0x270 + lVar26 * 0xd + 0x3e67b0);
          if (*pfVar45 <= fVar54 && fVar54 != *pfVar45) {
            (&terrain_gen)[lVar29 * 0x270 + lVar26 * 0xd + 0x3e67b0] = (uint)fVar54;
          }
          iVar31 = iVar31 + 1;
          lVar33 = lVar33 + 0xb8;
        } while (iVar31 < DAT_030ee548);
      }
      if (0 < DAT_03112e10) {
        iVar31 = 1;
        do {
          prVar47 = local_360;
          iVar49 = 1;
          if (0 < DAT_03112e0c) {
            do {
              rglBounding_box::recompute_radius(prVar47);
              bVar52 = iVar49 < DAT_03112e0c;
              prVar47 = prVar47 + 0x9c0;
              iVar49 = iVar49 + 1;
            } while (bVar52);
          }
          local_360 = local_360 + 0x34;
          bVar52 = iVar31 < DAT_03112e10;
          iVar31 = iVar31 + 1;
        } while (bVar52);
      }
    }
  }
  if ((rgl_HLSL_mode == 0) || (rgl_config._140_4_ == 0)) {
    iVar31 = 0;
    if (0 < DAT_030edd18) {
      do {
        if (DAT_030edd20 == (void *)0x0) {
          if (0xb2000000000000 < (ulong)(long)DAT_030edd28) goto LAB_00fb6d9b;
          DAT_030edd20 = operator_new__((long)DAT_030edd28 * 0xb8);
        }
        iVar49 = iVar31 + 1;
        Terrain_generator::shade_placed_flora
                  ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,iVar31,false)
        ;
        iVar31 = iVar49;
      } while (iVar49 < DAT_030edd18);
    }
    iVar31 = 0;
    if (0 < DAT_030ee130) {
      do {
        if (DAT_030ee138 == (void *)0x0) {
          if (0xb2000000000000 < (ulong)(long)DAT_030ee140) goto LAB_00fb6d9b;
          DAT_030ee138 = operator_new__((long)DAT_030ee140 * 0xb8);
        }
        iVar49 = iVar31 + 1;
        Terrain_generator::shade_placed_flora
                  ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,iVar31,false)
        ;
        iVar31 = iVar49;
      } while (iVar49 < DAT_030ee130);
    }
    iVar31 = 0;
    if (0 < DAT_030ee960) {
      do {
        if (DAT_030ee968 == (void *)0x0) {
          if (0xb2000000000000 < (ulong)(long)DAT_030ee970) goto LAB_00fb6d9b;
          DAT_030ee968 = operator_new__((long)DAT_030ee970 * 0xb8);
        }
        iVar49 = iVar31 + 1;
        Terrain_generator::shade_placed_flora
                  ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960,iVar31,false)
        ;
        iVar31 = iVar49;
      } while (iVar49 < DAT_030ee960);
    }
  }
  uVar42 = DAT_019dc790 - 1;
  uVar50 = (uint)(long)DAT_0215c6b8;
  if (uVar42 < (uint)(long)DAT_0215c6b8) {
    uVar50 = uVar42;
  }
  uVar43 = uVar42;
  if ((uint)(long)DAT_0215c6bc < uVar42) {
    uVar43 = (uint)(long)DAT_0215c6bc;
  }
  DAT_0215bb6c = uVar43 << 10 | (uVar50 | ~uVar42 & DAT_0215bb6c) & ~(uVar42 * 0x400);
  if (local_309 != false) {
    Terrain_generator::transfer_to_havok((Terrain_generator *)&terrain_gen);
  }
  if (rgl_HLSL_mode == 0) {
    if (rgl_config._48_4_ != 0) {
      FUN_00ec81a0();
      uVar6 = rgl_shadow_map;
      if (0 < DAT_03112e14) {
        plVar46 = &DAT_03112ef0;
        iVar31 = 0;
        do {
          iVar49 = 0;
          plVar36 = plVar46;
          if (0 < DAT_03112e18) {
            do {
              if (*plVar36 != 0) {
                *(undefined8 *)(*plVar36 + 0x150) = uVar6;
              }
              iVar49 = iVar49 + 1;
              plVar36 = plVar36 + 1;
            } while (iVar49 < DAT_03112e18);
          }
          iVar31 = iVar31 + 1;
          plVar46 = plVar46 + 5;
        } while (iVar31 < DAT_03112e14);
      }
    }
  }
  else {
    FUN_00ec81a0();
    if ((rgl_config._140_4_ == 1) && (rgl_HLSL_mode != 0)) {
      iVar31 = 0;
      if (0 < DAT_030edd18) {
        do {
          if (DAT_030edd20 == (void *)0x0) {
            if (0xb2000000000000 < (ulong)(long)DAT_030edd28) goto LAB_00fb6d9b;
            DAT_030edd20 = operator_new__((long)DAT_030edd28 * 0xb8);
          }
          iVar49 = iVar31 + 1;
          Terrain_generator::shade_placed_flora
                    ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,iVar31,
                     false);
          iVar31 = iVar49;
        } while (iVar49 < DAT_030edd18);
      }
      iVar31 = 0;
      if (0 < DAT_030ee130) {
        do {
          if (DAT_030ee138 == (void *)0x0) {
            if (0xb2000000000000 < (ulong)(long)DAT_030ee140) {
LAB_00fb6d9b:
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            DAT_030ee138 = operator_new__((long)DAT_030ee140 * 0xb8);
          }
          iVar49 = iVar31 + 1;
          Terrain_generator::shade_placed_flora
                    ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,iVar31,
                     false);
          iVar31 = iVar49;
        } while (iVar49 < DAT_030ee130);
      }
    }
  }
  fVar53 = *(float *)(this + 0x164) * 0.5;
  fVar54 = *(float *)(this + 0x160) * 0.5;
  *(float *)(this + 0x2cc) = fVar53;
  *(float *)(this + 0x2c8) = fVar54;
LAB_00fb2d0e:
  if (DAT_0449e3d0 != 0) {
    *(float *)(this + 0x2dc) = *(float *)(this + 0x2dc) - param_1 * 1.1;
  }
  if (DAT_0449e3e0 != 0) {
    *(float *)(this + 0x2dc) = param_1 * 1.1 + *(float *)(this + 0x2dc);
  }
  if (DAT_0449e3d8 == 0) {
    fVar56 = *(float *)(this + 0x2e0);
  }
  else {
    fVar56 = (param_1 * 2.1 + 1.0) * *(float *)(this + 0x2e0);
    *(float *)(this + 0x2e0) = fVar56;
  }
  if (DAT_0449e3c8 != 0) {
    fVar56 = fVar56 * (1.0 - param_1 * 2.1);
    *(float *)(this + 0x2e0) = fVar56;
  }
  fVar58 = *(float *)(this + 0x2d8);
  sincosf(-fVar58,local_31c,&local_320);
  fVar59 = local_320 + local_31c[0] * 0.0;
  fVar61 = local_31c[0] + local_320 * 0.0;
  fVar60 = local_320 - local_31c[0] * 0.0;
  local_31c[0] = local_320 * 0.0 - local_31c[0];
  if (DAT_0449e318 != 0) {
    fVar54 = fVar54 - fVar59 * 50.0 * param_1;
    fVar53 = fVar53 - fVar61 * 50.0 * param_1;
    *(float *)(this + 0x2c8) = fVar54;
    *(float *)(this + 0x2cc) = fVar53;
  }
  if (DAT_0449e320 != 0) {
    fVar54 = fVar54 + fVar59 * 50.0 * param_1;
    fVar53 = fVar53 + fVar61 * 50.0 * param_1;
    *(float *)(this + 0x2c8) = fVar54;
    *(float *)(this + 0x2cc) = fVar53;
  }
  if (DAT_0449e2e4 != 0) {
    fVar54 = fVar54 + local_31c[0] * 50.0 * param_1;
    fVar53 = fVar53 + fVar60 * 50.0 * param_1;
    *(float *)(this + 0x2c8) = fVar54;
    *(float *)(this + 0x2cc) = fVar53;
  }
  if (DAT_0449e31c != 0) {
    fVar54 = fVar54 - local_31c[0] * 50.0 * param_1;
    fVar53 = fVar53 - fVar60 * 50.0 * param_1;
    *(float *)(this + 0x2c8) = fVar54;
    *(float *)(this + 0x2cc) = fVar53;
  }
  if (fVar54 < 0.0) {
    *(undefined4 *)(this + 0x2c8) = 0;
  }
  else if (250.0 < fVar54) {
    *(undefined4 *)(this + 0x2c8) = 0x437a0000;
  }
  if (fVar53 < 0.0) {
    *(undefined4 *)(this + 0x2cc) = 0;
  }
  else if (250.0 < fVar53) {
    *(undefined4 *)(this + 0x2cc) = 0x437a0000;
  }
  if (DAT_020b0200 < 0.5) {
    if (DAT_0449e624 == 0) {
      fVar54 = *(float *)(this + 0x2dc);
    }
    else {
      fVar54 = (float)DAT_0449eef4;
      *(float *)(this + 0x2d8) = fVar58 + (float)DAT_0449eef0 * param_1 * 1.7;
      fVar54 = *(float *)(this + 0x2dc) - param_1 * 1.7 * fVar54;
      *(float *)(this + 0x2dc) = fVar54;
    }
    if (DAT_0449e620 != 0) {
      fVar56 = fVar56 * ((float)DAT_0449eef4 * 0.5 * param_1 + 1.0);
      *(float *)(this + 0x2e0) = fVar56;
    }
  }
  else {
    fVar54 = *(float *)(this + 0x2dc);
  }
  if (0.1 <= fVar54) {
    if (1.5 < fVar54) {
      *(undefined4 *)(this + 0x2dc) = 0x3fc00000;
    }
  }
  else {
    *(undefined4 *)(this + 0x2dc) = 0x3dcccccd;
  }
  if (1.5 <= fVar56) {
    if (400.5 < fVar56) {
      *(undefined4 *)(this + 0x2e0) = 0x43c84000;
    }
  }
  else {
    *(undefined4 *)(this + 0x2e0) = 0x3fc00000;
  }
  rglScene::tick(*(rglScene **)(this + 0x2e8),param_1);
  fStack_2b4 = *(float *)(this + 0x2cc);
  local_2b8 = *(float *)(this + 0x2c8);
  local_2b0 = *(float *)(this + 0x2d0);
  local_2e8[0] = 1.0;
  local_2e8[1] = 0.0;
  local_2e8[2] = 0.0;
  local_2e8[4] = 0.0;
  local_2e8[5] = 1.0;
  local_2e8[6] = 0.0;
  local_2c8 = 0.0;
  fStack_2c4 = 0.0;
  local_2c0 = 1.0;
  local_308._0_4_ = 1.5707964;
  rglMat3::rotate_about_side((rglMat3 *)local_2e8,(float *)&local_308);
  local_308 = (rglMesh *)(CONCAT44(local_308._4_4_,*(undefined4 *)(this + 0x2d8)) ^ 0x80000000);
  rglMat3::rotate_about_forward((rglMat3 *)local_2e8,(float *)&local_308);
  local_308 = (rglMesh *)(CONCAT44(local_308._4_4_,*(undefined4 *)(this + 0x2dc)) ^ 0x80000000);
  rglMat3::rotate_about_side((rglMat3 *)local_2e8,(float *)&local_308);
  fVar54 = *(float *)(this + 0x2e0);
  *(ulong *)(this + 0x268) = CONCAT44(local_2e8[1],local_2e8[0]);
  *(ulong *)(this + 0x270) = CONCAT44(local_2e8[3],local_2e8[2]);
  local_2b0 = local_2c0 * fVar54 + local_2b0;
  fStack_2b4 = fStack_2c4 * fVar54 + fStack_2b4;
  *(ulong *)(this + 0x278) = CONCAT44(local_2e8[5],local_2e8[4]);
  local_2b8 = fVar54 * local_2c8 + local_2b8;
  *(ulong *)(this + 0x280) = CONCAT44(local_2e8[7],local_2e8[6]);
  *(ulong *)(this + 0x288) = CONCAT44(fStack_2c4,local_2c8);
  *(ulong *)(this + 0x290) = CONCAT44(uStack_2bc,local_2c0);
  *(ulong *)(this + 0x298) = CONCAT44(fStack_2b4,local_2b8);
  *(ulong *)(this + 0x2a0) = CONCAT44(uStack_2ac,local_2b0);
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x1a0));
  iVar31 = DAT_03112e10;
  prVar38 = (rglCamera *)(this + 0x1a0);
  puVar16 = (undefined8 *)(*(long *)(this + 0x198) + 0x3d8);
  for (lVar33 = 0x25; lVar33 != 0; lVar33 = lVar33 + -1) {
    *puVar16 = *(undefined8 *)prVar38;
    prVar38 = prVar38 + (ulong)bVar8 * -0x10 + 8;
    puVar16 = puVar16 + (ulong)bVar8 * -2 + 1;
  }
  if (0 < iVar31) {
    piVar48 = &DAT_030f3608;
    local_360 = (rglBounding_box *)&DAT_030eee08;
    local_358 = (float *)&DAT_030f5a28;
    iVar31 = 0;
    do {
      if (0 < DAT_03112e0c) {
        iVar49 = 0;
        piVar34 = piVar48;
        pfVar45 = local_358;
        prVar47 = local_360;
        do {
          if (*piVar34 == 0) {
            fVar53 = (pfVar45[1] - fStack_2b4) * (pfVar45[1] - fStack_2b4) +
                     (*pfVar45 - local_2b8) * (*pfVar45 - local_2b8);
            fVar54 = SQRT(fVar53);
            if (NAN(fVar54)) {
              fVar54 = sqrtf(fVar53);
            }
            if (fVar54 < pfVar45[4] + 40.0) {
              Terrain_generator::setup_grass_entity_for_sector
                        ((Terrain_generator *)&terrain_gen,iVar49,iVar31);
            }
          }
          plVar46 = *(long **)prVar47;
          if (plVar46[0x25] - plVar46[0x24] >> 3 != 0) {
            fVar54 = *(float *)((long)plVar46 + 0xf4) - local_2b8;
            fVar53 = (*(float *)(plVar46 + 0x1f) - fStack_2b4) *
                     (*(float *)(plVar46 + 0x1f) - fStack_2b4) + fVar54 * fVar54;
            fVar54 = SQRT(fVar53);
            if (NAN(fVar54)) {
              fVar54 = sqrtf(fVar53);
              plVar46 = *(long **)prVar47;
            }
            if (*(code **)(*plVar46 + 0x30) == rglEntity::radius) {
              pfVar14 = (float *)((long)plVar46 + 0x104);
            }
            else {
              pfVar14 = (float *)(**(code **)(*plVar46 + 0x30))();
              plVar46 = *(long **)prVar47;
            }
            iVar12 = rgl_HLSL_mode;
            if (fVar54 <= *pfVar14 + 40.0) {
              *(undefined1 *)(plVar46 + 0x2e) = 1;
              if (iVar12 == 0) {
                lVar33 = *(long *)plVar46[0x24];
                *(undefined4 *)(lVar33 + 0x378) = 0x3f800000;
                *(ulong *)(lVar33 + 0x33c) = CONCAT44(local_2e8[1],local_2e8[0]);
                *(ulong *)(lVar33 + 0x344) = CONCAT44(local_2e8[3],local_2e8[2]);
                *(ulong *)(lVar33 + 0x34c) = CONCAT44(local_2e8[5],local_2e8[4]);
                *(ulong *)(lVar33 + 0x354) = CONCAT44(local_2e8[7],local_2e8[6]);
                *(ulong *)(lVar33 + 0x35c) = CONCAT44(fStack_2c4,local_2c8);
                *(float *)(lVar33 + 0x33c) = *(float *)(lVar33 + 0x33c) * 0.0125;
                *(ulong *)(lVar33 + 0x364) = CONCAT44(uStack_2bc,local_2c0);
                *(float *)(lVar33 + 0x340) = *(float *)(lVar33 + 0x340) * 0.0125;
                *(float *)(lVar33 + 0x344) = *(float *)(lVar33 + 0x344) * 0.0125;
                *(float *)(lVar33 + 0x34c) = *(float *)(lVar33 + 0x34c) * 0.0125;
                *(float *)(lVar33 + 0x350) = *(float *)(lVar33 + 0x350) * 0.0125;
                *(float *)(lVar33 + 0x354) = *(float *)(lVar33 + 0x354) * 0.0125;
                *(float *)(lVar33 + 0x35c) = *(float *)(lVar33 + 0x35c) * 0.0125;
                *(float *)(lVar33 + 0x360) = *(float *)(lVar33 + 0x360) * 0.0125;
                *(float *)(lVar33 + 0x364) = *(float *)(lVar33 + 0x364) * 0.0125;
                *(undefined4 *)(lVar33 + 0x36c) = 0x3f000000;
                *(undefined4 *)(lVar33 + 0x370) = 0x3f000000;
                *(undefined4 *)(lVar33 + 0x374) = 0x3f000000;
              }
            }
            else {
              *(undefined1 *)(plVar46 + 0x2e) = 0;
            }
          }
          iVar49 = iVar49 + 1;
          piVar34 = piVar34 + 0x30;
          prVar47 = (rglBounding_box *)((long)prVar47 + 0x180);
          pfVar45 = pfVar45 + 0x270;
        } while (iVar49 < DAT_03112e0c);
      }
      iVar31 = iVar31 + 1;
      piVar48 = piVar48 + 1;
      local_360 = (rglBounding_box *)((long)local_360 + 8);
      local_358 = local_358 + 0xd;
    } while (iVar31 < DAT_03112e10);
  }
  plVar46 = *(long **)(this + 0x3f8);
  if (*(code **)(*plVar46 + 0xb8) == rglWidget_base::get_event) {
    uVar50 = *(uint *)(plVar46 + 0x1b);
    *(uint *)(plVar46 + 0x1b) = uVar50 & 0xfffeffff;
    bVar8 = (byte)(uVar50 >> 0x10) & 1;
  }
  else {
    bVar8 = (**(code **)(*plVar46 + 0xb8))(plVar46,0x10000);
  }
  if ((bVar8 != 0) || ((DAT_0449e2dc != 0 && (DAT_0449e6dc == 0)))) {
    Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

