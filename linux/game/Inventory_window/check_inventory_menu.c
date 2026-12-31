// Inventory_window::check_inventory_menu(int)  Linux 0xfa7c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Inventory_window::check_inventory_menu(int) */

void Inventory_window::check_inventory_menu(int param_1)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined4 in_register_0000003c;
  Inventory_window *this;
  int iVar11;
  Inventory_window *pIVar12;
  Inventory_window *pIVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  rglString *prVar17;
  rglString *prVar18;
  long in_FS_OFFSET;
  Inventory_window *local_68;
  Inventory_window *local_58;
  float local_48;
  float local_44;
  long local_40;
  
  this = (Inventory_window *)CONCAT44(in_register_0000003c,param_1);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < *(int *)(this + 0xdc0)) {
    iVar9 = 0;
    iVar14 = *(int *)(cur_game + 0x74c);
    pIVar12 = this;
    if (iVar14 == *(int *)(cur_game + 0x750)) goto LAB_00fa7efd;
    do {
      lVar16 = (long)iVar14;
      lVar5 = lVar16 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if ((*(byte *)(lVar5 + 0x268) & 0x10) == 0) {
        iVar15 = 0x5a;
      }
      else {
        uVar3 = *(ushort *)(lVar5 + 0x2a6) & 0xf;
        if ((int)skills._6220_4_ < (int)uVar3) {
          uVar3 = skills._6220_4_;
        }
        if (uVar3 < 0xb) {
          iVar15 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
          if (iVar15 < 1) goto LAB_00fa7ec2;
        }
        else {
          iVar15 = 0x60;
        }
      }
      do {
        lVar5 = 0;
        do {
          while( true ) {
            plVar1 = *(long **)(pIVar12 + lVar5 * 8 + 0x1c0);
            if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
              uVar3 = *(uint *)(plVar1 + 0x1b);
              *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffffffb;
              bVar2 = (byte)(uVar3 >> 2) & 1;
            }
            else {
              bVar2 = (**(code **)(*plVar1 + 0xb8))();
            }
            if (bVar2 == 0) break;
            _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
            if (DAT_020b0e40 != (long *)0x0) {
              (**(code **)(*DAT_020b0e40 + 8))();
            }
            _DAT_020b504c = 0xffffffff;
            _DAT_020b5050 = 0xff101010;
            prVar18 = (rglString *)&DAT_020b1230;
            do {
              prVar17 = prVar18 + 0x98;
              rglString::operator=(prVar18,"");
              prVar18 = prVar17;
            } while (prVar17 != (rglString *)&DAT_020b41b0);
            lVar5 = lVar5 + 1;
            _DAT_020b4484 = 0;
            _DAT_020b4488 = 0xbcf5c28f;
            _DAT_020b4480 = 0;
            DAT_020b0e40 = (long *)0x0;
            _DAT_020b5070 = 0;
            if (iVar15 <= (int)lVar5) goto LAB_00fa7dcd;
          }
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar15);
LAB_00fa7dcd:
        lVar5 = 0;
        do {
          plVar1 = *(long **)(pIVar12 + lVar5 * 8 + 0x1c0);
          if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
            uVar3 = *(uint *)(plVar1 + 0x1b);
            *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffffffd;
            bVar2 = (byte)(uVar3 >> 1) & 1;
          }
          else {
            bVar2 = (**(code **)(*plVar1 + 0xb8))();
          }
          if ((bVar2 != 0) && (*(int *)(this + 0xf8c) == 0)) {
            lVar8 = lVar16 * 0x1070 + *(long *)(cur_game + 0x141a8);
            lVar6 = (long)(int)lVar5 + 0x5e;
            if (-1 < *(int *)(lVar8 + lVar6 * 8)) {
              local_44 = *(float *)(*(long *)(pIVar12 + lVar5 * 8 + 0x1c0) + 0x1a8) + 0.044;
              local_48 = *(float *)(*(long *)(pIVar12 + lVar5 * 8 + 0x1c0) + 0x1a4) + 0.044;
              setup_slot_item_overlay
                        (this,(Item *)(lVar8 + lVar6 * 8),(rglVec2 *)&local_48,iVar9,(int)lVar5,100)
              ;
            }
          }
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar15);
LAB_00fa7ec2:
        iVar9 = iVar9 + 1;
        if (*(int *)(this + 0xdc0) <= iVar9) goto LAB_00fa7f36;
        iVar14 = *(int *)(cur_game + 0x74c);
        if (iVar9 != 0) {
          iVar14 = *(int *)(this + 0x18);
        }
        pIVar12 = pIVar12 + 0x300;
        if (iVar14 != *(int *)(cur_game + 0x750)) break;
LAB_00fa7efd:
        iVar15 = 9;
        lVar16 = (long)iVar14;
      } while (*(int *)(this + 8) == 0);
    } while( true );
  }
LAB_00fa7f36:
  if (0 < *(int *)(this + 0xdc4)) {
    iVar14 = 0;
    iVar9 = *(int *)(cur_game + 0x74c);
    pIVar12 = this;
    do {
      pIVar13 = pIVar12 + 0xdd0;
      do {
        while (plVar1 = *(long **)pIVar13, plVar1 == (long *)0x0) {
LAB_00fa7f9b:
          pIVar13 = pIVar13 + 8;
          if (pIVar12 + 0xe20 == pIVar13) goto LAB_00fa806a;
        }
        if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
          uVar3 = *(uint *)(plVar1 + 0x1b);
          *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffffffb;
          bVar2 = (byte)(uVar3 >> 2) & 1;
        }
        else {
          bVar2 = (**(code **)(*plVar1 + 0xb8))();
        }
        if ((bVar2 == 0) || (*(int *)(this + 0xf8c) != 0)) goto LAB_00fa7f9b;
        _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
        if (DAT_020b0e40 != (long *)0x0) {
          (**(code **)(*DAT_020b0e40 + 8))();
        }
        _DAT_020b504c = 0xffffffff;
        _DAT_020b5050 = 0xff101010;
        prVar18 = (rglString *)&DAT_020b1230;
        do {
          prVar17 = prVar18 + 0x98;
          rglString::operator=(prVar18,"");
          prVar18 = prVar17;
        } while (prVar17 != (rglString *)&DAT_020b41b0);
        pIVar13 = pIVar13 + 8;
        _DAT_020b4484 = 0;
        _DAT_020b4488 = 0xbcf5c28f;
        _DAT_020b4480 = 0;
        DAT_020b0e40 = (long *)0x0;
        _DAT_020b5070 = 0;
      } while (pIVar12 + 0xe20 != pIVar13);
LAB_00fa806a:
      lVar5 = 0;
      do {
        plVar1 = *(long **)(pIVar12 + lVar5 * 8 + 0xdd0);
        if (plVar1 != (long *)0x0) {
          if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
            uVar3 = *(uint *)(plVar1 + 0x1b);
            *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffffffd;
            bVar2 = (byte)(uVar3 >> 1) & 1;
          }
          else {
            bVar2 = (**(code **)(*plVar1 + 0xb8))();
          }
          if ((bVar2 != 0) && (*(int *)(this + 0xf8c) == 0)) {
            lVar6 = (long)iVar9 * 0x1070 + *(long *)(cur_game + 0x141a8);
            lVar16 = (long)(int)lVar5 + 0x200;
            if (-1 < *(int *)(lVar6 + 8 + lVar16 * 8)) {
              local_44 = *(float *)(*(long *)(pIVar12 + lVar5 * 8 + 0xdd0) + 0x1a8) + 0.044;
              local_48 = *(float *)(*(long *)(pIVar12 + lVar5 * 8 + 0xdd0) + 0x1a4) + 0.044;
              setup_slot_item_overlay
                        (this,(Item *)(lVar6 + 8 + lVar16 * 8),(rglVec2 *)&local_48,2,(int)lVar5,100
                        );
            }
          }
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 10);
      iVar14 = iVar14 + 1;
      if (*(int *)(this + 0xdc4) <= iVar14) break;
      iVar9 = *(int *)(cur_game + 0x74c);
      if (iVar14 != 0) {
        iVar9 = *(int *)(this + 0x18);
      }
      pIVar12 = pIVar12 + 0x50;
    } while( true );
  }
  if (*(int *)(this + 0xf8c) != 0) {
    rglWindow_manager::set_overlay_mesh
              ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
  }
  if (*(int *)(this + 0xdc0) < 1) {
    if (0 < *(int *)(this + 0xdc4)) goto LAB_00fa86f6;
  }
  else {
    local_58 = this + 0x150;
    iVar9 = 0;
    pIVar12 = this;
    do {
      plVar1 = *(long **)local_58;
      if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
        uVar3 = *(uint *)(plVar1 + 0x1b);
        *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffeffff;
        bVar2 = (byte)(uVar3 >> 0x10) & 1;
      }
      else {
        bVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
      }
      if (bVar2 != 0) {
        iVar14 = *(int *)(cur_game + 0x74c);
        if (iVar9 != 0) {
          iVar14 = *(int *)(this + 0x18);
        }
        if ((iVar14 != *(int *)(cur_game + 0x750)) || (iVar15 = 9, *(int *)(this + 8) != 0)) {
          lVar5 = (long)iVar14 * 0x1070 + *(long *)(cur_game + 0x141a8);
          if ((*(byte *)(lVar5 + 0x268) & 0x10) == 0) {
            iVar15 = 0x5a;
          }
          else {
            uVar3 = *(ushort *)(lVar5 + 0x2a6) & 0xf;
            if ((int)skills._6220_4_ < (int)uVar3) {
              uVar3 = skills._6220_4_;
            }
            if (uVar3 < 0xb) {
              iVar15 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
              if (iVar15 < 1) goto LAB_00fa8445;
            }
            else {
              iVar15 = 0x60;
            }
          }
        }
        lVar5 = (long)iVar14 * 0x1070;
        lVar16 = 0;
        do {
          plVar1 = *(long **)(pIVar12 + lVar16 * 8 + 0x1c0);
          iVar11 = (int)lVar16;
          if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
            uVar3 = *(uint *)(plVar1 + 0x1b);
            *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffeffff;
            bVar2 = (byte)(uVar3 >> 0x10) & 1;
          }
          else {
            bVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
          }
          if (bVar2 != 0) {
            if ((*(int *)(this + 0xf8c) == 0) || (iVar9 == 0)) {
              lVar6 = lVar5 + *(long *)(cur_game + 0x141a8);
              iVar7 = iVar11;
            }
            else {
              lVar6 = lVar5 + *(long *)(cur_game + 0x141a8);
              if ((*(byte *)(lVar6 + 0x268) & 0x10) == 0) {
                iVar10 = 0x5a;
LAB_00fa8332:
                lVar8 = 0;
                do {
                  iVar7 = (int)lVar8;
                  if (*(int *)(lVar6 + 0x2f0 + lVar8 * 8) == -1) {
                    if ((iVar14 == *(int *)(cur_game + 0x750)) && (*(int *)(this + 8) == 0)) {
                      if (8 < iVar7) {
                        iVar7 = iVar11;
                      }
                    }
                    goto LAB_00fa8365;
                  }
                  lVar8 = lVar8 + 1;
                } while ((int)lVar8 < iVar10);
              }
              else {
                uVar3 = *(ushort *)(lVar6 + 0x2a6) & 0xf;
                if ((int)skills._6220_4_ < (int)uVar3) {
                  uVar3 = skills._6220_4_;
                }
                if (10 < uVar3) {
                  iVar10 = 0x60;
                  goto LAB_00fa8332;
                }
                iVar10 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
                if (0 < iVar10) goto LAB_00fa8332;
              }
              iVar7 = iVar11;
            }
LAB_00fa8365:
            check_slot(this,(Item *)(lVar6 + 0x2f0 + (long)iVar7 * 8),iVar9,iVar7);
            lVar6 = lVar5 + *(long *)(cur_game + 0x141a8);
            if (-1 < *(int *)(lVar6 + ((long)iVar11 + 0x5e) * 8)) {
              local_44 = *(float *)(*(long *)(pIVar12 + lVar16 * 8 + 0x1c0) + 0x1a8) + 0.044;
              local_48 = *(float *)(*(long *)(pIVar12 + lVar16 * 8 + 0x1c0) + 0x1a4) + 0.044;
              setup_slot_item_overlay
                        (this,(Item *)(lVar6 + ((long)iVar11 + 0x5e) * 8),(rglVec2 *)&local_48,iVar9
                         ,iVar11,100);
            }
            if (((((DAT_0449e314 != 0) || (DAT_0449e514 != 0)) || (DAT_0449e380 != 0)) ||
                (DAT_0449e580 != 0)) &&
               ((*(int *)(this + 0xf8c) != 0 && (*(int *)(this + 0xdc0) == 2)))) {
              iVar11 = *(int *)(cur_game + 0x74c);
              if (iVar9 == 0) {
                iVar11 = *(int *)(this + 0x18);
              }
              lVar6 = (long)iVar11 * 0x1070 + *(long *)(cur_game + 0x141a8);
              if ((*(byte *)(lVar6 + 0x268) & 0x10) == 0) {
                iVar7 = 0x5a;
              }
              else {
                uVar3 = *(ushort *)(lVar6 + 0x2a6) & 0xf;
                if ((int)skills._6220_4_ < (int)uVar3) {
                  uVar3 = skills._6220_4_;
                }
                if (uVar3 < 0xb) {
                  iVar7 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
                  if (iVar7 < 1) goto LAB_00fa8438;
                }
                else {
                  iVar7 = 0x60;
                }
              }
              lVar8 = 0;
              iVar4 = 0;
              iVar10 = *(int *)(lVar6 + 0x2f0);
              while (iVar10 != -1) {
                lVar8 = lVar8 + 1;
                iVar4 = (int)lVar8;
                if (iVar7 <= iVar4) goto LAB_00fa8438;
                iVar10 = *(int *)(lVar6 + 0x2f0 + lVar8 * 8);
              }
              if (((iVar11 != *(int *)(cur_game + 0x750)) || (*(int *)(this + 8) != 0)) ||
                 ((int)lVar8 < 9)) {
                check_slot(this,(Item *)(lVar6 + 0x2f0 + (long)iVar4 * 8),1 - iVar9,iVar4);
              }
            }
          }
LAB_00fa8438:
          lVar16 = lVar16 + 1;
        } while ((int)lVar16 < iVar15);
      }
LAB_00fa8445:
      iVar9 = iVar9 + 1;
      local_58 = local_58 + 8;
      pIVar12 = pIVar12 + 0x300;
    } while (iVar9 < *(int *)(this + 0xdc0));
    if (0 < *(int *)(this + 0xdc4)) {
LAB_00fa86f6:
      pIVar12 = this + 0x170;
      iVar9 = 0;
      pIVar13 = this;
      do {
        plVar1 = *(long **)pIVar12;
        if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
          uVar3 = *(uint *)(plVar1 + 0x1b);
          *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffeffff;
          bVar2 = (byte)(uVar3 >> 0x10) & 1;
        }
        else {
          bVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
        }
        if (bVar2 != 0) {
          lVar5 = 0;
          do {
            plVar1 = *(long **)(pIVar13 + lVar5 * 8 + 0xdd0);
            iVar14 = (int)lVar5;
            if (plVar1 != (long *)0x0) {
              if (*(code **)(*plVar1 + 0xb8) == rglWidget_base::get_event) {
                uVar3 = *(uint *)(plVar1 + 0x1b);
                *(uint *)(plVar1 + 0x1b) = uVar3 & 0xfffeffff;
                bVar2 = (byte)(uVar3 >> 0x10) & 1;
              }
              else {
                bVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
              }
              if (bVar2 != 0) {
                iVar15 = *(int *)(cur_game + 0x74c);
                if (iVar9 != 0) {
                  iVar15 = *(int *)(this + 0x18);
                }
                lVar16 = ((long)iVar14 + 0x200) * 8;
                check_slot(this,(Item *)((long)iVar15 * 0x1070 + *(long *)(cur_game + 0x141a8) + 8 +
                                        lVar16),iVar9 + 2,iVar14);
                lVar6 = (long)iVar15 * 0x1070 + *(long *)(cur_game + 0x141a8);
                if (-1 < *(int *)(lVar6 + 8 + ((long)iVar14 + 0x200) * 8)) {
                  local_44 = *(float *)(*(long *)(pIVar13 + lVar5 * 8 + 0xdd0) + 0x1a8) + 0.044;
                  local_48 = *(float *)(*(long *)(pIVar13 + lVar5 * 8 + 0xdd0) + 0x1a4) + 0.044;
                  setup_slot_item_overlay
                            (this,(Item *)(lVar6 + 8 + lVar16),(rglVec2 *)&local_48,2,iVar14,100);
                }
                if ((((((DAT_0449e314 != 0) || (DAT_0449e514 != 0)) || (DAT_0449e380 != 0)) ||
                     (DAT_0449e580 != 0)) &&
                    ((*(int *)(this + 0xf8c) != 0 && (*(int *)(this + 0xdc4) == 2)))) &&
                   (iVar9 == 1)) {
                  lVar16 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                  ;
                  if ((*(byte *)(lVar16 + 0x268) & 0x10) == 0) {
                    iVar14 = 0x5a;
                  }
                  else {
                    uVar3 = *(ushort *)(lVar16 + 0x2a6) & 0xf;
                    if ((int)skills._6220_4_ < (int)uVar3) {
                      uVar3 = skills._6220_4_;
                    }
                    if (uVar3 < 0xb) {
                      iVar14 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
                      if (iVar14 < 1) goto LAB_00fa889f;
                    }
                    else {
                      iVar14 = 0x60;
                    }
                  }
                  lVar6 = 0;
                  iVar15 = *(int *)(lVar16 + 0x2f0);
                  while (iVar15 != -1) {
                    lVar6 = lVar6 + 1;
                    if (iVar14 <= (int)lVar6) goto LAB_00fa889f;
                    iVar15 = *(int *)(lVar16 + 0x2f0 + lVar6 * 8);
                  }
                  check_slot(this,(Item *)(lVar16 + 0x2f0 + (long)(int)lVar6 * 8),0,(int)lVar6);
                }
              }
            }
LAB_00fa889f:
            lVar5 = lVar5 + 1;
          } while (lVar5 != 10);
        }
        iVar14 = *(int *)(this + 0xdc4);
        iVar9 = iVar9 + 1;
        pIVar12 = pIVar12 + 8;
        pIVar13 = pIVar13 + 0x50;
      } while (iVar9 < iVar14);
      if (0 < *(int *)(this + 0xdc0)) {
LAB_00fa847d:
        iVar9 = 0;
        local_68 = this + 0x7c0;
        lVar16 = (long)*(int *)(cur_game + 0x74c) * 0x1070;
        lVar5 = cur_game;
        pIVar12 = this;
        if (*(int *)(cur_game + 0x74c) == *(int *)(cur_game + 0x750)) goto LAB_00fa8585;
        do {
          lVar6 = lVar16 + *(long *)(lVar5 + 0x141a8);
          if ((*(byte *)(lVar6 + 0x268) & 0x10) == 0) {
            iVar14 = 0x5a;
          }
          else {
            uVar3 = *(ushort *)(lVar6 + 0x2a6) & 0xf;
            if ((int)skills._6220_4_ < (int)uVar3) {
              uVar3 = skills._6220_4_;
            }
            if (uVar3 < 0xb) {
              iVar14 = *(int *)(&DAT_0142d100 + (ulong)uVar3 * 4);
              if (iVar14 < 1) goto LAB_00fa8542;
            }
            else {
              iVar14 = 0x60;
            }
          }
          do {
            lVar6 = 0;
            do {
              iVar15 = (int)lVar6;
              lVar8 = lVar6 * 8;
              lVar6 = lVar6 + 1;
              refresh_slot(this,*(rglInventory_slot_widget **)(pIVar12 + lVar8 + 0x1c0),
                           (Item *)(lVar16 + *(long *)(lVar5 + 0x141a8) + 0x2f0 + (long)iVar15 * 8),
                           iVar15,(int *)local_68,iVar9,false);
              lVar5 = cur_game;
            } while ((int)lVar6 < iVar14);
LAB_00fa8542:
            iVar9 = iVar9 + 1;
            if (*(int *)(this + 0xdc0) <= iVar9) {
              iVar14 = *(int *)(this + 0xdc4);
              goto LAB_00fa8a14;
            }
            iVar14 = *(int *)(lVar5 + 0x74c);
            if (iVar9 != 0) {
              iVar14 = *(int *)(this + 0x18);
            }
            pIVar12 = pIVar12 + 0x300;
            local_68 = local_68 + 0x180;
            lVar16 = (long)iVar14 * 0x1070;
            if (iVar14 != *(int *)(lVar5 + 0x750)) break;
LAB_00fa8585:
            iVar14 = 9;
          } while (*(int *)(this + 8) == 0);
        } while( true );
      }
      lVar5 = cur_game;
LAB_00fa8a14:
      if (0 < iVar14) {
        iVar9 = *(int *)(lVar5 + 0x74c);
        pIVar12 = this + 0xe70;
        iVar14 = 0;
        pIVar13 = this;
        while( true ) {
          lVar16 = 0;
          do {
            if (*(rglInventory_slot_widget **)(pIVar13 + lVar16 * 8 + 0xdd0) !=
                (rglInventory_slot_widget *)0x0) {
              refresh_slot(this,*(rglInventory_slot_widget **)(pIVar13 + lVar16 * 8 + 0xdd0),
                           (Item *)((long)iVar9 * 0x1070 + *(long *)(lVar5 + 0x141a8) + 0x1008 +
                                   (long)(int)lVar16 * 8),(int)lVar16,(int *)pIVar12,iVar14,true);
              lVar5 = cur_game;
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 != 10);
          iVar14 = iVar14 + 1;
          if (*(int *)(this + 0xdc4) <= iVar14) break;
          iVar9 = *(int *)(lVar5 + 0x74c);
          if (iVar14 != 0) {
            iVar9 = *(int *)(this + 0x18);
          }
          pIVar13 = pIVar13 + 0x50;
          pIVar12 = pIVar12 + 0x28;
        }
      }
      goto LAB_00fa8985;
    }
    if (0 < *(int *)(this + 0xdc0)) goto LAB_00fa847d;
  }
  lVar5 = cur_game;
LAB_00fa8985:
  update_armor_info(this,(rglWidget_base **)(this + 0xf18),*(int *)(lVar5 + 0x74c));
  if (*(int *)(this + 0xdc4) == 2) {
    update_armor_info(this,(rglWidget_base **)(this + 0xf38),*(int *)(this + 0x18));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

