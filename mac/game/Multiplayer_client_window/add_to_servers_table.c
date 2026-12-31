// Multiplayer_client_window::add_to_servers_table()  macOS 0x10095385e

void FUN_10095385e(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  long *plVar11;
  logic_error *this;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong local_2b8;
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_200,0x103839528);
  cVar6 = FUN_1008efea5(local_200);
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (cVar6 != '\0') {
    FUN_100ab1754(local_298,0x103839528);
    FUN_1008eff30(&local_d0,local_298);
    FUN_100ab1816(&DAT_103839528,&local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (local_290 != local_280) {
      _free(local_290);
    }
    DAT_1038396f0 = 1;
  }
  plVar1 = (long *)(param_1 + 0x1b0);
  lVar19 = *(long *)(param_1 + 0x1b0);
  local_2b8 = (ulong)(int)((ulong)(*(long *)(lVar19 + 0x1778) - *(long *)(lVar19 + 6000)) >> 3);
  if (local_2b8 < (ulong)((DAT_101846df8 - DAT_101846df0 >> 3) * -0x7027027027027027)) {
    do {
      plVar7 = operator_new(0x3d8);
      FUN_100ab16ee(local_168,"_row");
      local_c0 = 0x80;
      local_b8[0] = 0;
      local_d0 = (void *)((ulong)local_d0 & 0xffffffff00000000);
      local_c8 = local_b8;
      FUN_100ab1816(&local_d0,lVar19 + 0x318);
      FUN_100ab192e(&local_d0,local_168);
      FUN_100929938(plVar7,&local_d0);
      *plVar7 = (long)&PTR_FUN_100dd14f8;
      *(undefined4 *)((long)plVar7 + 0x3cc) = 0;
      *(undefined1 *)((long)plVar7 + 0x3d1) = 1;
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (local_160 != local_150) {
        _free(local_160);
      }
      (**(code **)(*plVar7 + 0x100))(plVar7,lVar19 + 0x2d0);
      (**(code **)(*plVar7 + 0x110))(plVar7,lVar19 + 0x2dc);
      local_d0 = (void *)CONCAT44(local_d0._4_4_,0xff000000);
      (**(code **)(*plVar7 + 0x180))(plVar7,&local_d0);
      local_d0 = (void *)CONCAT44(*(float *)(lVar19 + 0x2d4) * 1.1,
                                  (*(float *)(lVar19 + 0x1b4) - *(float *)(lVar19 + 0x1790)) -
                                  (*(float *)(lVar19 + 0x1794) + *(float *)(lVar19 + 0x1794)));
      (**(code **)(*plVar7 + 0xf0))(plVar7,&local_d0);
      puVar4 = *(undefined8 **)(lVar19 + 0x1778);
      if (puVar4 == *(undefined8 **)(lVar19 + 0x1780)) {
        lVar13 = (long)puVar4 - *(long *)(lVar19 + 6000) >> 3;
        uVar14 = lVar13 + 1;
        if (0x1fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar17 = (long)*(undefined8 **)(lVar19 + 0x1780) - *(long *)(lVar19 + 6000);
        if ((ulong)(lVar17 >> 3) < 0xfffffffffffffff) {
          uVar18 = lVar17 >> 2;
          if (uVar18 < uVar14) {
            uVar18 = uVar14;
          }
          local_d0 = (void *)0x0;
          if (uVar18 != 0) {
            if (0x1fffffffffffffff < uVar18) {
              this = (logic_error *)___cxa_allocate_exception(0x10);
              std::logic_error::logic_error
                        (this,
                         "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
              *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
              ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
            }
            goto LAB_100953bba;
          }
          uVar18 = 0;
          pvVar8 = (void *)0x0;
        }
        else {
          uVar18 = 0x1fffffffffffffff;
LAB_100953bba:
          local_d0 = (void *)0x0;
          pvVar8 = operator_new(uVar18 * 8);
        }
        puVar4 = (undefined8 *)((long)pvVar8 + lVar13 * 8);
        local_d0 = (void *)((long)pvVar8 + uVar18 * 8);
        *puVar4 = plVar7;
        pvVar9 = *(void **)(lVar19 + 6000);
        sVar12 = *(long *)(lVar19 + 0x1778) - (long)pvVar9;
        pvVar16 = (void *)((long)puVar4 - sVar12);
        if (0 < (long)sVar12) {
          _memcpy(pvVar16,pvVar9,sVar12);
          pvVar9 = *(void **)(lVar19 + 6000);
        }
        *(void **)(lVar19 + 6000) = pvVar16;
        *(long *)(lVar19 + 0x1778) = (long)pvVar8 + lVar13 * 8 + 8;
        uVar14 = *(ulong *)(lVar19 + 0x1780);
        *(void **)(lVar19 + 0x1780) = local_d0;
        local_d0 = (void *)uVar14;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
        }
      }
      else {
        *puVar4 = plVar7;
        *(long *)(lVar19 + 0x1778) = *(long *)(lVar19 + 0x1778) + 8;
      }
      if (*(long *)(lVar19 + 0x3d0) != 0) {
        plVar11 = *(long **)(*(long *)(lVar19 + 0x3d0) + 0x830);
        (**(code **)(*plVar11 + 0x1e8))(plVar11,plVar7);
      }
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      lVar19 = local_2b8 * 0x348;
      FUN_100955038(uVar10,DAT_101846df0 + lVar19);
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 0x9c + lVar19));
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 800 + lVar19));
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 0x324 + lVar19));
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 0xa4 + lVar19));
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 0xa0 + lVar19));
      plVar11 = (long *)FUN_100954dd6(*plVar1);
      plVar11[99] = *(long *)(DAT_101846df0 + 0xa8 + lVar19);
      pcVar5 = *(code **)(*plVar11 + 0x198);
      (**(code **)(*plVar11 + 0x1e8))(&local_d0,plVar11);
      (*pcVar5)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955038(uVar10,DAT_101846df0 + 0xb0 + lVar19);
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955038(uVar10,DAT_101846df0 + 0x148 + lVar19);
      lVar13 = DAT_101846df0;
      cVar6 = FUN_100ab18fe(DAT_101846df0 + 0x148 + lVar19,&DAT_103839528);
      if (cVar6 == '\0') {
        uVar10 = FUN_100954dd6(*plVar1,plVar7);
        FUN_100955038(uVar10,DAT_101846df0 + 0x278 + lVar19);
        uVar10 = FUN_100954dd6(*plVar1,plVar7);
        puVar15 = (undefined4 *)(DAT_101846df0 + 0x1e0 + lVar19);
      }
      else {
        DAT_10145fb48._4_4_ = 0;
        if (DAT_10145fb40 != (undefined1 *)0x0) {
          *DAT_10145fb40 = 0;
          lVar13 = DAT_101846df0;
        }
        FUN_1008eb6ae(DAT_1018450c0,0x26,*(undefined4 *)(lVar13 + 0xa4 + lVar19),0);
        iVar2 = DAT_10145fb48._4_4_;
        uVar10 = FUN_100954dd6(*plVar1,plVar7);
        if (iVar2 < 1) {
          puVar15 = (undefined4 *)(DAT_101846df0 + 0x278 + lVar19);
        }
        else {
          puVar15 = &DAT_10145fb38;
        }
        FUN_100955038(uVar10,puVar15);
        DAT_10145fb48._4_4_ = 0;
        if (DAT_10145fb40 != (undefined1 *)0x0) {
          *DAT_10145fb40 = 0;
        }
        FUN_1008eb6ae(DAT_1018450c0,0x25,*(undefined4 *)(DAT_101846df0 + 0xa0 + lVar19),0);
        iVar2 = DAT_10145fb48._4_4_;
        uVar10 = FUN_100954dd6(*plVar1,plVar7);
        if (iVar2 < 1) {
          puVar15 = (undefined4 *)(DAT_101846df0 + 0x1e0 + lVar19);
        }
        else {
          puVar15 = &DAT_10145fb38;
        }
      }
      FUN_100955038(uVar10,puVar15);
      plVar11 = (long *)FUN_100954dd6(*plVar1,plVar7);
      lVar13 = DAT_101846df0;
      *(undefined4 *)((long)plVar11 + 0x314) = *(undefined4 *)(DAT_101846df0 + 0x310 + lVar19);
      *(undefined4 *)(plVar11 + 99) = *(undefined4 *)(lVar13 + 0x314 + lVar19);
      pcVar5 = *(code **)(*plVar11 + 0x198);
      (**(code **)(*plVar11 + 0x1e8))(&local_d0,plVar11);
      (*pcVar5)(plVar11,&local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_100955314(uVar10,*(undefined4 *)(DAT_101846df0 + 0x98 + lVar19));
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_1009553ba(uVar10,*(int *)(DAT_101846df0 + 0x31c + lVar19) != 0);
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_1009553ba(uVar10,*(int *)(DAT_101846df0 + 0x318 + lVar19) != 0);
      uVar10 = FUN_100954dd6(*plVar1,plVar7);
      FUN_1009553ba(uVar10,*(long *)(DAT_101846df0 + 0xa8 + lVar19) != 0);
      lVar13 = DAT_101846df0;
      cVar6 = FUN_100ab18fe(DAT_101846df0 + 0x148 + lVar19,&DAT_103839528);
      if (cVar6 != '\0') {
        local_c0 = 0x80;
        local_b8[0] = 0;
        local_d0 = (void *)((ulong)local_d0 & 0xffffffff00000000);
        local_c8 = local_b8;
        if (*(long *)(lVar13 + 0x330 + lVar19) != *(long *)(lVar13 + 0x328 + lVar19)) {
          uVar14 = 0;
          do {
            FUN_100955460(DAT_1018450c0,0x29,*(undefined4 *)(lVar13 + 0xa4 + lVar19),
                          uVar14 & 0xffffffff,
                          *(undefined4 *)(*(long *)(lVar13 + 0x328 + lVar19) + uVar14 * 4));
            if (0 < DAT_10145fb48._4_4_) {
              FUN_100ab192e(&local_d0,&DAT_10145fb38);
              FUN_100ab15ea(&local_d0,local_c0._4_4_ + 1);
              local_c8[local_c0._4_4_] = 10;
              local_c8[(long)local_c0._4_4_ + 1] = 0;
              local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
            }
            uVar14 = uVar14 + 1;
            lVar13 = DAT_101846df0;
          } while (uVar14 < (ulong)(*(long *)(DAT_101846df0 + 0x330 + lVar19) -
                                    *(long *)(DAT_101846df0 + 0x328 + lVar19) >> 2));
        }
        (**(code **)(*plVar7 + 0x10))(plVar7,&local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        lVar13 = DAT_101846df0;
      }
      local_2b8 = local_2b8 + 1;
      lVar19 = *plVar1;
    } while (local_2b8 < (ulong)((DAT_101846df8 - lVar13 >> 3) * -0x7027027027027027));
  }
  FUN_100a1e418(lVar19,0xffffffff);
  FUN_100951214(param_1);
  FUN_100a1f976(*(undefined8 *)(param_1 + 0x1b0));
  if (((0 < *(int *)(param_1 + 0x1d4)) && (0 < *(int *)(param_1 + 600))) &&
     (lVar19 = *plVar1,
     0 < (int)((ulong)(*(long *)(lVar19 + 0x1778) - *(long *)(lVar19 + 6000)) >> 3))) {
    uVar14 = 0;
    do {
      FUN_100ab1754((undefined4 *)&local_d0,
                    **(long **)(*(long *)(*(long *)(lVar19 + 6000) + uVar14 * 8) + 0x3b0) + 0x318);
      cVar6 = FUN_100ab18fe(param_1 + 0x1c0,&local_d0);
      if (cVar6 == '\0') {
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 600);
        iVar3 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x1b0) + 6000)
                                                      + uVar14 * 8) + 0x3b0) + 8) + 0x314);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (iVar2 == iVar3) {
          (**(code **)(*(long *)*plVar1 + 0x88))((long *)*plVar1,uVar14 & 0xffffffff);
          break;
        }
      }
      uVar14 = uVar14 + 1;
      lVar19 = *plVar1;
    } while ((long)uVar14 <
             (long)(int)((ulong)(*(long *)(lVar19 + 0x1778) - *(long *)(lVar19 + 6000)) >> 3));
  }
  *(undefined4 *)(param_1 + 0x1b8) = DAT_101846e20;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

