// Fading_out_entity::tick()  Linux 0x10768b0

/* Fading_out_entity::tick() */

void __thiscall Fading_out_entity::tick(Fading_out_entity *this)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar20 = *(float *)(this + 0x30);
  fVar19 = (float)((&rgl_cur_msec)[*(int *)(this + 0x20)] - *(long *)(this + 0x28)) / 100000.0;
  if ((fVar20 < fVar19) || (fVar20 == 0.0)) {
    if (this[0x34] == (Fading_out_entity)0x0) {
      plVar16 = *(long **)(this + 0x18);
      local_34 = -(uint)(this[0x35] == (Fading_out_entity)0x0) & 0xff000000;
      if (*(code **)(*plVar16 + 0xe0) == rglStrategic_entity::set_factor_alpha_for_all_meshes) {
        plVar15 = (long *)plVar16[0x25];
        for (plVar9 = (long *)plVar16[0x24]; plVar9 < plVar15; plVar9 = plVar9 + 1) {
          while( true ) {
            lVar4 = *plVar9;
            *(uint *)(lVar4 + 0x164) = *(uint *)(lVar4 + 0x164) & 0xffffff | local_34;
            if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar9 = plVar9 + 1;
            *(undefined1 *)(lVar4 + 0x3c9) = 0;
            if (plVar15 <= plVar9) goto LAB_01076d7b;
          }
        }
LAB_01076d7b:
        plVar15 = (long *)plVar16[0x22];
        for (plVar9 = (long *)plVar16[0x21]; plVar9 < plVar15; plVar9 = plVar9 + 1) {
          lVar4 = *plVar9;
          iVar2 = *(int *)(lVar4 + 0xc0);
          if (0 < iVar2) {
            puVar17 = (undefined8 *)(lVar4 + 0x48);
            do {
              plVar14 = (long *)puVar17[1];
              for (plVar11 = (long *)*puVar17; plVar11 < plVar14; plVar11 = plVar11 + 1) {
                while( true ) {
                  lVar6 = *plVar11;
                  *(uint *)(lVar6 + 0x164) = *(uint *)(lVar6 + 0x164) & 0xffffff | local_34;
                  if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                  plVar11 = plVar11 + 1;
                  *(undefined1 *)(lVar6 + 0x3c9) = 0;
                  if (plVar14 <= plVar11) goto LAB_01076e08;
                }
              }
LAB_01076e08:
              puVar17 = puVar17 + 3;
            } while (puVar17 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
          }
        }
        piVar5 = (int *)plVar16[0x67];
        if (piVar5 != (int *)0x0) {
          plVar16 = *(long **)(piVar5 + 0x12);
          for (plVar15 = *(long **)(piVar5 + 0x10); plVar15 < plVar16; plVar15 = plVar15 + 1) {
            lVar4 = *plVar15;
            *(uint *)(lVar4 + 0x164) = *(uint *)(lVar4 + 0x164) & 0xffffff | local_34;
            if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) == 0x700) {
              *(undefined1 *)(lVar4 + 0x3c9) = 0;
            }
          }
          plVar16 = *(long **)(piVar5 + 0x18);
          for (plVar15 = *(long **)(piVar5 + 0x16); plVar15 < plVar16; plVar15 = plVar15 + 1) {
            lVar4 = *plVar15;
            iVar2 = *(int *)(lVar4 + 0xc0);
            if (0 < iVar2) {
              puVar17 = (undefined8 *)(lVar4 + 0x48);
              do {
                plVar9 = (long *)puVar17[1];
                for (plVar14 = (long *)*puVar17; plVar14 < plVar9; plVar14 = plVar14 + 1) {
                  while( true ) {
                    lVar6 = *plVar14;
                    *(uint *)(lVar6 + 0x164) = *(uint *)(lVar6 + 0x164) & 0xffffff | local_34;
                    if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                    plVar14 = plVar14 + 1;
                    *(undefined1 *)(lVar6 + 0x3c9) = 0;
                    if (plVar9 <= plVar14) goto LAB_01076f08;
                  }
                }
LAB_01076f08:
                puVar17 = puVar17 + 3;
              } while (puVar17 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
            }
          }
          iVar2 = *piVar5;
          if (0 < iVar2) {
            lVar4 = *(long *)(piVar5 + 2);
            puVar17 = (undefined8 *)(lVar4 + 0x1f0);
            do {
              plVar16 = (long *)puVar17[1];
              for (plVar15 = (long *)*puVar17; plVar15 < plVar16; plVar15 = plVar15 + 1) {
                while( true ) {
                  lVar6 = *plVar15;
                  *(uint *)(lVar6 + 0x164) = *(uint *)(lVar6 + 0x164) & 0xffffff | local_34;
                  if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                  plVar15 = plVar15 + 1;
                  *(undefined1 *)(lVar6 + 0x3c9) = 0;
                  if (plVar16 <= plVar15) goto LAB_01076fa0;
                }
              }
LAB_01076fa0:
              plVar16 = (long *)puVar17[4];
              for (plVar15 = (long *)puVar17[3]; plVar15 < plVar16; plVar15 = plVar15 + 1) {
                lVar6 = *plVar15;
                iVar3 = *(int *)(lVar6 + 0xc0);
                if (0 < iVar3) {
                  puVar18 = (undefined8 *)(lVar6 + 0x48);
                  do {
                    plVar9 = (long *)puVar18[1];
                    for (plVar14 = (long *)*puVar18; plVar14 < plVar9; plVar14 = plVar14 + 1) {
                      while( true ) {
                        lVar7 = *plVar14;
                        *(uint *)(lVar7 + 0x164) = *(uint *)(lVar7 + 0x164) & 0xffffff | local_34;
                        if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                        plVar14 = plVar14 + 1;
                        *(undefined1 *)(lVar7 + 0x3c9) = 0;
                        if (plVar9 <= plVar14) goto LAB_01077028;
                      }
                    }
LAB_01077028:
                    puVar18 = puVar18 + 3;
                  } while (puVar18 != (undefined8 *)(lVar6 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
                }
              }
              puVar17 = puVar17 + 0x49;
            } while (puVar17 != (undefined8 *)(lVar4 + 0x438 + (ulong)(iVar2 - 1) * 0x248));
          }
        }
      }
      else {
        (**(code **)(*plVar16 + 0xe0))(plVar16,&local_34);
      }
      *(undefined8 *)(this + 0x18) = 0;
    }
    else {
      rglScene::do_remove((rglScene *)*cur_mission,*(uint *)(*(long *)(this + 0x18) + 0x10));
      *(undefined8 *)(this + 0x18) = 0;
    }
    puVar17 = cur_mission;
    local_34 = *(uint *)(this + 0xc);
    *(undefined4 *)
     ((ulong)(local_34 & 0xf) * 0x38 + *(long *)(cur_mission[0x1b2e] + (ulong)(local_34 >> 4) * 8) +
     8) = 0;
    puVar1 = (uint *)puVar17[0x1b2c];
    if (puVar1 == (uint *)puVar17[0x1b2d]) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                ((vector<int,std::allocator<int>> *)(puVar17 + 0x1b2b),(int *)&local_34);
    }
    else {
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_34;
      }
      puVar17[0x1b2c] = puVar1 + 1;
    }
    if (*(int *)(puVar17 + 0x1b2a) - 1U == local_34) {
      *(undefined4 *)(puVar17 + 0x1b2a) = 0;
      uVar8 = *(int *)((long)puVar17 + 0xd954) - 1;
      if (-1 < (int)uVar8) {
        do {
          if (*(int *)((ulong)(uVar8 & 0xf) * 0x38 +
                       *(long *)(puVar17[0x1b2e] + (ulong)(uVar8 >> 4) * 8) + 8) != 0) {
            *(uint *)(puVar17 + 0x1b2a) = uVar8 + 1;
            break;
          }
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0xffffffff);
      }
    }
  }
  else {
    fVar20 = 1.0 - fVar19 / fVar20;
    if (fVar20 < 0.0) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = 1.0;
      if (fVar20 <= 1.0) {
        fVar19 = fVar20;
      }
    }
    if (this[0x35] == (Fading_out_entity)0x0) {
      fVar19 = 1.0 - fVar19;
    }
    plVar16 = *(long **)(this + 0x18);
    local_34 = (int)(long)(fVar19 * 255.0) << 0x18;
    if (*(code **)(*plVar16 + 0xe0) == rglStrategic_entity::set_factor_alpha_for_all_meshes) {
      plVar15 = (long *)plVar16[0x25];
      uVar13 = (undefined1)(long)(fVar19 * 255.0);
      for (plVar9 = (long *)plVar16[0x24]; plVar9 < plVar15; plVar9 = plVar9 + 1) {
        while( true ) {
          lVar4 = *plVar9;
          *(undefined1 *)(lVar4 + 0x167) = uVar13;
          if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) != 0x700) break;
          plVar9 = plVar9 + 1;
          *(undefined1 *)(lVar4 + 0x3c9) = 0;
          if (plVar15 <= plVar9) goto LAB_010769d2;
        }
      }
LAB_010769d2:
      plVar9 = (long *)plVar16[0x22];
      plVar15 = (long *)plVar16[0x21];
      for (plVar14 = plVar15; plVar14 < plVar9; plVar14 = plVar14 + 1) {
        lVar4 = *plVar14;
        iVar2 = *(int *)(lVar4 + 0xc0);
        if (0 < iVar2) {
          puVar17 = (undefined8 *)(lVar4 + 0x48);
          do {
            plVar11 = (long *)puVar17[1];
            for (plVar10 = (long *)*puVar17; plVar10 < plVar11; plVar10 = plVar10 + 1) {
              while( true ) {
                lVar6 = *plVar10;
                *(undefined1 *)(lVar6 + 0x167) = uVar13;
                if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                plVar10 = plVar10 + 1;
                *(undefined1 *)(lVar6 + 0x3c9) = 0;
                if (plVar11 <= plVar10) goto LAB_01076a62;
              }
            }
LAB_01076a62:
            puVar17 = puVar17 + 3;
          } while (puVar17 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
        }
      }
      piVar5 = (int *)plVar16[0x67];
      if (piVar5 != (int *)0x0) {
        plVar14 = *(long **)(piVar5 + 0x12);
        for (plVar11 = *(long **)(piVar5 + 0x10); plVar11 < plVar14; plVar11 = plVar11 + 1) {
          while( true ) {
            lVar4 = *plVar11;
            *(undefined1 *)(lVar4 + 0x167) = uVar13;
            if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar11 = plVar11 + 1;
            *(undefined1 *)(lVar4 + 0x3c9) = 0;
            if (plVar14 <= plVar11) goto LAB_01076ae2;
          }
        }
LAB_01076ae2:
        plVar14 = *(long **)(piVar5 + 0x18);
        for (plVar11 = *(long **)(piVar5 + 0x16); plVar11 < plVar14; plVar11 = plVar11 + 1) {
          lVar4 = *plVar11;
          iVar2 = *(int *)(lVar4 + 0xc0);
          if (0 < iVar2) {
            puVar17 = (undefined8 *)(lVar4 + 0x48);
            do {
              plVar10 = (long *)puVar17[1];
              for (plVar12 = (long *)*puVar17; plVar12 < plVar10; plVar12 = plVar12 + 1) {
                while( true ) {
                  lVar6 = *plVar12;
                  *(undefined1 *)(lVar6 + 0x167) = uVar13;
                  if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                  plVar12 = plVar12 + 1;
                  *(undefined1 *)(lVar6 + 0x3c9) = 0;
                  if (plVar10 <= plVar12) goto LAB_01076b62;
                }
              }
LAB_01076b62:
              puVar17 = puVar17 + 3;
            } while (puVar17 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
          }
        }
        iVar2 = *piVar5;
        if (0 < iVar2) {
          lVar4 = *(long *)(piVar5 + 2);
          puVar17 = (undefined8 *)(lVar4 + 0x1f0);
          do {
            plVar14 = (long *)puVar17[1];
            for (plVar11 = (long *)*puVar17; plVar11 < plVar14; plVar11 = plVar11 + 1) {
              while( true ) {
                lVar6 = *plVar11;
                *(undefined1 *)(lVar6 + 0x167) = uVar13;
                if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                plVar11 = plVar11 + 1;
                *(undefined1 *)(lVar6 + 0x3c9) = 0;
                if (plVar14 <= plVar11) goto LAB_01076bf2;
              }
            }
LAB_01076bf2:
            plVar14 = (long *)puVar17[4];
            for (plVar11 = (long *)puVar17[3]; plVar11 < plVar14; plVar11 = plVar11 + 1) {
              lVar6 = *plVar11;
              iVar3 = *(int *)(lVar6 + 0xc0);
              if (0 < iVar3) {
                puVar18 = (undefined8 *)(lVar6 + 0x48);
                do {
                  plVar10 = (long *)puVar18[1];
                  for (plVar12 = (long *)*puVar18; plVar12 < plVar10; plVar12 = plVar12 + 1) {
                    while( true ) {
                      lVar7 = *plVar12;
                      *(undefined1 *)(lVar7 + 0x167) = uVar13;
                      if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                      plVar12 = plVar12 + 1;
                      *(undefined1 *)(lVar7 + 0x3c9) = 0;
                      if (plVar10 <= plVar12) goto LAB_01076c72;
                    }
                  }
LAB_01076c72:
                  puVar18 = puVar18 + 3;
                } while (puVar18 != (undefined8 *)(lVar6 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
              }
            }
            puVar17 = puVar17 + 0x49;
          } while (puVar17 != (undefined8 *)(lVar4 + 0x438 + (ulong)(iVar2 - 1) * 0x248));
        }
      }
    }
    else {
      (**(code **)(*plVar16 + 0xe0))(plVar16,&local_34);
      plVar16 = *(long **)(this + 0x18);
      plVar15 = (long *)plVar16[0x21];
      plVar9 = (long *)plVar16[0x22];
    }
    if (((long)plVar9 - (long)plVar15 >> 3 != 0) &&
       (plVar9 = *(long **)(*plVar15 + 0x48), *(long *)(*plVar15 + 0x50) - (long)plVar9 >> 3 != 0))
    {
      lVar4 = *plVar9;
      puVar1 = (uint *)(*(long *)(lVar4 + 0x150) + 0xb0);
      *puVar1 = *puVar1 | 0x700;
      *(undefined1 *)(lVar4 + 0x3c9) = 0;
    }
    *(float *)(plVar16 + 0x61) = fVar19;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

