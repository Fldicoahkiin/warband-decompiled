// rglTable_widget::sort_values(int const&)  macOS 0x100a1e418

void FUN_100a1e418(long *param_1,int param_2)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  void *pvVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_168;
  float local_164;
  undefined1 *local_160;
  undefined1 local_150 [128];
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 != -1) {
    if ((int)param_1[0x2f1] == param_2) {
      bVar6 = *(byte *)((long)param_1 + 0x178c) ^ 1;
    }
    else {
      bVar6 = 0;
    }
    *(byte *)((long)param_1 + 0x178c) = bVar6;
    *(int *)(param_1 + 0x2f1) = param_2;
  }
  plVar10 = (long *)param_1[0x2ee];
  plVar15 = (long *)param_1[0x2ef];
  if (plVar15 != plVar10) {
    iVar20 = 1;
    plVar17 = plVar10;
    uVar19 = 0;
    do {
      uVar1 = uVar19 + 1;
      if (uVar1 < (ulong)((long)plVar15 - (long)plVar10 >> 3)) {
        uVar18 = (ulong)iVar20;
        do {
          if (*(char *)((long)param_1 + 0x178c) == '\0') {
            lVar16 = (long)(int)param_1[0x2f1];
            plVar15 = *(long **)(*(long *)(plVar10[uVar18] + 0x3b0) + lVar16 * 8);
            lVar11 = *plVar15;
            lVar9 = plVar10[uVar19];
          }
          else {
            lVar16 = (long)(int)param_1[0x2f1];
            plVar15 = *(long **)(*(long *)(plVar10[uVar19] + 0x3b0) + lVar16 * 8);
            lVar11 = *plVar15;
            lVar9 = plVar10[uVar18];
          }
          cVar7 = (**(code **)(lVar11 + 0x1e0))
                            (plVar15,*(undefined8 *)(*(long *)(lVar9 + 0x3b0) + lVar16 * 8));
          if (cVar7 != '\0') {
            lVar11 = param_1[0x2ee];
            uVar12 = *(undefined8 *)(lVar11 + uVar19 * 8);
            *(undefined8 *)(lVar11 + uVar19 * 8) = *(undefined8 *)(lVar11 + uVar18 * 8);
            *(undefined8 *)(param_1[0x2ee] + uVar18 * 8) = uVar12;
          }
          uVar18 = uVar18 + 1;
          plVar10 = (long *)param_1[0x2ee];
          plVar15 = (long *)param_1[0x2ef];
        } while (uVar18 < (ulong)((long)plVar15 - (long)plVar10 >> 3));
        plVar17 = plVar10;
      }
      uVar18 = (long)plVar15 - (long)plVar10 >> 3;
      iVar20 = iVar20 + 1;
      uVar19 = uVar1;
    } while (uVar1 < uVar18);
    iVar20 = 0;
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      iVar20 = iVar20 + (uint)*(byte *)(*plVar17 + 0x3d1);
      plVar17 = plVar17 + 1;
    }
    if (plVar15 != plVar10) {
      uVar19 = 0;
      iVar21 = 0;
      do {
        plVar15 = (long *)plVar10[uVar19];
        if (*(char *)((long)plVar15 + 0x3d1) == '\0') {
          *(undefined8 *)((long)plVar15 + 0x1ac) = 0x4120000041200000;
          plVar10 = (long *)plVar15[0x5d];
          if (plVar10 == (long *)0x0) {
            *(undefined8 *)((long)plVar15 + 0x1a4) = 0x4120000041200000;
          }
          else {
            (**(code **)(*plVar10 + 0xe0))(plVar10,plVar15);
          }
          (**(code **)(*plVar15 + 0xe8))(plVar15);
        }
        else {
          lVar11 = (ulong)(uint)(*(float *)((long)param_1 + 0x2d4) * 0.3 +
                                (float)((iVar20 + -1) - iVar21) * *(float *)((long)param_1 + 0x2d4)
                                * 1.1) << 0x20;
          *(long *)((long)plVar15 + 0x1ac) = lVar11;
          plVar10 = (long *)plVar15[0x5d];
          if (plVar10 == (long *)0x0) {
            *(long *)((long)plVar15 + 0x1a4) = lVar11;
          }
          else {
            (**(code **)(*plVar10 + 0xe0))(plVar10,plVar15);
          }
          (**(code **)(*plVar15 + 0xe8))(plVar15);
          local_d0 = (float)CONCAT31(local_d0._1_3_,iVar21 % 2 == 1);
          FUN_100a1eb98(*(undefined8 *)(param_1[0x2ee] + uVar19 * 8),&local_d0);
          iVar21 = iVar21 + 1;
        }
        uVar19 = uVar19 + 1;
        plVar10 = (long *)param_1[0x2ee];
      } while (uVar19 < (ulong)(param_1[0x2ef] - (long)plVar10 >> 3));
    }
  }
  lVar11 = param_1[0x303];
  if ((lVar11 != 0) && (*(long **)(lVar11 + 0x210) != (long *)0x0)) {
    (**(code **)(**(long **)(lVar11 + 0x210) + 8))();
    *(undefined8 *)(param_1[0x303] + 0x210) = 0;
  }
  if (*(char *)((long)param_1 + 0x178c) == '\0') {
    FUN_100ab16ee(&local_d0,"mp_table_arrow_up");
    uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar12 = FUN_1008d7db0(uVar12);
  }
  else {
    FUN_100ab16ee(&local_d0,"mp_table_arrow_down");
    uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar12 = FUN_1008d7db0(uVar12);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (lVar11 == 0) {
    pvVar13 = operator_new(0x318);
    FUN_1009299b8(pvVar13);
    param_1[0x303] = (long)pvVar13;
  }
  if (-1 < (long)(int)param_1[0x2f1]) {
    local_d0 = *(float *)(param_1[(long)(int)param_1[0x2f1] + 0x2f3] + 0x2d0) * 0.8;
    local_cc = *(float *)(param_1[(long)(int)param_1[0x2f1] + 0x2f3] + 0x2d4) * 0.4;
    (**(code **)(*(long *)param_1[0x303] + 0xf0))();
    plVar15 = (long *)param_1[0x303];
    fVar24 = *(float *)(param_1[(long)(int)param_1[0x2f1] + 0x2f3] + 0x1a4);
    fVar2 = *(float *)(param_1[(long)(int)param_1[0x2f1] + 0x2f3] + 0x2d0);
    FUN_100ab16ee(&local_d0,"mp_server_table_icon_widget_pos_x_multiplier");
    fVar22 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
    lVar9 = param_1[(long)(int)param_1[0x2f1] + 0x2f3];
    fVar3 = *(float *)(lVar9 + 0x1a8);
    fVar4 = *(float *)(lVar9 + 0x1b4);
    fVar5 = *(float *)(lVar9 + 0x2d4);
    FUN_100ab16ee(&local_168,"mp_server_table_icon_widget_pos_y_multiplier");
    fVar23 = (float)FUN_100933d9a(&DAT_1017138e0,&local_168);
    uVar14 = CONCAT44(fVar3 + fVar5 * fVar23 + *(float *)(param_1 + 0x304),
                      fVar4 * 0.5 + fVar24 + fVar2 * fVar22);
    *(undefined8 *)((long)plVar15 + 0x1ac) = uVar14;
    plVar10 = (long *)plVar15[0x5d];
    if (plVar10 == (long *)0x0) {
      *(undefined8 *)((long)plVar15 + 0x1a4) = uVar14;
    }
    else {
      (**(code **)(*plVar10 + 0xe0))(plVar10,plVar15);
    }
    (**(code **)(*plVar15 + 0xe8))(plVar15);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  (**(code **)(*(long *)param_1[0x303] + 0x120))((long *)param_1[0x303],9,uVar12);
  *(undefined1 *)(param_1[0x303] + 0x221) = 1;
  if (lVar11 == 0) {
    (**(code **)(*param_1 + 0x1e8))(param_1);
  }
  if (-1 < (int)param_1[0x2f1]) {
    if ((long *)param_1[0x40] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x40] + 8))();
      param_1[0x40] = 0;
    }
    FUN_100ab16ee(&local_d0,"white_plane");
    uVar12 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar12 = FUN_1008d7db0(uVar12);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,"table_sort_color");
    uVar8 = FUN_100981c04(&DAT_1017138e0,&local_d0);
    FUN_1009b95d2(uVar12,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    lVar11 = (long)(int)param_1[0x2f1];
    if (lVar11 < 1) {
      fVar24 = *(float *)(param_1[0x7a] + 0x1b4);
      local_d0 = 0.0;
    }
    else {
      fVar24 = *(float *)(param_1[0x7a] + 0x1b4);
      local_d0 = *(float *)((long)param_1 + lVar11 * 4 + 0x172c) * fVar24;
    }
    local_cc = *(float *)((long)param_1 + 0x1794);
    local_d0 = local_d0 + local_cc;
    local_168 = fVar24 * *(float *)((long)param_1 + lVar11 * 4 + 0x1730) + local_cc;
    local_164 = (*(float *)((long)param_1 + 0x2d4) * -1.6 + *(float *)(param_1 + 0x37)) - local_cc;
    (**(code **)(*param_1 + 0x128))(param_1,7,uVar12);
    *(undefined1 *)((long)param_1 + 0x21f) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

