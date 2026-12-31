// rglTable_widget::set_size(rglVec2 const&)  macOS 0x100a1d6e4

void FUN_100a1d6e4(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined8 local_198;
  undefined4 local_18c;
  long local_188;
  long local_180;
  long local_178;
  float local_16c;
  float local_168;
  float local_164;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)((long)param_1 + 0x1b4) = *param_2;
  plVar6 = (long *)param_1[0x5d];
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xe0))(plVar6,param_1);
  }
  plVar6 = (long *)param_1[0x7a];
  if (plVar6 != (long *)0x0) {
    fVar12 = (float)(ulong)(param_1[0x2ef] - param_1[0x2ee] >> 3);
    local_16c = *(float *)((long)param_1 + 0x2d4);
    uVar4 = CONCAT44(*(undefined4 *)((long)param_1 + 0x1794),*(undefined4 *)((long)param_1 + 0x1794)
                    );
    *(undefined8 *)((long)plVar6 + 0x1ac) = uVar4;
    plVar1 = (long *)plVar6[0x5d];
    if (plVar1 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = uVar4;
    }
    else {
      local_178 = CONCAT44(local_178._4_4_,fVar12);
      (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
      fVar12 = (float)local_178;
    }
    local_16c = local_16c * fVar12;
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    fVar12 = *(float *)((long)param_1 + 0x1794) + *(float *)((long)param_1 + 0x1794);
    local_d0 = CONCAT44((*(float *)((long)param_1 + 0x2d4) * -1.7 + *(float *)(param_1 + 0x37)) -
                        fVar12,(*(float *)((long)param_1 + 0x1b4) - *(float *)(param_1 + 0x2f2)) -
                               fVar12);
    (**(code **)(*(long *)param_1[0x7a] + 0xf0))();
    plVar6 = *(long **)(param_1[0x7a] + 0x820);
    *(undefined4 *)(plVar6 + 0xd5) = 1;
    uVar4 = CONCAT44(*(float *)((long)param_1 + 0x1794),
                     (*(float *)(param_1 + 0x2f2) * -0.9 + *(float *)((long)param_1 + 0x1b4)) -
                     *(float *)((long)param_1 + 0x1794));
    *(undefined8 *)((long)plVar6 + 0x1ac) = uVar4;
    plVar1 = (long *)plVar6[0x5d];
    if (plVar1 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = uVar4;
    }
    else {
      (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
    }
    local_16c = local_16c * 1.1;
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    local_d0 = CONCAT44((*(float *)((long)param_1 + 0x2d4) * -1.7 + *(float *)(param_1 + 0x37)) -
                        (*(float *)((long)param_1 + 0x1794) + *(float *)((long)param_1 + 0x1794)),
                        *(float *)(param_1 + 0x2f2) * 0.8);
    (**(code **)(**(long **)(param_1[0x7a] + 0x820) + 0xf0))();
    plVar6 = *(long **)(param_1[0x7a] + 0x830);
    *(undefined8 *)((long)plVar6 + 0x1ac) = 0;
    plVar1 = (long *)plVar6[0x5d];
    if (plVar1 == (long *)0x0) {
      *(undefined8 *)((long)plVar6 + 0x1a4) = 0;
    }
    else {
      (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    local_d0 = CONCAT44(local_16c,*(undefined4 *)(param_1[0x7a] + 0x1b4));
    (**(code **)(**(long **)(param_1[0x7a] + 0x830) + 0xf0))();
    lVar5 = param_1[0x2ee];
    if (param_1[0x2ef] - lVar5 != 0) {
      uVar8 = 0;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + (uint)*(byte *)(*(long *)(lVar5 + uVar8 * 8) + 0x3d1);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(param_1[0x2ef] - lVar5 >> 3));
      uVar8 = 0;
      iVar10 = 0;
      do {
        plVar6 = *(long **)(lVar5 + uVar8 * 8);
        if (*(char *)((long)plVar6 + 0x3d1) == '\0') {
          *(undefined8 *)((long)plVar6 + 0x1ac) = 0x4120000041200000;
          plVar1 = (long *)plVar6[0x5d];
          if (plVar1 == (long *)0x0) {
            *(undefined8 *)((long)plVar6 + 0x1a4) = 0x4120000041200000;
          }
          else {
            (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
          }
          (**(code **)(*plVar6 + 0xe8))(plVar6);
        }
        else {
          lVar5 = (ulong)(uint)(*(float *)((long)param_1 + 0x2d4) * 0.3 +
                               (float)((iVar9 + -1) - iVar10) * *(float *)((long)param_1 + 0x2d4) *
                               1.1) << 0x20;
          *(long *)((long)plVar6 + 0x1ac) = lVar5;
          plVar1 = (long *)plVar6[0x5d];
          if (plVar1 == (long *)0x0) {
            *(long *)((long)plVar6 + 0x1a4) = lVar5;
          }
          else {
            (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
          }
          (**(code **)(*plVar6 + 0xe8))(plVar6);
          local_d0 = CONCAT71(local_d0._1_7_,iVar10 % 2 == 1);
          FUN_100a1eb98(*(undefined8 *)(param_1[0x2ee] + uVar8 * 8),&local_d0);
          iVar10 = iVar10 + 1;
        }
        uVar8 = uVar8 + 1;
        lVar5 = param_1[0x2ee];
      } while (uVar8 < (ulong)(param_1[0x2ef] - lVar5 >> 3));
    }
    local_178 = (long)param_1 + 0x1b4;
    local_180 = (long)param_1 + 0x1794;
    if ((long *)param_1[0x39] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x39] + 8))();
      param_1[0x39] = 0;
    }
    pcVar2 = *(code **)(*param_1 + 0x150);
    local_18c = 0;
    FUN_100ab16ee(&local_d0,"mp_frame_a_h");
    FUN_100ab16ee(&local_168,"mp_frame_a_v");
    local_198 = 0;
    (*pcVar2)(param_1,&local_18c,&local_d0,&local_168,&local_198,local_178,local_180);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
    }
    FUN_100ab16ee(&local_d0,"white_plane");
    uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    plVar6 = (long *)FUN_1008d7db0(uVar4);
    if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
    }
    local_164 = *(float *)((long)param_1 + 0x1794);
    local_d0 = CONCAT44(local_164,local_164);
    local_168 = *(float *)((long)param_1 + 0x1b4) - local_164;
    local_164 = *(float *)(param_1 + 0x37) - local_164;
    FUN_100ab69b8(plVar6,&local_d0);
    FUN_1009b95d2(plVar6,0x66000000);
    local_d0 = 0x3f800000;
    local_c8 = 0;
    local_c0 = 0x3f80000000000000;
    local_b8[0] = 0;
    local_b0 = 0;
    local_a8 = 0x3f800000;
    local_a0 = 0;
    local_98 = 0;
    FUN_10092c536(param_1[0x39],plVar6,&local_d0,0xffffffff,0xffffffff,0);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
    if ((long *)param_1[0x42] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x42] + 8))();
      param_1[0x42] = 0;
    }
    pvVar7 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar7);
    (**(code **)(*param_1 + 0x130))(param_1,9,pvVar7);
    if ((int)param_1[0x7b] < 1) {
      lVar5 = (long)param_1 + 0x1a4;
    }
    else {
      local_188 = (long)param_1 + 0x1a4;
      lVar5 = 0;
      do {
        plVar6 = (long *)param_1[lVar5 + 0x2f3];
        if (lVar5 == 0) {
          fVar12 = 0.0;
        }
        else {
          fVar12 = *(float *)((long)param_1 + lVar5 * 4 + 0x172c) *
                   *(float *)(param_1[0x7a] + 0x1b4);
        }
        local_178 = CONCAT44(local_178._4_4_,fVar12);
        uVar4 = CONCAT44((*(float *)((long)param_1 + 0x2d4) * -1.2 + *(float *)(param_1 + 0x37)) -
                         *(float *)((long)param_1 + 0x1794),
                         fVar12 + *(float *)((long)param_1 + 0x1794));
        *(undefined8 *)((long)plVar6 + 0x1ac) = uVar4;
        plVar1 = (long *)plVar6[0x5d];
        if (plVar1 == (long *)0x0) {
          *(undefined8 *)((long)plVar6 + 0x1a4) = uVar4;
        }
        else {
          (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
        }
        (**(code **)(*plVar6 + 0xe8))(plVar6);
        local_d0._0_4_ = 0x1010;
        (**(code **)(*plVar6 + 0x110))(plVar6,&local_d0);
        local_d0 = CONCAT44(local_d0._4_4_,0xff55ff50);
        (**(code **)(*plVar6 + 0x188))(plVar6,&local_d0);
        local_d0 = CONCAT44(*(float *)((long)param_1 + 0x2d4) * 1.3,
                            *(float *)((long)param_1 + lVar5 * 4 + 0x1730) *
                            *(float *)(param_1[0x7a] + 0x1b4) - (float)local_178);
        (**(code **)(*plVar6 + 0xf0))(plVar6,&local_d0);
        local_d0 = (ulong)(uint)(*(float *)((long)param_1 + 0x2d4) * 0.3) << 0x20;
        (**(code **)(*plVar6 + 0x108))(plVar6,&local_d0);
        (**(code **)(*plVar6 + 0x100))(plVar6,param_1 + 0x5a);
        if (*(char *)((long)param_1 + lVar5 + 0x1720) == '\0') {
          (**(code **)(*(long *)param_1[lVar5 + 0x2f3] + 0x1b8))();
        }
        else {
          local_d0 = CONCAT44(local_d0._4_4_,
                              *(float *)(param_1 + 0x37) - *(float *)((long)param_1 + 0x1794));
          local_168 = -1.7014118e+38;
          FUN_100ab7c0e(*(float *)((long)param_1 + lVar5 * 4 + 0x1730) *
                        *(float *)(param_1[0x7a] + 0x1b4) + *(float *)((long)param_1 + 0x1794),
                        param_1[0x42],1,local_188,local_180,&local_d0,&local_168);
          *(undefined1 *)((long)param_1 + 0x221) = 1;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < (int)param_1[0x7b]);
      lVar5 = local_188;
    }
    local_d0 = CONCAT44(local_d0._4_4_,
                        (*(float *)((long)param_1 + 0x1b4) - *(float *)((long)param_1 + 0x1794)) -
                        *(float *)(param_1 + 0x2f2));
    local_168 = -1.7014118e+38;
    FUN_100ab7c0e((*(float *)((long)param_1 + 0x2d4) * -1.6 + *(float *)(param_1 + 0x37)) -
                  *(float *)((long)param_1 + 0x1794),param_1[0x42],0,lVar5,local_180);
    *(undefined1 *)((long)param_1 + 0x221) = 1;
    plVar6 = (long *)param_1[0x7a];
    fVar12 = *(float *)(plVar6 + 0x37) - local_16c;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    fVar11 = *(float *)(plVar6 + 0x36);
    *(float *)(plVar6 + 0x36) = fVar12 + fVar11;
    plVar1 = (long *)plVar6[0x5d];
    if (plVar1 == (long *)0x0) {
      *(undefined4 *)((long)plVar6 + 0x1a4) = *(undefined4 *)((long)plVar6 + 0x1ac);
      *(float *)(plVar6 + 0x35) = fVar12 + fVar11;
    }
    else {
      (**(code **)(*plVar1 + 0xe0))(plVar1,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    plVar6 = (long *)param_1[0x7a];
    fVar12 = local_16c;
    if (*(float *)(plVar6 + 0x37) <= local_16c) {
      fVar12 = *(float *)(plVar6 + 0x37);
    }
    local_d0 = CONCAT44(fVar12,*(undefined4 *)((long)plVar6 + 0x1b4));
    (**(code **)(*plVar6 + 0xf0))();
    FUN_10093563c(param_1[0x7a]);
    if ((long *)param_1[0x40] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0x40] + 8))();
      param_1[0x40] = 0;
    }
    FUN_100ab16ee(&local_d0,"white_plane");
    uVar4 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
    uVar4 = FUN_1008d7db0(uVar4);
    if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
    }
    FUN_100ab16ee(&local_d0,"table_sort_color");
    uVar3 = FUN_100981c04(&DAT_1017138e0,&local_d0);
    FUN_1009b95d2(uVar4,uVar3);
    if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
    }
    lVar5 = (long)(int)param_1[0x2f1];
    if (lVar5 < 1) {
      fVar12 = *(float *)(param_1[0x7a] + 0x1b4);
      fVar11 = 0.0;
    }
    else {
      fVar12 = *(float *)(param_1[0x7a] + 0x1b4);
      fVar11 = *(float *)((long)param_1 + lVar5 * 4 + 0x172c) * fVar12;
    }
    local_164 = *(float *)((long)param_1 + 0x1794);
    local_d0 = CONCAT44(local_164,fVar11 + local_164);
    local_168 = fVar12 * *(float *)((long)param_1 + lVar5 * 4 + 0x1730) + local_164;
    local_164 = (*(float *)((long)param_1 + 0x2d4) * -1.6 + *(float *)(param_1 + 0x37)) - local_164;
    (**(code **)(*param_1 + 0x128))(param_1,7,uVar4);
  }
  plVar6 = (long *)param_1[0x5d];
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xe0))(plVar6,param_1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

