// Presentation_container::tick(float const&)  Linux 0xee2540

/* Presentation_container::tick(float const&) */

void Presentation_container::tick(float *param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_2c;
  
  if (-1 < (int)param_1[6]) {
    basic_game._1984_8_ =
         SEXT48((int)(((float)((&rgl_cur_msec)[(int)param_1[8]] - *(long *)(param_1 + 10)) /
                      100000.0) * 1000.0));
    Simple_trigger_list::tick
              ((Simple_trigger_list *)((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),
               -0x3d);
    fVar11 = fmodf((float)rgl_cur_msec / 100000.0,1.0);
    lVar8 = *(long *)param_1;
    uVar6 = *(long *)(param_1 + 2) - lVar8 >> 3;
    fVar11 = fVar11 * 40.0 + 100.0;
    if (DAT_020b5088 != 0) {
      if (uVar6 == 0) {
        return;
      }
      uVar9 = 0;
      local_2c = 1e+10;
      lVar10 = -1;
      do {
        iVar5 = (**(code **)(**(long **)(lVar8 + uVar9 * 8) + 0x1d8))();
        lVar8 = *(long *)param_1;
        if (iVar5 == 8) {
          lVar2 = *(long *)(lVar8 + uVar9 * 8);
          fVar15 = *(float *)(lVar2 + 0x1bc) + *(float *)(lVar2 + 0x1a4);
          fVar12 = *(float *)(lVar2 + 0x1a4) + *(float *)(lVar2 + 0x1b4);
          if ((DAT_020b0200 < fVar15) || (fVar13 = 0.0, fVar12 <= DAT_020b0200)) {
            fVar15 = ABS(DAT_020b0200 - fVar15);
            fVar13 = ABS(DAT_020b0200 - fVar12);
            if (fVar15 < fVar13) {
              fVar13 = fVar15 * fVar15;
            }
            else {
              fVar13 = fVar13 * fVar13;
            }
          }
          fVar15 = *(float *)(lVar2 + 0x1c0) + *(float *)(lVar2 + 0x1a8);
          fVar12 = *(float *)(lVar2 + 0x1a8) + *(float *)(lVar2 + 0x1b8);
          if ((DAT_020b0204 < fVar15) || (fVar14 = 0.0, fVar12 <= DAT_020b0204)) {
            fVar15 = ABS(DAT_020b0204 - fVar15);
            fVar14 = ABS(DAT_020b0204 - fVar12);
            if (fVar15 < fVar14) {
              fVar14 = fVar15 * fVar15;
            }
            else {
              fVar14 = fVar14 * fVar14;
            }
          }
          if (fVar14 + fVar13 < local_2c) {
            lVar10 = (long)(int)uVar9;
            local_2c = fVar14 + fVar13;
          }
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        uVar6 = *(long *)(param_1 + 2) - lVar8 >> 3;
      } while (uVar9 < uVar6);
      if (-1 < (int)lVar10) {
        rglScrollbar_widget::scroll_up_down
                  (*(rglScrollbar_widget **)(*(long *)(lVar8 + lVar10 * 8) + 0x820),
                   (float)DAT_020b5088);
        lVar8 = *(long *)param_1;
        plVar1 = *(long **)(*(long *)(lVar8 + lVar10 * 8) + 0x820);
        if (*(code **)(*plVar1 + 0xc0) == rglWidget_base::add_event) {
          lVar10 = *(long *)(param_1 + 2);
          *(uint *)(plVar1 + 0x1b) = *(uint *)(plVar1 + 0x1b) | 0x10000;
          *(uint *)((long)plVar1 + 0xdc) = *(uint *)((long)plVar1 + 0xdc) | 0x10000;
          uVar6 = lVar10 - lVar8 >> 3;
        }
        else {
          (**(code **)(*plVar1 + 0xc0))(plVar1,0x10000);
          lVar8 = *(long *)param_1;
          uVar6 = *(long *)(param_1 + 2) - lVar8 >> 3;
        }
      }
    }
    if (uVar6 != 0) {
      uVar6 = 0;
      do {
        plVar1 = *(long **)(lVar8 + uVar6 * 8);
        lVar8 = uVar6 * 8;
        if ((char)plVar1[0x33] != '\0') {
          plVar7 = plVar1 + 0x39;
          do {
            lVar10 = *plVar7;
            if (lVar10 != 0) {
              cVar4 = *(char *)(lVar10 + 0x231);
              lVar2 = lVar10;
              while (cVar4 == '\0') {
                lVar2 = *(long *)(lVar2 + 0xb0);
                cVar4 = *(char *)(lVar2 + 0x231);
              }
              if (0 < *(int *)(lVar2 + 0x270)) {
                fVar12 = (float)*(int *)(*(long *)(lVar2 + 0x268) + -4 +
                                        (long)*(int *)(lVar2 + 0x270) * 4);
                if (fVar11 <= fVar12) {
                  fVar12 = fVar11;
                }
                *(float *)(lVar10 + 0x25c) = fVar12;
              }
            }
            plVar7 = plVar7 + 1;
          } while (plVar1 + 0x43 != plVar7);
        }
        cVar4 = (**(code **)(*plVar1 + 0xb8))(plVar1,2);
        if (cVar4 != '\0') {
          basic_game._1992_8_ = 0;
          basic_game._1984_8_ = uVar6;
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x3f);
        }
        cVar4 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xb8))
                          (*(long **)(*(long *)param_1 + lVar8),4);
        if (cVar4 != '\0') {
          basic_game._1992_8_ = 1;
          basic_game._1984_8_ = uVar6;
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x3f);
        }
        cVar4 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xb8))
                          (*(long **)(*(long *)param_1 + lVar8),0x10000);
        if (cVar4 != '\0') {
          basic_game._1984_8_ = uVar6;
          iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))();
          if ((iVar5 == 2) ||
             (iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))(), iVar5 == 3)) {
            pcVar3 = *(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xa0);
            if (pcVar3 == rglWidget_base::get_value_f) {
              fVar12 = *(float *)((long)*(long **)(*(long *)param_1 + lVar8) + 0x304);
            }
            else {
              fVar12 = (float)(*pcVar3)();
            }
            basic_game._1992_8_ = SEXT48((int)fVar12);
          }
          else {
            iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))();
            if (((iVar5 == 5) ||
                (iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))(),
                iVar5 == 0xb)) ||
               (iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))(), iVar5 == 0xe
               )) {
              iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x90))();
              basic_game._1992_8_ = SEXT48(iVar5);
            }
            else {
              iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))();
              if ((iVar5 == 6) ||
                 (iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))(), iVar5 == 7
                 )) {
                rglString::operator=
                          ((rglString *)(basic_game + 0x2cc0),
                           (rglString *)(*(long *)(*(long *)param_1 + lVar8) + 0x230));
              }
              else {
                iVar5 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0x1d8))();
                plVar1 = *(long **)(*(long *)param_1 + lVar8);
                if ((iVar5 == 9) && (*(int *)((long)plVar1 + 0x31c) == 1)) {
                  basic_game._1992_8_ = ZEXT18(*(byte *)(plVar1 + 99));
                }
                else {
                  iVar5 = (**(code **)(*plVar1 + 0x1d8))();
                  if (iVar5 == 0xc) {
                    basic_game._1992_8_ =
                         SEXT48(*(int *)(*(long *)(*(long *)param_1 + lVar8) + 0x2f8));
                  }
                }
              }
            }
          }
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x3e);
        }
        cVar4 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xb8))
                          (*(long **)(*(long *)param_1 + lVar8),0x10);
        if (cVar4 != '\0') {
          basic_game._1992_8_ = 0;
          basic_game._1984_8_ = uVar6;
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x40);
        }
        cVar4 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xb8))
                          (*(long **)(*(long *)param_1 + lVar8),0x40);
        if (cVar4 != '\0') {
          basic_game._1992_8_ = 1;
          basic_game._1984_8_ = uVar6;
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x40);
        }
        cVar4 = (**(code **)(**(long **)(*(long *)param_1 + lVar8) + 0xb8))
                          (*(long **)(*(long *)param_1 + lVar8),0x100);
        if (cVar4 != '\0') {
          basic_game._1992_8_ = 2;
          basic_game._1984_8_ = uVar6;
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)(int)param_1[6] * 0xc0 + presentation_manager + 0xa0),-0x40);
        }
        lVar8 = *(long *)param_1;
        uVar6 = (ulong)((int)uVar6 + 1);
      } while (uVar6 < (ulong)(*(long *)(param_1 + 2) - lVar8 >> 3));
    }
  }
  return;
}

