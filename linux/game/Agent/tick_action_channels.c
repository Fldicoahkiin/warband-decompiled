// Agent::tick_action_channels(float)  Linux 0x10a8870

/* Agent::tick_action_channels(float) */

void __thiscall Agent::tick_action_channels(Agent *this,float param_1)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  float *pfVar5;
  rglMeta_mesh *prVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  Anim_rec *pAVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  Agent *pAVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  ulong *puVar23;
  undefined1 *this_00;
  char unaff_R14B;
  long lVar24;
  ulong uVar25;
  undefined1 *puVar26;
  long in_FS_OFFSET;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [12];
  undefined1 auVar38 [12];
  float fVar39;
  float fVar40;
  float local_1b0;
  int local_18c;
  float local_180;
  float local_17c;
  int local_178;
  uint local_174;
  float local_170;
  float local_16c;
  rglMeta_mesh *local_168;
  rglMeta_mesh *local_160;
  rglMeta_mesh *local_158;
  rglMeta_mesh *local_150;
  rglMeta_mesh *local_148;
  rglMeta_mesh *local_140;
  bool local_138 [16];
  uint local_128 [4];
  undefined8 local_118;
  ulong local_110;
  undefined8 local_108;
  ulong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  ulong local_d0;
  float local_c8;
  float fStack_c4;
  ulong local_c0;
  float local_b8;
  float fStack_b4;
  ulong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x93c0) != 0) goto LAB_010a9e14;
  local_178 = 0;
LAB_010a88b8:
  do {
    lVar14 = (long)local_178;
    iVar8 = *(int *)(this + lVar14 * 0x30 + 0x7f8);
    if (((iVar8 == -1) || (*(int *)(this + lVar14 * 0x30 + 0x800) == -1)) ||
       ((*(byte *)(*(long *)(**(long **)(this + 0x858) + (long)iVar8 * 0x148 + 0x98) +
                   (long)*(int *)(this + lVar14 * 0x30 + 0x800) * 0x148 + 7) & 4) == 0)) {
      if ((local_178 == 1) <= (byte)this[0x860]) goto joined_r0x010a9e6e;
      iVar8 = get_weapon_item(this,0);
      lVar14 = item_kinds;
      if ((-1 < iVar8) && (*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) != 0)) {
        iVar8 = get_weapon_item(this,0);
        lVar15 = item_kinds;
        uVar17 = *(ulong *)(lVar14 + 0xcb0 + (long)iVar8 * 0xd28);
        if ((uVar17 & 0xf00) == 0) {
          uVar21 = (uint)uVar17 & 0xff;
          if (((uVar21 < 0x12) && ((0x3061cUL >> (uVar17 & 0x3f) & 1) != 0)) && (1 < uVar21 - 7))
          goto LAB_010a96f6;
        }
        else if (((uint)uVar17 & 0xf00) == 0x200) {
LAB_010a96f6:
          lVar14 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
          if (lVar14 != 0) {
            lVar24 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
            plVar4 = *(long **)(lVar24 + 0x21f8);
            lVar24 = *(long *)(lVar24 + 0x2200) - (long)plVar4 >> 3;
            if (lVar24 != 0) {
              if (lVar14 != *plVar4) {
                lVar18 = 1;
                do {
                  if (lVar18 == lVar24) goto LAB_010a9764;
                  plVar1 = plVar4 + lVar18;
                  lVar18 = lVar18 + 1;
                } while (lVar14 != *plVar1);
              }
              iVar8 = get_weapon_item(this,0);
              Item_kind::get_weapon_frame(&local_d8,(Item_kind *)((long)iVar8 * 0xd28 + lVar15));
              prVar6 = *(rglMeta_mesh **)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
              piVar20 = *(int **)(*(long *)(this + 0xa38) + 0x338);
              local_140 = prVar6;
              if (prVar6 == (rglMeta_mesh *)0x0) {
LAB_010aa6f5:
                lVar14 = *(long *)(piVar20 + 2);
              }
              else {
                lVar14 = std::
                         __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                   (*(undefined8 *)(piVar20 + 0x16),*(undefined8 *)(piVar20 + 0x18),
                                    &local_140);
                if (lVar14 != *(long *)(piVar20 + 0x18)) {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar20 + 0x16)
                            );
                  goto LAB_010aa6f5;
                }
                lVar14 = *(long *)(piVar20 + 2);
                if (0 < *piVar20) {
                  lVar15 = 0;
                  iVar8 = 0;
                  do {
                    lVar24 = std::
                             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                       (*(undefined8 *)(lVar14 + lVar15 + 0x208),
                                        *(undefined8 *)(lVar14 + lVar15 + 0x210),&local_140);
                    lVar14 = *(long *)(piVar20 + 2);
                    if (lVar24 != *(long *)(lVar14 + lVar15 + 0x210)) {
                      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                                 (lVar14 + lVar15 + 0x208));
                      lVar14 = *(long *)(piVar20 + 2);
                      break;
                    }
                    iVar8 = iVar8 + 1;
                    lVar15 = lVar15 + 0x248;
                  } while (iVar8 < *piVar20);
                }
              }
              *(ulong *)(prVar6 + 200) = CONCAT44(fStack_d4,local_d8);
              *(ulong *)(prVar6 + 0xd0) = local_d0;
              *(ulong *)(prVar6 + 0xd8) = CONCAT44(fStack_c4,local_c8);
              *(ulong *)(prVar6 + 0xe0) = local_c0;
              *(ulong *)(prVar6 + 0xe8) = CONCAT44(fStack_b4,local_b8);
              *(ulong *)(prVar6 + 0xf0) = local_b0;
              *(undefined8 *)(prVar6 + 0xf8) = local_a8;
              *(undefined8 *)(prVar6 + 0x100) = local_a0;
              plVar4 = *(long **)(lVar14 + 0x2d68);
              local_148 = prVar6;
              if (plVar4 != *(long **)(lVar14 + 0x2d70)) {
                lVar15 = 0;
                if (plVar4 != (long *)0x0) {
                  *plVar4 = (long)prVar6;
                  lVar15 = *(long *)(lVar14 + 0x2d68);
                }
                *(long *)(lVar14 + 0x2d68) = lVar15 + 8;
                this[0x860] = (Agent)0x1;
                goto joined_r0x010a9e6e;
              }
              std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
              _M_emplace_back_aux<rglMeta_mesh*const&>
                        ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar14 + 0x2d60),
                         &local_148);
            }
          }
        }
      }
LAB_010a9764:
      this[0x860] = (Agent)0x1;
      goto joined_r0x010a9e6e;
    }
    this[0x860] = (Agent)0x0;
    lVar15 = lVar14 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
    fVar30 = *(float *)(lVar15 + 0x20);
    fVar32 = fVar30 - *(float *)(lVar15 + 0x24);
    if ((int)(fVar32 + 0.99) < (int)(fVar30 + 0.99)) {
      if (-1 < *(int *)(this + 0xa00)) {
        lVar14 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
        if (lVar14 != 0) {
          lVar15 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
          plVar4 = *(long **)(lVar15 + 0x2d60);
          lVar15 = *(long *)(lVar15 + 0x2d68) - (long)plVar4 >> 3;
          if (lVar15 != 0) {
            if (lVar14 != *plVar4) {
              lVar24 = 1;
              do {
                if (lVar24 == lVar15) goto joined_r0x010a9e6e;
                plVar1 = plVar4 + lVar24;
                lVar24 = lVar24 + 1;
              } while (*plVar1 != lVar14);
            }
            local_118 = *(undefined8 *)(lVar14 + 200);
            iVar8 = 0;
            this_00 = game_variables_ini;
            puVar26 = game_variables_ini;
            local_110 = *(ulong *)(lVar14 + 0xd0);
            local_108 = *(undefined8 *)(lVar14 + 0xd8);
            local_100 = *(ulong *)(lVar14 + 0xe0);
            local_f8 = *(undefined8 *)(lVar14 + 0xe8);
            local_f0 = *(undefined8 *)(lVar14 + 0xf0);
            local_e8 = *(undefined8 *)(lVar14 + 0xf8);
            local_e0 = *(undefined8 *)(lVar14 + 0x100);
            rglString::rglString((rglString *)&local_d8,"musket_left_hand_x_dif");
            if (0 < (int)game_variables_ini._1245184_4_) {
              do {
                    /* try { // try from 010a9f33 to 010a9f5a has its CatchHandler @ 010aafed */
                cVar7 = rglString::same_as((rglString *)puVar26,(rglString *)&local_d8);
                if (cVar7 != '\0') {
                  pcVar12 = (char *)rglString::char_p((rglString *)
                                                      (game_variables_ini +
                                                      (long)iVar8 * 0x130 + 0x98));
                  dVar29 = strtod(pcVar12,(char **)0x0);
                  fVar30 = (float)dVar29;
                  goto LAB_010a9f73;
                }
                iVar8 = iVar8 + 1;
                puVar26 = puVar26 + 0x130;
              } while (iVar8 < (int)game_variables_ini._1245184_4_);
            }
            fVar30 = 0.0;
LAB_010a9f73:
            iVar8 = 0;
            puVar26 = game_variables_ini;
            rglString::~rglString((rglString *)&local_d8);
            rglString::rglString((rglString *)&local_d8,"musket_left_hand_y_dif");
            if (0 < (int)game_variables_ini._1245184_4_) {
              do {
                    /* try { // try from 010a9fbb to 010a9fe2 has its CatchHandler @ 010aafeb */
                cVar7 = rglString::same_as((rglString *)puVar26,(rglString *)&local_d8);
                if (cVar7 != '\0') {
                  pcVar12 = (char *)rglString::char_p((rglString *)
                                                      (game_variables_ini +
                                                      (long)iVar8 * 0x130 + 0x98));
                  dVar29 = strtod(pcVar12,(char **)0x0);
                  fVar32 = (float)dVar29;
                  goto LAB_010a9ffb;
                }
                iVar8 = iVar8 + 1;
                puVar26 = puVar26 + 0x130;
              } while (iVar8 < (int)game_variables_ini._1245184_4_);
            }
            fVar32 = 0.0;
LAB_010a9ffb:
            iVar8 = 0;
            rglString::~rglString((rglString *)&local_d8);
            rglString::rglString((rglString *)&local_d8,"musket_left_hand_z_dif");
            if (0 < (int)game_variables_ini._1245184_4_) {
              do {
                    /* try { // try from 010aa03b to 010aa062 has its CatchHandler @ 010aafbe */
                cVar7 = rglString::same_as((rglString *)this_00,(rglString *)&local_d8);
                if (cVar7 != '\0') {
                  pcVar12 = (char *)rglString::char_p((rglString *)
                                                      (game_variables_ini +
                                                      (long)iVar8 * 0x130 + 0x98));
                  dVar29 = strtod(pcVar12,(char **)0x0);
                  fVar35 = (float)dVar29;
                  goto LAB_010aa07b;
                }
                iVar8 = iVar8 + 1;
                this_00 = this_00 + 0x130;
              } while (iVar8 < (int)game_variables_ini._1245184_4_);
            }
            fVar35 = 0.0;
LAB_010aa07b:
            rglString::~rglString((rglString *)&local_d8);
            prVar6 = *(rglMeta_mesh **)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
            piVar20 = *(int **)(*(long *)(this + 0xa38) + 0x338);
            local_160 = prVar6;
            if (prVar6 == (rglMeta_mesh *)0x0) {
LAB_010aa0de:
              lVar14 = *(long *)(piVar20 + 2);
            }
            else {
              lVar14 = std::
                       __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                 (*(undefined8 *)(piVar20 + 0x16),*(undefined8 *)(piVar20 + 0x18),
                                  &local_160);
              if (lVar14 != *(long *)(piVar20 + 0x18)) {
                std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                          ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar20 + 0x16));
                goto LAB_010aa0de;
              }
              lVar14 = *(long *)(piVar20 + 2);
              if (0 < *piVar20) {
                lVar15 = 0;
                local_18c = 0;
                do {
                  lVar24 = std::
                           __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                     (*(undefined8 *)(lVar14 + lVar15 + 0x208),
                                      *(undefined8 *)(lVar14 + lVar15 + 0x210),&local_160);
                  lVar14 = *(long *)(piVar20 + 2);
                  if (lVar24 != *(long *)(lVar14 + lVar15 + 0x210)) {
                    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                               (lVar14 + lVar15 + 0x208));
                    lVar14 = *(long *)(piVar20 + 2);
                    break;
                  }
                  local_18c = local_18c + 1;
                  lVar15 = lVar15 + 0x248;
                } while (local_18c < *piVar20);
              }
            }
            local_e8 = CONCAT44(fVar32,fVar30);
            local_e0 = CONCAT44(local_e0._4_4_,fVar35);
            *(undefined8 *)(prVar6 + 200) = local_118;
            *(ulong *)(prVar6 + 0xd0) = local_110;
            *(undefined8 *)(prVar6 + 0xd8) = local_108;
            *(ulong *)(prVar6 + 0xe0) = local_100;
            *(undefined8 *)(prVar6 + 0xe8) = local_f8;
            *(undefined8 *)(prVar6 + 0xf0) = local_f0;
            *(ulong *)(prVar6 + 0xf8) = CONCAT44(fVar32,fVar30);
            *(undefined8 *)(prVar6 + 0x100) = local_e0;
            plVar4 = *(long **)(lVar14 + 0x2200);
            local_168 = prVar6;
            if (plVar4 != *(long **)(lVar14 + 0x2208)) {
              lVar15 = 0;
              if (plVar4 != (long *)0x0) {
                *plVar4 = (long)prVar6;
                lVar15 = *(long *)(lVar14 + 0x2200);
              }
              *(long *)(lVar14 + 0x2200) = lVar15 + 8;
joined_r0x010aaaa5:
              local_178 = local_178 + 1;
              if (1 < local_178) break;
              goto LAB_010a88b8;
            }
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
            _M_emplace_back_aux<rglMeta_mesh*const&>
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar14 + 0x21f8),
                       &local_168);
          }
        }
      }
    }
    else if ((iVar8 != *(int *)(this + lVar14 * 0x30 + 0x7fc)) ||
            ((int)(fVar32 + 0.01) < (int)(fVar30 + 0.01))) {
      iVar8 = get_weapon_item(this,0);
      lVar14 = item_kinds;
      if (-1 < iVar8) {
        lVar15 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
        if (lVar15 != 0) {
          lVar24 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
          plVar4 = *(long **)(lVar24 + 0x21f8);
          lVar24 = *(long *)(lVar24 + 0x2200) - (long)plVar4 >> 3;
          if (lVar24 != 0) {
            if (lVar15 != *plVar4) {
              lVar18 = 1;
              do {
                if (lVar24 == lVar18) goto joined_r0x010a9e6e;
                plVar1 = plVar4 + lVar18;
                lVar18 = lVar18 + 1;
              } while (lVar15 != *plVar1);
            }
            iVar8 = get_weapon_item(this,0);
            Item_kind::get_weapon_frame(&local_d8,(Item_kind *)((long)iVar8 * 0xd28 + lVar14));
            prVar6 = *(rglMeta_mesh **)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
            piVar20 = *(int **)(*(long *)(this + 0xa38) + 0x338);
            local_150 = prVar6;
            if (prVar6 == (rglMeta_mesh *)0x0) {
LAB_010aa9e8:
              lVar14 = *(long *)(piVar20 + 2);
            }
            else {
              lVar14 = std::
                       __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                 (*(undefined8 *)(piVar20 + 0x16),*(undefined8 *)(piVar20 + 0x18),
                                  &local_150);
              if (lVar14 != *(long *)(piVar20 + 0x18)) {
                std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                          ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar20 + 0x16));
                goto LAB_010aa9e8;
              }
              lVar14 = *(long *)(piVar20 + 2);
              if (0 < *piVar20) {
                lVar15 = 0;
                iVar8 = 0;
                do {
                  lVar24 = std::
                           __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                     (*(undefined8 *)(lVar14 + lVar15 + 0x208),
                                      *(undefined8 *)(lVar14 + lVar15 + 0x210),&local_150);
                  lVar14 = *(long *)(piVar20 + 2);
                  if (lVar24 != *(long *)(lVar14 + lVar15 + 0x210)) {
                    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                               (lVar14 + lVar15 + 0x208));
                    lVar14 = *(long *)(piVar20 + 2);
                    break;
                  }
                  iVar8 = iVar8 + 1;
                  lVar15 = lVar15 + 0x248;
                } while (iVar8 < *piVar20);
              }
            }
            *(ulong *)(prVar6 + 200) = CONCAT44(fStack_d4,local_d8);
            *(ulong *)(prVar6 + 0xd0) = local_d0;
            *(ulong *)(prVar6 + 0xd8) = CONCAT44(fStack_c4,local_c8);
            *(ulong *)(prVar6 + 0xe0) = local_c0;
            *(ulong *)(prVar6 + 0xe8) = CONCAT44(fStack_b4,local_b8);
            *(ulong *)(prVar6 + 0xf0) = local_b0;
            *(undefined8 *)(prVar6 + 0xf8) = local_a8;
            *(undefined8 *)(prVar6 + 0x100) = local_a0;
            plVar4 = *(long **)(lVar14 + 0x2d68);
            local_158 = prVar6;
            if (plVar4 != *(long **)(lVar14 + 0x2d70)) {
              lVar15 = 0;
              if (plVar4 != (long *)0x0) {
                *plVar4 = (long)prVar6;
                lVar15 = *(long *)(lVar14 + 0x2d68);
              }
              *(long *)(lVar14 + 0x2d68) = lVar15 + 8;
              goto joined_r0x010aaaa5;
            }
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
            _M_emplace_back_aux<rglMeta_mesh*const&>
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar14 + 0x2d60),
                       &local_158);
          }
        }
      }
    }
joined_r0x010a9e6e:
    local_178 = local_178 + 1;
  } while (local_178 < 2);
  local_178 = 0;
  fVar30 = 0.0;
  do {
    while( true ) {
      lVar14 = (long)local_178;
      uVar21 = *(uint *)(this + lVar14 * 0x30 + 0x80c);
      if ((uVar21 & 0x100000) != 0) {
        uVar2 = *(undefined4 *)(this + lVar14 * 0x30 + 0x818);
        lVar15 = lVar14 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
        fVar32 = *(float *)(lVar15 + 0x20);
        if (((*(int *)(lVar15 + 0xb4) != 0x14) && (1.0 <= fVar32)) &&
           (fVar32 = 1.0, *(int *)(lVar15 + 0xb4) == 0x16)) {
          *(undefined4 *)(lVar15 + 0xb8) = 0;
          uVar21 = *(uint *)(this + lVar14 * 0x30 + 0x80c);
        }
        *(undefined4 *)(lVar15 + 0xac) = uVar2;
        *(undefined4 *)(lVar15 + 0x24) = 0;
        *(float *)(lVar15 + 0x20) = fVar32;
      }
      if ((uVar21 & 0x6000000) == 0) break;
      lVar15 = lVar14 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
      if (*(int *)(lVar15 + 0xb4) == 0x14) {
        local_1b0._0_1_ = *(float *)(lVar15 + 0x20) - *(float *)(lVar15 + 0x24) < 0.0;
      }
      else if (*(int *)(lVar15 + 0xb4) - 0x15U < 2) {
        local_1b0._0_1_ = 0.999999 <= *(float *)(lVar15 + 0x20);
      }
      if ((local_1b0._0_1_ != '\0') && ((uVar21 & 0x4000000) == 0)) break;
LAB_010a8a08:
      local_178 = local_178 + 1;
      if (1 < local_178) goto LAB_010a8b49;
    }
    if (*(int *)(this + lVar14 * 0x30 + 0x7fc) != *(int *)(this + lVar14 * 0x30 + 0x7f8))
    goto LAB_010a8a08;
    if ((int)uVar21 < 0) {
      *(undefined4 *)(this + lVar14 * 0x30 + 0x80c) = 0;
      local_16c = (float)(*(int *)(this + lVar14 * 0x30 + 0x7f8) + 1);
      set_action_channel(this,&local_178,(int *)&local_16c);
      goto LAB_010a8a08;
    }
    *(undefined4 *)(this + lVar14 * 0x30 + 0x80c) = 0;
    local_178 = local_178 + 1;
  } while (local_178 < 2);
LAB_010a8b49:
  local_178 = 0;
  do {
    while( true ) {
      lVar14 = (long)local_178;
      iVar8 = *(int *)(this + lVar14 * 0x30 + 0x7fc);
      if ((iVar8 == -1) || (iVar8 == *(int *)(this + lVar14 * 0x30 + 0x7f8))) break;
      iVar8 = select_action_alternative(this,local_178);
      pAVar11 = (Anim_rec *)(long)local_178;
LAB_010a8bbc:
      if (((*(int *)(this + (long)pAVar11 * 0x30 + 0x7f8) == -1) ||
          (*(int *)(this + (long)pAVar11 * 0x30 + 0x800) == -1)) ||
         ((*(byte *)(*(long *)(**(long **)(this + 0x858) +
                               (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x7f8) * 0x148 + 0x98) +
                     (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x800) * 0x148 + 7) & 4) == 0)) {
LAB_010a8c12:
        lVar24 = *(long *)(this + 0xa38);
        piVar20 = *(int **)(lVar24 + 0x338);
      }
      else {
        iVar10 = get_weapon_item(this,0);
        lVar14 = item_kinds;
        if ((iVar10 < 0) ||
           (lVar15 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar15 == 0))
        {
          pAVar11 = (Anim_rec *)(long)local_178;
          goto LAB_010a8c12;
        }
        lVar24 = *(long *)(this + 0xa38);
        piVar20 = *(int **)(lVar24 + 0x338);
        plVar4 = *(long **)(*(long *)(piVar20 + 2) + 0x21f8);
        lVar18 = *(long *)(*(long *)(piVar20 + 2) + 0x2200) - (long)plVar4 >> 3;
        if (lVar18 == 0) {
LAB_010aa574:
          pAVar11 = (Anim_rec *)(long)local_178;
        }
        else {
          if (*plVar4 != lVar15) {
            lVar13 = 1;
            do {
              if (lVar18 == lVar13) goto LAB_010aa574;
              plVar1 = plVar4 + lVar13;
              lVar13 = lVar13 + 1;
            } while (lVar15 != *plVar1);
          }
          iVar10 = get_weapon_item(this,0);
          Item_kind::get_weapon_frame(&local_d8,(Item_kind *)((long)iVar10 * 0xd28 + lVar14));
          local_16c = 2.66247e-44;
          rglSkeleton::reloc_meta_mesh_to_bone
                    (*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338),(int *)&local_16c,
                     *(rglMeta_mesh **)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870),
                     (rglMatrix_frame *)&local_d8);
          pAVar11 = (Anim_rec *)(long)local_178;
          lVar24 = *(long *)(this + 0xa38);
          piVar20 = *(int **)(lVar24 + 0x338);
        }
      }
      if (iVar8 == -1) {
        lVar15 = *(long *)(piVar20 + 0x1c);
        goto LAB_010a8dd3;
      }
      uVar21 = *(uint *)(this + (long)pAVar11 * 0x30 + 0x7fc);
      if (uVar21 != 0xffffffff) {
        local_170 = 0.0;
        local_16c = 0.0;
        if ((*(int *)(this + (long)pAVar11 * 0x30 + 0x7f8) == -1) ||
           (*(int *)(this + (long)pAVar11 * 0x30 + 0x800) == -1)) {
          lVar14 = **(long **)(this + 0x858);
        }
        else {
          lVar14 = **(long **)(this + 0x858);
          lVar15 = *(long *)(lVar14 + 0x98 +
                            (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x7f8) * 0x148) +
                   (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x800) * 0x148;
          local_170 = *(float *)(lVar15 + 4);
          local_16c = *(float *)(lVar15 + 0x140);
        }
        puVar22 = (uint *)((long)iVar8 * 0x148 +
                          *(long *)(lVar14 + 0x98 + (long)(int)uVar21 * 0x148));
        if ((long)*piVar20 !=
            (*(long *)(*(long *)(puVar22 + 8) + 0xb8) - *(long *)(*(long *)(puVar22 + 8) + 0xb0) >>
            3) * 0x6db6db6db6db6db7) {
          rgl_error("Incorrect skeleton type for anim %d",(ulong)uVar21);
          pAVar11 = (Anim_rec *)(long)local_178;
          puVar22 = (uint *)((long)iVar8 * 0x148 +
                            *(long *)(**(long **)(this + 0x858) +
                                      (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x7fc) * 0x148 +
                                     0x98));
        }
        setup_anim_parameters((int)this,pAVar11,puVar22,&local_170);
        pAVar11 = (Anim_rec *)(long)local_178;
        lVar14 = **(long **)(this + 0x858);
        *(int *)(this + (long)pAVar11 * 0x30 + 0x800) = iVar8;
        *(undefined4 *)(this + (long)pAVar11 * 0x30 + 0x824) =
             *(undefined4 *)
              (lVar14 + (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x7fc) * 0x148 + 0x140);
        if (local_178 == 0) {
          *(undefined4 *)(this + 0x9254) = 0x3f800000;
        }
        goto LAB_010a8dc1;
      }
      fVar32 = *(float *)(this + (long)pAVar11 * 0x30 + 0x820);
      *(undefined4 *)(this + (long)pAVar11 * 0x30 + 0x7f8) = 0xffffffff;
      if (0.0 <= fVar32) {
        lVar15 = *(long *)(piVar20 + 0x1c);
        lVar14 = -1;
        goto LAB_010a8dfc;
      }
      *(undefined1 *)((long)pAVar11 * 0xe0 + *(long *)(piVar20 + 0x1c) + 0x1d) = 0;
LAB_010a8e73:
      local_178 = (int)pAVar11 + 1;
      if (1 < local_178) goto LAB_010a8e83;
    }
    lVar24 = *(long *)(this + 0xa38);
    lVar15 = *(long *)(*(long *)(lVar24 + 0x338) + 0x70);
    lVar18 = lVar14 * 0xe0 + lVar15;
    if (*(int *)(lVar18 + 0xb4) == 0x14) {
      unaff_R14B = *(float *)(lVar18 + 0x20) - *(float *)(lVar18 + 0x24) < 0.0;
    }
    else if (*(int *)(lVar18 + 0xb4) - 0x15U < 2) {
      unaff_R14B = 0.999999 <= *(float *)(lVar18 + 0x20);
    }
    if ((unaff_R14B == '\0') || (*(int *)(this + lVar14 * 0x30 + 0x7f8) == -1)) {
LAB_010aa338:
      pAVar11 = (Anim_rec *)(long)local_178;
    }
    else {
      if ((iVar8 == -1) ||
         ((*(int *)(this + lVar14 * 0x30 + 0x800) == -1 ||
          ((*(byte *)(*(long *)(**(long **)(this + 0x858) +
                                (long)*(int *)(this + lVar14 * 0x30 + 0x7f8) * 0x148 + 0x98) +
                      (long)*(int *)(this + lVar14 * 0x30 + 0x800) * 0x148 + 7) & 0x10) == 0))))
      goto LAB_010aa338;
      iVar8 = select_action_alternative(this,local_178);
      pAVar11 = (Anim_rec *)(long)local_178;
      if (iVar8 != *(int *)(this + (long)pAVar11 * 0x30 + 0x800)) goto LAB_010a8bbc;
LAB_010a8dc1:
      lVar24 = *(long *)(this + 0xa38);
      lVar15 = *(long *)(*(long *)(lVar24 + 0x338) + 0x70);
    }
LAB_010a8dd3:
    fVar32 = *(float *)(this + (long)pAVar11 * 0x30 + 0x820);
    lVar14 = (long)*(int *)(this + (long)pAVar11 * 0x30 + 0x7fc);
    *(int *)(this + (long)pAVar11 * 0x30 + 0x7f8) = *(int *)(this + (long)pAVar11 * 0x30 + 0x7fc);
    if (fVar32 < 0.0) {
      lVar15 = lVar15 + (long)pAVar11 * 0xe0;
    }
    else {
LAB_010a8dfc:
      if (fVar32 < 0.0) {
        fVar32 = fVar30;
      }
      else {
        auVar36 = ZEXT812(0x3f800000);
        if (fVar32 <= auVar36._0_4_) {
          auVar36._4_8_ = auVar36._4_8_;
          auVar36._0_4_ = fVar32;
        }
        fVar32 = auVar36._0_4_;
      }
      lVar15 = (long)pAVar11 * 0xe0 + lVar15;
      *(float *)(lVar15 + 0x20) = fVar32;
      *(undefined4 *)(lVar15 + 0x24) = 0;
      *(undefined4 *)(this + (long)pAVar11 * 0x30 + 0x820) = 0xbf800000;
    }
    if (((int)lVar14 < 0) ||
       ((*(byte *)(**(long **)(this + 0x858) + lVar14 * 0x148 + 0x146) & 1) == 0)) {
      *(undefined1 *)(lVar15 + 0x1d) = 0;
      goto LAB_010a8e73;
    }
    local_178 = (int)pAVar11 + 1;
    *(undefined1 *)(lVar15 + 0x1d) = 1;
  } while (local_178 < 2);
LAB_010a8e83:
  local_138[0] = false;
  if (*(int *)(this + 0x7f8) != -1) {
    local_138[0] = *(int *)(this + 0x800) != -1;
  }
  local_138[1] = false;
  if (*(int *)(this + 0x828) != -1) {
    local_138[1] = *(int *)(this + 0x830) != -1;
  }
  pAVar16 = this + 0x7f8;
  piVar20 = *(int **)(lVar24 + 0x338);
  lVar14 = 0;
  uVar21 = 0xffffffff;
  do {
    while (local_138[lVar14] == false) {
      local_128[lVar14] = 0;
      lVar14 = lVar14 + 1;
      pAVar16 = pAVar16 + 0x30;
      if (lVar14 == 2) goto LAB_010a8f54;
    }
    uVar3 = *(uint *)(**(long **)(this + 0x858) + (long)*(int *)pAVar16 * 0x148 + 0xa4);
    if ((uVar3 & 0x100) == 0) {
      if ((uVar3 & 0x200) == 0) {
        uVar19 = 0xffffffff;
        uVar9 = 0;
        if ((uVar3 & 0x400) != 0) {
          uVar19 = ~*(uint *)(*(long *)(piVar20 + 4) + 0xd8);
          uVar9 = *(uint *)(*(long *)(piVar20 + 4) + 0xd8) & uVar21;
        }
      }
      else {
        uVar19 = ~*(uint *)(*(long *)(piVar20 + 4) + 0xd4);
        uVar9 = *(uint *)(*(long *)(piVar20 + 4) + 0xd4) & uVar21;
      }
    }
    else {
      uVar19 = ~*(uint *)(*(long *)(piVar20 + 4) + 0xd0);
      uVar9 = *(uint *)(*(long *)(piVar20 + 4) + 0xd0) & uVar21;
    }
    local_128[lVar14] = uVar9;
    lVar14 = lVar14 + 1;
    uVar21 = uVar21 & uVar19;
    pAVar16 = pAVar16 + 0x30;
  } while (lVar14 != 2);
LAB_010a8f54:
  if (local_138[1] != false) {
    local_128[1] = local_128[1] | uVar21;
    uVar21 = 0;
  }
  if (local_138[0] != false) {
    local_128[0] = local_128[0] | uVar21;
  }
  pAVar16 = this + 0x804;
  puVar22 = local_128;
  iVar8 = 1;
  puVar23 = (ulong *)(*(long *)(piVar20 + 0x1c) + 8);
  do {
    uVar21 = *puVar22;
    uVar3 = *(uint *)pAVar16;
    iVar10 = *piVar20;
    if (0 < iVar10) {
      lVar14 = 0;
      uVar9 = 1;
      do {
        if (((uVar3 ^ uVar21) & uVar9) != 0) {
          *(undefined4 *)(*(long *)(piVar20 + 2) + 0x238 + lVar14) = 0;
        }
        lVar14 = lVar14 + 0x248;
        uVar9 = uVar9 * 2;
      } while (lVar14 != ((ulong)(iVar10 - 1) + 1) * 0x248);
    }
    *puVar23 = (ulong)uVar21;
    *(uint *)pAVar16 = uVar21;
    if (*(uint *)(pAVar16 + 4) != 0xffffffff) {
      *(uint *)((long)puVar23 + 0x2c) = *(uint *)(pAVar16 + 4);
    }
    iVar8 = iVar8 + 1;
    pAVar16 = pAVar16 + 0x30;
    puVar22 = puVar22 + 1;
    puVar23 = puVar23 + 0x1c;
  } while (iVar8 != 3);
  local_178 = 0;
  uVar21 = 0;
LAB_010a9054:
  do {
    lVar14 = (long)local_178;
    if (local_138[lVar14] != false) {
      uVar3 = *(uint *)(**(long **)(this + 0x858) +
                        (long)*(int *)(this + lVar14 * 0x30 + 0x7f8) * 0x148 + 0xa4);
      if (((uVar3 & 1) != 0) && (uVar9 = *(uint *)(this + 0x120), -1 < (int)uVar9)) {
        fVar32 = *(float *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8) +
                           0x814);
        if (fVar32 < 0.0) {
          fVar32 = fVar30;
        }
        else {
          auVar37 = ZEXT812(0x3f800000);
          if (fVar32 <= auVar37._0_4_) {
            auVar37._4_8_ = auVar37._4_8_;
            auVar37._0_4_ = fVar32;
          }
          fVar32 = auVar37._0_4_;
        }
        lVar15 = lVar14 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
        *(float *)(lVar15 + 0x20) = fVar32;
        *(undefined4 *)(lVar15 + 0x24) = 0;
      }
      if ((uVar3 & 0x300000) != 0) {
        uVar21 = uVar3 & 0x300000;
      }
      if ((uVar3 & 0x1000) == 0) {
        lVar14 = lVar14 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
        *(undefined4 *)(lVar14 + 0xd0) = 0;
        *(undefined4 *)(lVar14 + 0xcc) = 0x3f800000;
        goto LAB_010a9159;
      }
      fVar32 = asinf(*(float *)(this + 0x9480) + *(float *)(this + 0x7c));
      fVar32 = fVar32 + fVar32;
      if (fVar32 < -1.3659099) {
        fVar32 = 1.0;
        lVar14 = (long)local_178 * 0xe0 +
                 *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
        *(int *)(lVar14 + 0xd8) = -*(int *)(this + (long)local_178 * 0x30 + 0x824);
LAB_010aa5e0:
        *(float *)(lVar14 + 0xd0) = fVar32;
        *(float *)(lVar14 + 0xcc) = 1.0 - fVar32;
      }
      else {
        if (1.2566371 < fVar32) {
          fVar32 = 1.0;
          lVar14 = (long)local_178 * 0xe0 +
                   *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
          *(undefined4 *)(lVar14 + 0xd8) = *(undefined4 *)(this + (long)local_178 * 0x30 + 0x824);
          goto LAB_010aa5e0;
        }
        if (fVar32 <= 0.0) {
          fVar32 = fVar32 / -1.3659099;
          lVar14 = (long)local_178 * 0xe0 +
                   *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
          *(int *)(lVar14 + 0xd8) = -*(int *)(this + (long)local_178 * 0x30 + 0x824);
        }
        else {
          fVar32 = fVar32 / 1.2566371;
          lVar14 = (long)local_178 * 0xe0 +
                   *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
          *(undefined4 *)(lVar14 + 0xd8) = *(undefined4 *)(this + (long)local_178 * 0x30 + 0x824);
        }
        if (fVar32 < 0.0) {
          *(undefined4 *)(lVar14 + 0xcc) = 0x3f800000;
          *(undefined4 *)(lVar14 + 0xd0) = 0;
        }
        else {
          if (fVar32 <= 1.0) goto LAB_010aa5e0;
          *(undefined4 *)(lVar14 + 0xd0) = 0x3f800000;
          *(undefined4 *)(lVar14 + 0xcc) = 0;
        }
      }
LAB_010a9159:
      iVar8 = local_178;
      if ((*(int *)(this + 0x2c) != 0) &&
         (lVar14 = (long)local_178,
         (*(byte *)(**(long **)(this + 0x858) + (long)*(int *)(this + lVar14 * 0x30 + 0x7f8) * 0x148
                   + 0xa5) & 0x80) == 0)) {
        fVar32 = *(float *)(this + 0x9244);
        sincosf(-fVar32 * 0.5,&local_17c,&local_180);
        fVar31 = local_17c;
        fVar35 = local_180;
        uVar25 = (ulong)(int)_rgl_two_to_the_power_table;
        lVar15 = *(long *)(*(long *)(this + 0xa38) + 0x338);
        lVar14 = lVar14 * 0xe0;
        lVar24 = lVar14 + *(long *)(lVar15 + 0x70);
        pfVar5 = *(float **)(lVar24 + 0x68);
        *pfVar5 = local_180;
        pfVar5[2] = 0.0;
        pfVar5[3] = 0.0;
        pfVar5[1] = local_17c;
        uVar17 = *(ulong *)(lVar24 + 0x10);
        if (fVar32 < 0.0) {
          fVar33 = cosf(fVar32);
          fVar33 = (1.0 - fVar33) * 1.59;
          fVar32 = sinf(fVar32);
          fVar32 = fVar32 * 0.79;
        }
        else {
          sincosf(fVar32,&local_17c,&local_180);
          fVar32 = local_17c * 0.89;
          fVar33 = -(1.0 - local_180) * 0.99;
        }
        *(undefined4 *)(lVar24 + 0x70) = 0;
        *(float *)(lVar24 + 0x74) = fVar33;
        *(float *)(lVar24 + 0x78) = fVar32;
        lVar14 = lVar14 + *(long *)(lVar15 + 0x70);
        *(ulong *)(lVar24 + 0x10) = uVar25 | uVar17;
        local_178 = iVar8 + 1;
        fVar31 = -fVar31;
        uVar25 = (long)(int)DAT_019dc780 | *(ulong *)(lVar14 + 0x10);
        lVar15 = *(long *)(lVar14 + 0x68);
        *(float *)(lVar15 + 0x80) = fVar35;
        *(undefined4 *)(lVar15 + 0x88) = 0;
        *(undefined4 *)(lVar15 + 0x8c) = 0;
        *(float *)(lVar15 + 0x84) = fVar31;
        *(ulong *)(lVar14 + 0x10) = uVar25;
        uVar17 = (ulong)DAT_019dc7a8;
        *(float *)(lVar15 + 0xd0) = fVar35;
        *(undefined4 *)(lVar15 + 0xd8) = 0;
        *(float *)(lVar15 + 0xd4) = fVar31;
        *(undefined4 *)(lVar15 + 0xdc) = 0;
        uVar25 = uVar25 | uVar17;
        *(ulong *)(lVar14 + 0x10) = uVar25;
        uVar17 = (ulong)DAT_019dc7d0;
        *(float *)(lVar15 + 0x120) = fVar35;
        *(float *)(lVar15 + 0x124) = fVar31;
        *(undefined4 *)(lVar15 + 0x128) = 0;
        *(undefined4 *)(lVar15 + 300) = 0;
        uVar25 = uVar25 | uVar17;
        *(ulong *)(lVar14 + 0x10) = uVar25;
        uVar17 = (ulong)(int)PTR_Elf64_Ehdr_019dc7f0;
        *(float *)(lVar15 + 0x160) = fVar35;
        *(float *)(lVar15 + 0x164) = fVar31;
        *(undefined4 *)(lVar15 + 0x168) = 0;
        *(undefined4 *)(lVar15 + 0x16c) = 0;
        *(ulong *)(lVar14 + 0x10) = uVar25 | uVar17;
        if (1 < local_178) break;
        goto LAB_010a9054;
      }
    }
    local_178 = local_178 + 1;
  } while (local_178 < 2);
  if (uVar21 == 0) {
    fVar35 = 1.0 - param_1 * 10.0;
    fVar32 = fVar30;
    if (0.0 <= fVar35) {
      fVar32 = fVar35;
    }
    fVar32 = *(float *)(this + 0x9448) * fVar32;
    *(float *)(this + 0x9448) = fVar32;
    if (fVar32 < 0.0) goto LAB_010aa642;
LAB_010a93f5:
    if (1.0 < fVar32) {
      *(undefined4 *)(this + 0x9448) = 0x3f800000;
    }
    fVar32 = *(float *)(this + 0x944c);
    if (0.0 <= fVar32) goto LAB_010a9419;
LAB_010aa65d:
    *(undefined4 *)(this + 0x944c) = 0;
  }
  else {
    fVar32 = (1.0 - *(float *)(this + 0x9448)) * 10.0 * param_1 + *(float *)(this + 0x9448);
    *(float *)(this + 0x9448) = fVar32;
    if (0.0 <= fVar32) goto LAB_010a93f5;
LAB_010aa642:
    fVar32 = *(float *)(this + 0x944c);
    *(undefined4 *)(this + 0x9448) = 0;
    if (fVar32 < 0.0) goto LAB_010aa65d;
LAB_010a9419:
    if (1.0 < fVar32) {
      *(undefined4 *)(this + 0x944c) = 0x3f800000;
    }
  }
  get_attack_action_info((int *)(this + 0x828),(int *)&local_174,(int *)&local_170);
  if (((0.01 < *(float *)(this + 0x9448)) || (*(float *)(this + 0x9238) < -0.001)) ||
     (0.001 < *(float *)(this + 0x9238))) {
    local_1b0 = asinf(*(float *)(this + 0x9480) + *(float *)(this + 0x7c));
    uVar3 = *(uint *)(this + 0x120);
    if ((((int)uVar3 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar3)) ||
       (lVar14 = (ulong)(uVar3 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8),
       *(int *)(lVar14 + 8) == 0)) {
LAB_010a9821:
      fVar34 = *(float *)(this + 0x9238);
    }
    else {
      if (*(int *)(this + 0x828) - 0x84U < 2) {
        if (-1 < (int)local_174) goto LAB_010a94fe;
        fVar31 = 0.5;
        fVar28 = -0.5;
        fVar33 = 0.45;
        fVar35 = -0.8;
        fVar32 = 1.0;
      }
      else {
        if (1 < local_174) goto LAB_010a9821;
LAB_010a94fe:
        if (local_170 == 4.2039e-45) {
          fVar31 = 0.5;
          fVar28 = -0.5;
          fVar33 = 1.0;
        }
        else if (local_170 == 2.8026e-45) {
          fVar31 = 1.3;
          fVar28 = -1.4;
          fVar33 = 0.55;
        }
        else if (local_170 == 1.4013e-45) {
          fVar31 = 0.9;
          fVar28 = -1.3;
          fVar33 = 0.55;
        }
        else {
          fVar31 = 0.5;
          fVar28 = -0.5;
          fVar33 = 0.67;
          if (local_170 != 0.0) {
            fVar33 = 0.45;
          }
        }
        if (*(int *)(this + 0x828) - 0x84U < 2) {
          fVar35 = -0.8;
          fVar32 = 1.0;
        }
        else {
          fVar35 = -1.3659099;
          fVar32 = 1.2566371;
        }
      }
      fVar34 = *(float *)(this + 0x9238);
      fVar27 = (fVar34 - 0.2) - *(float *)(lVar14 + 0x2dc);
      if ((0.0 < fVar27) || (fVar27 <= fVar28)) {
        if ((0.0 <= fVar27) && (fVar27 < fVar31)) {
          fVar31 = (fVar31 - fVar27) + (fVar31 - fVar27);
          goto joined_r0x010a959e;
        }
      }
      else {
        fVar31 = (fVar27 - fVar28) + (fVar27 - fVar28);
joined_r0x010a959e:
        fVar28 = fVar30;
        if ((1.0 < fVar31) || (fVar28 = 1.0 - fVar31, 0.0 <= fVar28)) {
          fVar31 = *(float *)(lVar14 + 0x9244);
          fVar28 = cosf(fVar28 * 3.1415927);
          auVar38 = ZEXT812(0x3f800000);
          fVar27 = (fVar28 + 1.0) * 4.0;
          if (fVar27 <= auVar38._0_4_) {
            auVar38._4_8_ = auVar38._4_8_;
            auVar38._0_4_ = fVar27;
          }
          fVar31 = (fVar28 + 1.0) * fVar33 + (fVar35 - fVar31 * auVar38._0_4_);
          if (fVar35 <= fVar31) {
            fVar35 = fVar31;
          }
        }
      }
      if (((byte)this[0x9498] < (byte)~(byte)(local_174 >> 0x18) >> 7) && ((int)local_170 - 1U < 2))
      {
        local_1b0 = local_1b0 - 0.5;
      }
      if (local_1b0 < fVar35) {
        local_1b0 = fVar35;
      }
      else {
        if (local_1b0 <= fVar32) {
          fVar32 = local_1b0;
        }
        local_1b0 = fVar32;
      }
    }
    sincosf(fVar34,&local_17c,&local_180);
    local_118 = 0x3f800000;
    local_110 = local_110 & 0xffffffff00000000;
    local_108 = 0x3f80000000000000;
    local_100 = local_100 & 0xffffffff00000000;
    local_f8 = 0;
    local_f0 = CONCAT44(local_f0._4_4_,0x3f800000);
    fVar31 = local_180 - local_17c * 0.0;
    fVar35 = local_180 * 0.0 + local_17c;
    fVar32 = 0.33333;
    if (uVar21 == 0x100000) {
      fVar32 = 0.5;
    }
    local_16c = fVar34 * fVar32;
    rglMat3::rotate_about_up((rglMat3 *)&local_118,&local_16c);
    sincosf(fVar32 * local_1b0 * *(float *)(this + 0x9448),&local_17c,&local_180);
    lVar14 = *(long *)(this + 0xa38);
    fVar33 = 1.0 - local_180;
    fVar34 = fVar31 * fVar35 * fVar33;
    fVar27 = fVar31 * fVar31 * fVar33 + local_180;
    fVar28 = fVar35 * fVar35 * fVar33 + local_180;
    local_180 = fVar33 * 0.0 + local_180;
    fVar39 = fVar34 + local_17c * 0.0;
    fVar34 = fVar34 - local_17c * 0.0;
    fVar32 = fVar31 * 0.0 * fVar33;
    fVar40 = fVar32 - fVar35 * local_17c;
    fVar32 = fVar35 * local_17c + fVar32;
    fVar33 = fVar35 * 0.0 * fVar33;
    fVar35 = fVar33 - local_17c * fVar31;
    fVar33 = fVar33 + local_17c * fVar31;
    lVar15 = *(long *)(*(long *)(lVar14 + 0x338) + 8);
    fStack_b4 = fVar28 * local_f8._4_4_ + fVar39 * (float)local_f8 + fVar35 * (float)local_f0;
    local_b8 = local_f8._4_4_ * fVar34 + (float)local_f8 * fVar27 + (float)local_f0 * fVar32;
    fStack_c4 = fVar35 * (float)local_100 + fVar28 * local_108._4_4_ + fVar39 * (float)local_108;
    local_c8 = (float)local_100 * fVar32 + (float)local_108 * fVar27 + local_108._4_4_ * fVar34;
    fStack_d4 = fVar39 * (float)local_118 + fVar28 * local_118._4_4_ + fVar35 * (float)local_110;
    local_d8 = fVar32 * (float)local_110 + fVar34 * local_118._4_4_ + fVar27 * (float)local_118;
    local_d0 = (ulong)(uint)(fVar40 * (float)local_118 + fVar33 * local_118._4_4_ +
                            local_180 * (float)local_110);
    local_c0 = (ulong)(uint)(fVar33 * local_108._4_4_ + fVar40 * (float)local_108 +
                            local_180 * (float)local_100);
    local_b0 = (ulong)(uint)(fVar33 * local_f8._4_4_ + fVar40 * (float)local_f8 +
                            local_180 * (float)local_f0);
    *(ulong *)(lVar15 + 0x1110) = CONCAT44(fStack_d4,local_d8);
    *(ulong *)(lVar15 + 0x1118) = local_d0;
    *(ulong *)(lVar15 + 0x1120) = CONCAT44(fStack_c4,local_c8);
    *(ulong *)(lVar15 + 0x1128) = local_c0;
    *(ulong *)(lVar15 + 0x1130) = CONCAT44(fStack_b4,local_b8);
    *(undefined4 *)(lVar15 + 0x1140) = 1;
    *(ulong *)(lVar15 + 0x1138) = local_b0;
    *(ulong *)(lVar15 + 0x1358) = CONCAT44(fStack_d4,local_d8);
    *(ulong *)(lVar15 + 0x1360) = local_d0;
    *(ulong *)(lVar15 + 0x1368) = CONCAT44(fStack_c4,local_c8);
    *(ulong *)(lVar15 + 0x1370) = local_c0;
    *(ulong *)(lVar15 + 0x1378) = CONCAT44(fStack_b4,local_b8);
    *(undefined4 *)(lVar15 + 5000) = 1;
    *(ulong *)(lVar15 + 0x1380) = local_b0;
    if (uVar21 != 0x200000) goto LAB_010a9ced;
    *(ulong *)(lVar15 + 0x2350) = CONCAT44(fStack_d4,local_d8);
    *(ulong *)(lVar15 + 0x2358) = local_d0;
    *(ulong *)(lVar15 + 0x2360) = CONCAT44(fStack_c4,local_c8);
    *(ulong *)(lVar15 + 0x2368) = local_c0;
    *(ulong *)(lVar15 + 0x2370) = CONCAT44(fStack_b4,local_b8);
    *(undefined4 *)(lVar15 + 0x2380) = 1;
    *(ulong *)(lVar15 + 0x2378) = local_b0;
    *(undefined8 *)(lVar15 + 0x15a0) = local_118;
    *(ulong *)(lVar15 + 0x15a8) = local_110;
    *(undefined8 *)(lVar15 + 0x15b0) = local_108;
    *(ulong *)(lVar15 + 0x15b8) = local_100;
    *(undefined8 *)(lVar15 + 0x15c0) = local_f8;
    *(undefined4 *)(lVar15 + 0x15d0) = 1;
    *(undefined8 *)(lVar15 + 0x15c8) = local_f0;
  }
  else {
    lVar14 = *(long *)(this + 0xa38);
    lVar15 = *(long *)(*(long *)(lVar14 + 0x338) + 8);
    *(undefined4 *)(lVar15 + 0x1140) = 0;
    *(undefined4 *)(lVar15 + 5000) = 0;
LAB_010a9ced:
    *(undefined4 *)(lVar15 + 0x2380) = 0;
    *(undefined4 *)(lVar15 + 0x15d0) = 0;
  }
  if (*(int *)(this + 0x2c) == 0) {
    uVar21 = *(uint *)(this + 0x120);
    fVar32 = fVar30;
    if ((int)uVar21 < 0) {
      fVar35 = fVar30;
    }
    else {
      lVar15 = (ulong)(uVar21 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar21 >> 4) * 8);
      fVar35 = (*(float *)(lVar15 + 0x2c0) * 1.6 - *(float *)(this + 0x2c0) * 1.6) + 0.0;
      if ((*(float *)(lVar15 + 0x9244) <= -0.05) || (*(float *)(lVar15 + 0x2c0) <= 1.0)) {
      }
      else {
        fVar31 = (*(float *)(lVar15 + 0x9244) + 0.05) * 0.35 * *(float *)(lVar15 + 0x2f8);
        fVar32 = 0.16;
        if (fVar31 <= 0.16) {
          fVar32 = fVar31 + 0.0;
        }
      }
    }
    if ((-1 < *(int *)(this + 0x7f8)) &&
       (lVar15 = **(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148,
       (*(byte *)(lVar15 + 0xa5) & 0x40) != 0)) {
      fVar31 = *(float *)(this + 0x814);
      lVar15 = *(long *)(lVar15 + 0x98) + (long)*(int *)(this + 0x800) * 0x148;
      fVar30 = 0.0 - *(float *)(lVar15 + 0x130) * fVar31;
      fVar32 = fVar32 - *(float *)(lVar15 + 0x134) * fVar31;
      fVar35 = fVar35 - fVar31 * *(float *)(lVar15 + 0x138);
    }
    lVar14 = *(long *)(*(long *)(lVar14 + 0x338) + 0x70);
    *(float *)(lVar14 + 0x70) = fVar30;
    *(float *)(lVar14 + 0x74) = fVar32;
    *(float *)(lVar14 + 0x78) = fVar35;
    *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) | (long)(int)_rgl_two_to_the_power_table;
  }
LAB_010a9e14:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

