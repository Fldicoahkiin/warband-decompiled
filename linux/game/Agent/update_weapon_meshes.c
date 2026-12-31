// Agent::update_weapon_meshes()  Linux 0x10ab000

/* Agent::update_weapon_meshes() */

void __thiscall Agent::update_weapon_meshes(Agent *this)

{
  uint *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  Item_kind *pIVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  rglMeta_mesh *prVar16;
  Agent *pAVar17;
  int iVar18;
  undefined1 *puVar19;
  rglMeta_mesh *prVar20;
  undefined1 *puVar21;
  long lVar22;
  long in_FS_OFFSET;
  double dVar23;
  float fVar24;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  undefined1 *local_1a0;
  int local_190;
  int local_180;
  int local_17c;
  rglMeta_mesh *local_178;
  rglMeta_mesh *local_170;
  rglMeta_mesh *local_168;
  rglMeta_mesh *local_160;
  rglMeta_mesh *local_158;
  rglMeta_mesh *local_150;
  rglMeta_mesh *local_148;
  undefined8 local_140;
  undefined1 local_138 [16];
  char local_128 [11];
  char local_11d [5];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_40;
  
  lVar13 = item_kinds;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0xa38) != 0) {
    pcVar9 = local_128;
    do {
      *pcVar9 = '\0';
      pcVar9 = pcVar9 + 1;
    } while (local_11d != pcVar9);
    local_1a0 = local_138;
    pAVar17 = this + 0x910;
    puVar19 = local_1a0;
    do {
      if (-1 < *(int *)(pAVar17 + 0xac)) {
        lVar22 = *(long *)(pAVar17 + -0x40);
        if ((lVar22 != 0) &&
           (cVar6 = *(char *)((long)*(int *)(pAVar17 + 0xac) * 0xd28 + lVar13 + 0xcb0),
           *(undefined4 *)(lVar22 + 0x108) = 0, cVar6 == '\a')) {
          iVar7 = *(int *)(lVar22 + 0xc0);
          *(undefined4 *)(lVar22 + 0xc) = 0;
          if (0 < iVar7) {
            puVar15 = (undefined8 *)(lVar22 + 0x48);
            do {
              plVar2 = (long *)puVar15[1];
              for (plVar11 = (long *)*puVar15; plVar11 < plVar2; plVar11 = plVar11 + 1) {
                lVar14 = *plVar11;
                cVar6 = *(char *)(lVar14 + 0x231);
                lVar12 = lVar14;
                while (cVar6 == '\0') {
                  lVar12 = *(long *)(lVar12 + 0xb0);
                  cVar6 = *(char *)(lVar12 + 0x231);
                }
                if (0 < *(int *)(lVar12 + 0x270)) {
                  fVar24 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                          (long)*(int *)(lVar12 + 0x270) * 4);
                  uVar8 = -(uint)(fVar24 < 300.0);
                  *(uint *)(lVar14 + 0x25c) = ~uVar8 & 0x43960000 | (uint)fVar24 & uVar8;
                }
              }
              puVar15 = puVar15 + 3;
            } while (puVar15 != (undefined8 *)(lVar22 + 0x60 + (ulong)(iVar7 - 1) * 0x18));
          }
        }
        if (*(long *)(pAVar17 + -0x20) != 0) {
          *(undefined4 *)(*(long *)(pAVar17 + -0x20) + 0x108) = 0;
        }
        lVar22 = *(long *)pAVar17;
        if (lVar22 != 0) {
          iVar7 = *(int *)(lVar22 + 0xc0);
          *(undefined4 *)(lVar22 + 0x108) = 0;
          *(undefined4 *)(lVar22 + 0xc) = 0;
          if (0 < iVar7) {
            puVar15 = (undefined8 *)(lVar22 + 0x48);
            do {
              plVar2 = (long *)puVar15[1];
              for (plVar11 = (long *)*puVar15; plVar11 < plVar2; plVar11 = plVar11 + 1) {
                lVar14 = *plVar11;
                cVar6 = *(char *)(lVar14 + 0x231);
                lVar12 = lVar14;
                while (cVar6 == '\0') {
                  lVar12 = *(long *)(lVar12 + 0xb0);
                  cVar6 = *(char *)(lVar12 + 0x231);
                }
                if (0 < *(int *)(lVar12 + 0x270)) {
                  fVar24 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                          (long)*(int *)(lVar12 + 0x270) * 4);
                  *(uint *)(lVar14 + 0x25c) = (uint)fVar24 & -(uint)(fVar24 < 0.0);
                }
              }
              puVar15 = puVar15 + 3;
            } while (puVar15 != (undefined8 *)(lVar22 + 0x60 + (ulong)(iVar7 - 1) * 0x18));
          }
        }
        puVar19[3] = 0;
      }
      puVar19 = puVar19 + -1;
      pAVar17 = pAVar17 + -8;
    } while ((undefined1 *)((long)&local_140 + 4) != puVar19);
    pAVar17 = this + 0xa00;
    local_190 = 0;
    do {
      iVar7 = get_weapon_item(this,local_190);
      if (-1 < iVar7) {
        pIVar10 = (Item_kind *)((long)iVar7 * 0xd28 + item_kinds);
        uVar3 = *(ulong *)(pIVar10 + 0xcb0);
        uVar8 = (uint)uVar3 & 0xf00;
        if ((uVar3 & 0xf00) == 0) {
          uVar8 = (uint)uVar3 & 0xff;
          if (uVar8 < 0x12) {
            iVar7 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar3 & 0x3f)) & 1) == 1) & 0x14) - 1;
            if (uVar8 == 8) goto LAB_010ab404;
          }
          else {
            iVar7 = -1;
          }
          if (uVar8 == 7) {
            iVar7 = 0xc;
          }
          else if (iVar7 == -1) goto LAB_010ab210;
        }
        else if (uVar8 == 0x100) {
LAB_010ab404:
          iVar7 = 0xe;
        }
        else if (uVar8 == 0x200) {
          iVar7 = 0x13;
        }
        else {
          iVar7 = 0xc;
          if (uVar8 != 0x300) goto LAB_010ab210;
        }
        Item_kind::get_weapon_frame(&local_118,pIVar10);
        iVar18 = *(int *)pAVar17;
        local_1ac = (float)local_e8;
        local_1b0 = local_e8._4_4_;
        local_1b8 = (float)local_e0;
        prVar20 = *(rglMeta_mesh **)(this + (long)(iVar18 + 9) * 8 + 0x870);
        if (prVar20 != (rglMeta_mesh *)0x0) {
          if (iVar7 == 0x13) {
            if (((*(int *)(this + 0x828) == -1) || (*(int *)(this + 0x830) == -1)) ||
               ((*(byte *)(*(long *)(**(long **)(this + 0x858) +
                                     (long)*(int *)(this + 0x828) * 0x148 + 0x98) +
                           (long)*(int *)(this + 0x830) * 0x148 + 7) & 4) == 0)) {
              lVar22 = 0x2b58;
              lVar13 = *(long *)(this + 0xa38);
            }
            else {
              lVar13 = *(long *)(this + 0xa38);
              fVar24 = *(float *)(*(long *)(*(long *)(lVar13 + 0x338) + 0x70) + 0x100);
              if ((fVar24 < 0.01) || (0.99 <= fVar24)) {
                lVar22 = 0x2b58;
              }
              else {
                local_118 = *(undefined8 *)(prVar20 + 200);
                iVar7 = 0;
                puVar19 = game_variables_ini;
                local_110 = *(undefined8 *)(prVar20 + 0xd0);
                local_108 = *(undefined8 *)(prVar20 + 0xd8);
                local_100 = *(undefined8 *)(prVar20 + 0xe0);
                local_f8 = *(undefined8 *)(prVar20 + 0xe8);
                local_f0 = *(undefined8 *)(prVar20 + 0xf0);
                local_e8 = *(undefined8 *)(prVar20 + 0xf8);
                local_e0 = *(undefined8 *)(prVar20 + 0x100);
                puVar21 = game_variables_ini;
                rglString::rglString((rglString *)&local_d8,"musket_left_hand_x_dif");
                if (0 < (int)game_variables_ini._1245184_4_) {
                  do {
                    /* try { // try from 010abb68 to 010abb8f has its CatchHandler @ 010abe43 */
                    cVar6 = rglString::same_as((rglString *)puVar21,(rglString *)&local_d8);
                    if (cVar6 != '\0') {
                      pcVar9 = (char *)rglString::char_p((rglString *)
                                                         (game_variables_ini +
                                                         (long)iVar7 * 0x130 + 0x98));
                      dVar23 = strtod(pcVar9,(char **)0x0);
                      local_1ac = (float)dVar23;
                      goto LAB_010abba8;
                    }
                    iVar7 = iVar7 + 1;
                    puVar21 = puVar21 + 0x130;
                  } while (iVar7 < (int)game_variables_ini._1245184_4_);
                }
                local_1ac = 0.0;
LAB_010abba8:
                iVar7 = 0;
                puVar21 = game_variables_ini;
                rglString::~rglString((rglString *)&local_d8);
                rglString::rglString((rglString *)&local_d8,"musket_left_hand_y_dif");
                if (0 < (int)game_variables_ini._1245184_4_) {
                  do {
                    /* try { // try from 010abbe8 to 010abc0f has its CatchHandler @ 010abe6f */
                    cVar6 = rglString::same_as((rglString *)puVar21,(rglString *)&local_d8);
                    if (cVar6 != '\0') {
                      pcVar9 = (char *)rglString::char_p((rglString *)
                                                         (game_variables_ini +
                                                         (long)iVar7 * 0x130 + 0x98));
                      dVar23 = strtod(pcVar9,(char **)0x0);
                      local_1b0 = (float)dVar23;
                      goto LAB_010abc28;
                    }
                    iVar7 = iVar7 + 1;
                    puVar21 = puVar21 + 0x130;
                  } while (iVar7 < (int)game_variables_ini._1245184_4_);
                }
                local_1b0 = 0.0;
LAB_010abc28:
                iVar7 = 0;
                rglString::~rglString((rglString *)&local_d8);
                rglString::rglString((rglString *)&local_d8,"musket_left_hand_z_dif");
                if (0 < (int)game_variables_ini._1245184_4_) {
                  do {
                    /* try { // try from 010abc62 to 010abc89 has its CatchHandler @ 010abe5b */
                    cVar6 = rglString::same_as((rglString *)puVar19,(rglString *)&local_d8);
                    if (cVar6 != '\0') {
                      pcVar9 = (char *)rglString::char_p((rglString *)
                                                         (game_variables_ini +
                                                         (long)iVar7 * 0x130 + 0x98));
                      dVar23 = strtod(pcVar9,(char **)0x0);
                      local_1b8 = (float)dVar23;
                      goto LAB_010abca1;
                    }
                    iVar7 = iVar7 + 1;
                    puVar19 = puVar19 + 0x130;
                  } while (iVar7 < (int)game_variables_ini._1245184_4_);
                }
                local_1b8 = 0.0;
LAB_010abca1:
                lVar22 = 0x1ff0;
                iVar7 = 0xe;
                rglString::~rglString((rglString *)&local_d8);
                lVar13 = *(long *)(this + 0xa38);
                prVar20 = *(rglMeta_mesh **)(this + (long)(*(int *)pAVar17 + 9) * 8 + 0x870);
              }
            }
          }
          else {
            lVar13 = *(long *)(this + 0xa38);
            lVar22 = (long)iVar7 * 0x248;
          }
          *(undefined4 *)(prVar20 + 0x108) = 0xffff;
          if (*(int *)(prVar20 + 0xc0) < 1) {
            *(undefined4 *)(prVar20 + 0xc) = 0;
          }
          else {
            prVar16 = prVar20 + 0x50;
            lVar14 = (ulong)(*(int *)(prVar20 + 0xc0) - 1) * 0x18;
            do {
              plVar2 = *(long **)prVar16;
              plVar11 = *(long **)(prVar16 + -8);
              if ((long)plVar2 - (long)plVar11 >> 3 != 0) {
                do {
                  lVar12 = *plVar11;
                  if (*(int *)(lVar12 + 0x2c4) != 0) {
                    *(undefined4 *)(lVar12 + 0x2c4) = 0;
                    *(undefined1 *)(lVar12 + 0x3c9) = 0;
                  }
                  plVar11 = plVar11 + 1;
                } while (plVar11 != plVar2);
              }
              prVar16 = prVar16 + 0x18;
            } while (prVar20 + lVar14 + 0x68 != prVar16);
            prVar16 = prVar20 + 0x48;
            *(undefined4 *)(prVar20 + 0xc) = 0;
            do {
              plVar2 = *(long **)(prVar16 + 8);
              for (plVar11 = *(long **)prVar16; plVar11 < plVar2; plVar11 = plVar11 + 1) {
                lVar12 = *plVar11;
                cVar6 = *(char *)(lVar12 + 0x231);
                lVar4 = lVar12;
                while (cVar6 == '\0') {
                  lVar4 = *(long *)(lVar4 + 0xb0);
                  cVar6 = *(char *)(lVar4 + 0x231);
                }
                if (0 < *(int *)(lVar4 + 0x270)) {
                  fVar24 = (float)*(int *)(*(long *)(lVar4 + 0x268) + -4 +
                                          (long)*(int *)(lVar4 + 0x270) * 4);
                  *(uint *)(lVar12 + 0x25c) = (uint)fVar24 & -(uint)(fVar24 < 0.0);
                }
              }
              prVar16 = prVar16 + 0x18;
            } while (prVar20 + lVar14 + 0x60 != prVar16);
          }
          piVar5 = *(int **)(lVar13 + 0x338);
          local_170 = prVar20;
          lVar13 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(piVar5 + 0x16),*(undefined8 *)(piVar5 + 0x18),
                              &local_170);
          if (lVar13 == *(long *)(piVar5 + 0x18)) {
            lVar13 = *(long *)(piVar5 + 2);
            if (0 < *piVar5) {
              lVar14 = 0;
              iVar18 = 0;
              do {
                lVar12 = std::
                         __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                   (*(undefined8 *)(lVar13 + lVar14 + 0x208),
                                    *(undefined8 *)(lVar13 + lVar14 + 0x210),&local_170);
                lVar13 = *(long *)(piVar5 + 2);
                if (lVar12 != *(long *)(lVar13 + lVar14 + 0x210)) {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                             (lVar13 + lVar14 + 0x208),lVar12);
                  lVar13 = *(long *)(piVar5 + 2);
                  break;
                }
                iVar18 = iVar18 + 1;
                lVar14 = lVar14 + 0x248;
              } while (iVar18 < *piVar5);
            }
          }
          else {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar5 + 0x16),lVar13
                      );
            lVar13 = *(long *)(piVar5 + 2);
          }
          lVar13 = lVar13 + lVar22;
          *(undefined8 *)(prVar20 + 200) = local_118;
          local_e8 = CONCAT44(local_1b0,local_1ac);
          local_e0 = CONCAT44(local_e0._4_4_,local_1b8);
          *(undefined8 *)(prVar20 + 0xd0) = local_110;
          *(undefined8 *)(prVar20 + 0xd8) = local_108;
          *(undefined8 *)(prVar20 + 0xe0) = local_100;
          *(undefined8 *)(prVar20 + 0xe8) = local_f8;
          *(undefined8 *)(prVar20 + 0xf0) = local_f0;
          *(undefined8 *)(prVar20 + 0xf8) = local_e8;
          *(undefined8 *)(prVar20 + 0x100) = local_e0;
          plVar2 = *(long **)(lVar13 + 0x210);
          local_178 = prVar20;
          if (plVar2 == *(long **)(lVar13 + 0x218)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
            _M_emplace_back_aux<rglMeta_mesh*const&>
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar13 + 0x208),
                       &local_178);
            iVar18 = *(int *)pAVar17;
          }
          else {
            lVar22 = 0;
            if (plVar2 != (long *)0x0) {
              *plVar2 = (long)prVar20;
              lVar22 = *(long *)(lVar13 + 0x210);
            }
            *(long *)(lVar13 + 0x210) = lVar22 + 8;
            iVar18 = *(int *)pAVar17;
          }
        }
        prVar20 = *(rglMeta_mesh **)(this + (long)(iVar18 + 0xd) * 8 + 0x870);
        if (prVar20 != (rglMeta_mesh *)0x0) {
          lVar13 = *(long *)(this + 0xa38);
          *(undefined4 *)(prVar20 + 0x108) = 0xffff;
          piVar5 = *(int **)(lVar13 + 0x338);
          local_160 = prVar20;
          lVar13 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(piVar5 + 0x16),*(undefined8 *)(piVar5 + 0x18),
                              &local_160);
          if (lVar13 == *(long *)(piVar5 + 0x18)) {
            if (*piVar5 < 1) goto LAB_010ab70f;
            lVar13 = *(long *)(piVar5 + 2);
            iVar18 = 0;
            lVar22 = 0;
            do {
              lVar14 = std::
                       __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                 (*(undefined8 *)(lVar13 + lVar22 + 0x208),
                                  *(undefined8 *)(lVar13 + lVar22 + 0x210),&local_160);
              lVar13 = *(long *)(piVar5 + 2);
              if (lVar14 != *(long *)(lVar13 + lVar22 + 0x210)) {
                std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                          ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                           (lVar13 + lVar22 + 0x208),lVar14);
                lVar13 = *(long *)(piVar5 + 2);
                break;
              }
              iVar18 = iVar18 + 1;
              lVar22 = lVar22 + 0x248;
            } while (iVar18 < *piVar5);
          }
          else {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar5 + 0x16),lVar13
                      );
LAB_010ab70f:
            lVar13 = *(long *)(piVar5 + 2);
          }
          *(undefined8 *)(prVar20 + 200) = local_118;
          local_e8 = CONCAT44(local_1b0,local_1ac);
          local_e0 = CONCAT44(local_e0._4_4_,local_1b8);
          *(undefined8 *)(prVar20 + 0xd0) = local_110;
          *(undefined8 *)(prVar20 + 0xd8) = local_108;
          *(undefined8 *)(prVar20 + 0xe0) = local_100;
          *(undefined8 *)(prVar20 + 0xe8) = local_f8;
          *(undefined8 *)(prVar20 + 0xf0) = local_f0;
          *(undefined8 *)(prVar20 + 0xf8) = local_e8;
          *(undefined8 *)(prVar20 + 0x100) = local_e0;
          lVar13 = lVar13 + (long)iVar7 * 0x248;
          plVar2 = *(long **)(lVar13 + 0x210);
          local_168 = prVar20;
          if (plVar2 == *(long **)(lVar13 + 0x218)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
            _M_emplace_back_aux<rglMeta_mesh*const&>
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar13 + 0x208),
                       &local_168);
            iVar18 = *(int *)pAVar17;
          }
          else {
            lVar22 = 0;
            if (plVar2 != (long *)0x0) {
              *plVar2 = (long)prVar20;
              lVar22 = *(long *)(lVar13 + 0x210);
            }
            *(long *)(lVar13 + 0x210) = lVar22 + 8;
            iVar18 = *(int *)pAVar17;
          }
        }
        uVar3 = *(ulong *)(pIVar10 + 0xcb8);
        if ((uVar3 & 0x7f0000000) == 0) {
          lVar13 = *(long *)(this + (long)(iVar18 + 0x11) * 8 + 0x870);
          if (lVar13 != 0) {
            if ((uVar3 & 0x800000000) == 0) goto LAB_010ab915;
LAB_010ab844:
            iVar7 = *(int *)(lVar13 + 0xc0);
            *(undefined4 *)(lVar13 + 0xc) = 0;
            if (0 < iVar7) {
              puVar15 = (undefined8 *)(lVar13 + 0x48);
              do {
                plVar2 = (long *)puVar15[1];
                for (plVar11 = (long *)*puVar15; plVar11 < plVar2; plVar11 = plVar11 + 1) {
                  lVar22 = *plVar11;
                  cVar6 = *(char *)(lVar22 + 0x231);
                  lVar14 = lVar22;
                  while (cVar6 == '\0') {
                    lVar14 = *(long *)(lVar14 + 0xb0);
                    cVar6 = *(char *)(lVar14 + 0x231);
                  }
                  if (0 < *(int *)(lVar14 + 0x270)) {
                    fVar24 = (float)*(int *)(*(long *)(lVar14 + 0x268) + -4 +
                                            (long)*(int *)(lVar14 + 0x270) * 4);
                    uVar8 = -(uint)(fVar24 < 10.0);
                    *(uint *)(lVar22 + 0x25c) = ~uVar8 & 0x41200000 | (uint)fVar24 & uVar8;
                  }
                }
                puVar15 = puVar15 + 3;
              } while ((undefined8 *)(lVar13 + 0x60 + (ulong)(iVar7 - 1) * 0x18) != puVar15);
            }
          }
        }
        else if ((uVar3 & 0x800000000) == 0) {
          local_138[iVar18] = 1;
          lVar13 = *(long *)(this + (long)(iVar18 + 0x11) * 8 + 0x870);
          if (lVar13 != 0) {
LAB_010ab915:
            *(undefined4 *)(lVar13 + 0x108) = 0;
          }
        }
        else {
          lVar13 = *(long *)(this + (long)(iVar18 + 0x11) * 8 + 0x870);
          if (lVar13 != 0) goto LAB_010ab844;
        }
      }
LAB_010ab210:
      local_190 = local_190 + 1;
      pAVar17 = pAVar17 + 4;
    } while (local_190 != 2);
    pAVar17 = this + 0x9bc;
    do {
      if (-1 < *(int *)pAVar17) {
        pIVar10 = (Item_kind *)((long)*(int *)pAVar17 * 0xd28 + item_kinds);
        if ((*(ulong *)(pIVar10 + 0xcb8) & 0x7f0000000) != 0) {
          Item_kind::get_holster_frame(pIVar10,(rglMatrix_frame *)&local_d8,&local_180,&local_17c);
          if (((local_128[local_17c] == '\0') && (local_1a0[3] == '\0')) &&
             ((pIVar10[0xcb0] != (Item_kind)0x7 || (*(short *)(pAVar17 + 4) != 0)))) {
            local_128[local_17c] = '\x01';
            if (*(long *)(pAVar17 + -0xac) == 0) {
              prVar20 = *(rglMeta_mesh **)(pAVar17 + -0xec);
              if (prVar20 != (rglMeta_mesh *)0x0) {
                lVar13 = *(long *)(this + 0xa38);
                *(undefined4 *)(prVar20 + 0x108) = 0xffff;
                piVar5 = *(int **)(lVar13 + 0x338);
                local_150 = prVar20;
                lVar13 = std::
                         __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                   (*(undefined8 *)(piVar5 + 0x16),*(undefined8 *)(piVar5 + 0x18),
                                    &local_150);
                if (lVar13 == *(long *)(piVar5 + 0x18)) {
                  lVar13 = *(long *)(piVar5 + 2);
                  if (0 < *piVar5) {
                    lVar22 = 0;
                    iVar7 = 0;
                    do {
                      lVar14 = std::
                               __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                         (*(undefined8 *)(lVar13 + lVar22 + 0x208),
                                          *(undefined8 *)(lVar13 + lVar22 + 0x210),&local_150);
                      lVar13 = *(long *)(piVar5 + 2);
                      if (lVar14 != *(long *)(lVar13 + lVar22 + 0x210)) {
                        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                                   (lVar13 + lVar22 + 0x208),lVar14);
                        lVar13 = *(long *)(piVar5 + 2);
                        break;
                      }
                      iVar7 = iVar7 + 1;
                      lVar22 = lVar22 + 0x248;
                    } while (iVar7 < *piVar5);
                  }
                }
                else {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar5 + 0x16),
                             lVar13);
                  lVar13 = *(long *)(piVar5 + 2);
                }
                *(undefined8 *)(prVar20 + 200) = local_d8;
                *(undefined8 *)(prVar20 + 0xd0) = local_d0;
                *(undefined8 *)(prVar20 + 0xd8) = local_c8;
                *(undefined8 *)(prVar20 + 0xe0) = local_c0;
                *(undefined8 *)(prVar20 + 0xe8) = local_b8;
                *(undefined8 *)(prVar20 + 0xf0) = local_b0;
                *(undefined8 *)(prVar20 + 0xf8) = local_a8;
                *(undefined8 *)(prVar20 + 0x100) = local_a0;
                lVar13 = lVar13 + (long)local_180 * 0x248;
                plVar2 = *(long **)(lVar13 + 0x210);
                local_158 = prVar20;
                if (plVar2 == *(long **)(lVar13 + 0x218)) {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
                  _M_emplace_back_aux<rglMeta_mesh*const&>
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar13 + 0x208)
                             ,&local_158);
                }
                else {
                  lVar22 = 0;
                  if (plVar2 != (long *)0x0) {
                    *plVar2 = (long)prVar20;
                    lVar22 = *(long *)(lVar13 + 0x210);
                  }
                  *(long *)(lVar13 + 0x210) = lVar22 + 8;
                }
              }
              prVar20 = *(rglMeta_mesh **)(pAVar17 + -0xcc);
              if (prVar20 != (rglMeta_mesh *)0x0) {
                lVar13 = *(long *)(this + 0xa38);
                *(undefined4 *)(prVar20 + 0x108) = 0xffff;
                piVar5 = *(int **)(lVar13 + 0x338);
                local_140 = prVar20;
                lVar13 = std::
                         __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                   (*(undefined8 *)(piVar5 + 0x16),*(undefined8 *)(piVar5 + 0x18),
                                    &local_140);
                if (lVar13 == *(long *)(piVar5 + 0x18)) {
                  if (*piVar5 < 1) goto LAB_010ac0ad;
                  lVar13 = *(long *)(piVar5 + 2);
                  lVar22 = 0;
                  iVar7 = 0;
                  do {
                    lVar14 = std::
                             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                                       (*(undefined8 *)(lVar13 + lVar22 + 0x208),
                                        *(undefined8 *)(lVar13 + lVar22 + 0x210),&local_140);
                    lVar13 = *(long *)(piVar5 + 2);
                    if (lVar14 != *(long *)(lVar13 + lVar22 + 0x210)) {
                      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                                 (lVar13 + lVar22 + 0x208),lVar14);
                      lVar13 = *(long *)(piVar5 + 2);
                      break;
                    }
                    iVar7 = iVar7 + 1;
                    lVar22 = lVar22 + 0x248;
                  } while (iVar7 < *piVar5);
                }
                else {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar5 + 0x16),
                             lVar13);
LAB_010ac0ad:
                  lVar13 = *(long *)(piVar5 + 2);
                }
                *(undefined8 *)(prVar20 + 200) = local_d8;
                *(undefined8 *)(prVar20 + 0xd0) = local_d0;
                *(undefined8 *)(prVar20 + 0xd8) = local_c8;
                *(undefined8 *)(prVar20 + 0xe0) = local_c0;
                *(undefined8 *)(prVar20 + 0xe8) = local_b8;
                *(undefined8 *)(prVar20 + 0xf0) = local_b0;
                *(undefined8 *)(prVar20 + 0xf8) = local_a8;
                *(undefined8 *)(prVar20 + 0x100) = local_a0;
                lVar13 = lVar13 + (long)local_180 * 0x248;
                plVar2 = *(long **)(lVar13 + 0x210);
                local_148 = prVar20;
                if (plVar2 == *(long **)(lVar13 + 0x218)) {
                  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
                  _M_emplace_back_aux<rglMeta_mesh*const&>
                            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar13 + 0x208)
                             ,&local_148);
                }
                else {
                  lVar22 = 0;
                  if (plVar2 != (long *)0x0) {
                    *plVar2 = (long)prVar20;
                    lVar22 = *(long *)(lVar13 + 0x210);
                  }
                  *(long *)(lVar13 + 0x210) = lVar22 + 8;
                }
              }
            }
            else {
              *(undefined4 *)(*(long *)(pAVar17 + -0xac) + 0x108) = 0xffff;
            }
          }
        }
      }
      pAVar17 = pAVar17 + -8;
      local_1a0 = local_1a0 + -1;
    } while (pAVar17 != this + 0x99c);
    if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) &&
       (*(int *)(cur_game + 0x14174) != 0)) {
      pAVar17 = this + 0x9a4;
      iVar7 = 0;
      do {
        if (((-1 < *(int *)pAVar17) &&
            (pIVar10 = (Item_kind *)((long)*(int *)pAVar17 * 0xd28 + item_kinds),
            (*(ulong *)(pIVar10 + 0xcb8) & 0x7f0000000) != 0)) &&
           (Item_kind::get_holster_frame(pIVar10,(rglMatrix_frame *)&local_d8,&local_180,&local_17c)
           , local_180 - 7U < 3)) {
          if ((*(int *)(this + 0xa00) != iVar7) &&
             ((*(int *)(this + 0xa04) != iVar7 || (*(int *)(this + 0xa10) != 0)))) {
            if (*(long *)(pAVar17 + -0xec) != 0) {
              puVar1 = (uint *)(*(long *)(pAVar17 + -0xec) + 0x108);
              *puVar1 = *puVar1 & 0x2000;
            }
            if (*(long *)(pAVar17 + -0xcc) != 0) {
              puVar1 = (uint *)(*(long *)(pAVar17 + -0xcc) + 0x108);
              *puVar1 = *puVar1 & 0x2000;
            }
          }
          if (*(long *)(pAVar17 + -0xac) != 0) {
            puVar1 = (uint *)(*(long *)(pAVar17 + -0xac) + 0x108);
            *puVar1 = *puVar1 & 0x2000;
          }
        }
        iVar7 = iVar7 + 1;
        pAVar17 = pAVar17 + 8;
      } while (iVar7 != 4);
    }
    update_quiver_meshes(this);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

