// void std::vector<Server_player_data_cell, std::allocator<Server_player_data_cell>>::_M_emplace_back_aux<Server_player_data_cell>(Server_player_data_cell&&)  macOS 0x1008ef024

void FUN_1008ef024(int param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  void *pvVar13;
  undefined4 local_f0 [2];
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [128];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = (long)param_1;
  lVar5 = (long)*param_2;
  lVar6 = (&DAT_101856258)[lVar3 * 0x2079 + lVar5 * 3];
  puVar7 = (undefined8 *)(&DAT_101856260)[lVar3 * 0x2079 + lVar5 * 3];
  if ((ulong)(((long)puVar7 - lVar6 >> 3) * -0x70a3d70a3d70a3d7) < (ulong)(long)*param_3) {
    plVar10 = &DAT_101856258 + lVar3 * 0x2079 + lVar5 * 3;
    plVar11 = &DAT_101856260 + lVar3 * 0x2079 + lVar5 * 3;
    do {
      local_e8 = local_d8;
      local_e0 = 0x80;
      local_d8[0] = 0;
      local_f0[0] = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      if (puVar7 < (undefined8 *)(&DAT_101856268)[lVar3 * 0x2079 + lVar5 * 3]) {
        *(undefined1 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        FUN_100ab1754(puVar7 + 2,local_f0);
        *(undefined4 *)(puVar7 + 0x18) = local_40;
        puVar7[0x17] = local_48;
        puVar7[0x16] = CONCAT44(uStack_4c,local_50);
        puVar7[0x15] = local_58;
        *plVar11 = *plVar11 + 200;
      }
      else {
        lVar5 = plVar10[1] - lVar6 >> 3;
        uVar1 = lVar5 * -0x70a3d70a3d70a3d7 + 1;
        if (0x147ae147ae147ae < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar6 = plVar10[2] - lVar6 >> 3;
        uVar12 = 0x147ae147ae147ae;
        if ((ulong)(lVar6 * -0x70a3d70a3d70a3d7) < 0xa3d70a3d70a3d7) {
          uVar12 = lVar6 * 0x1eb851eb851eb852;
          if (uVar12 < uVar1) {
            uVar12 = uVar1;
          }
          if (uVar12 != 0) goto LAB_1008ef1f8;
          uVar12 = 0;
          pvVar4 = (void *)0x0;
        }
        else {
LAB_1008ef1f8:
          pvVar4 = operator_new(uVar12 * 200);
        }
        lVar5 = lVar5 * 8;
        pvVar9 = (void *)((long)pvVar4 + lVar5);
        lVar6 = (long)pvVar4 + lVar5 + 0x10;
        *(undefined1 *)(lVar6 + -8) = 0;
        *(undefined8 *)(lVar6 + -0x10) = 0;
        FUN_100ab1754(lVar6,local_f0);
        *(undefined4 *)(lVar6 + 0xb0) = local_40;
        *(undefined8 *)(lVar6 + 0xa8) = local_48;
        *(ulong *)(lVar6 + 0xa0) = CONCAT44(uStack_4c,local_50);
        *(undefined8 *)(lVar6 + 0x98) = local_58;
        pvVar13 = (void *)*plVar10;
        pvVar8 = (void *)plVar10[1];
        if (pvVar8 != pvVar13) {
          do {
            *(undefined1 *)((long)pvVar9 + -0xc0) = *(undefined1 *)((long)pvVar8 + -0xc0);
            *(undefined8 *)((long)pvVar9 + -200) = *(undefined8 *)((long)pvVar8 + -200);
            FUN_100ab1754((long)pvVar9 + -0xb8,(long)pvVar8 + -0xb8);
            *(undefined4 *)((long)pvVar9 + -8) = *(undefined4 *)((long)pvVar8 + -8);
            *(undefined8 *)((long)pvVar9 + -0x10) = *(undefined8 *)((long)pvVar8 + -0x10);
            uVar2 = *(undefined8 *)((long)pvVar8 + -0x20);
            puVar7 = (undefined8 *)((long)pvVar8 + -0x18);
            pvVar8 = (void *)((long)pvVar8 + -200);
            *(undefined8 *)((long)pvVar9 + -0x18) = *puVar7;
            *(undefined8 *)((long)pvVar9 + -0x20) = uVar2;
            pvVar9 = (void *)((long)pvVar9 + -200);
          } while (pvVar13 != pvVar8);
          pvVar13 = (void *)*plVar10;
          pvVar8 = (void *)plVar10[1];
        }
        *plVar10 = (long)pvVar9;
        plVar10[1] = (long)pvVar4 + lVar5 + 200;
        plVar10[2] = (long)(uVar12 * 200 + (long)pvVar4);
        while (pvVar8 != pvVar13) {
          puVar7 = (undefined8 *)((long)pvVar8 + -0xb0);
          pvVar4 = (void *)((long)pvVar8 + -200);
          pvVar9 = (void *)((long)pvVar8 + -0xa0);
          pvVar8 = pvVar4;
          if (pvVar9 != (void *)*puVar7) {
            _free((void *)*puVar7);
          }
        }
        if (pvVar13 != (void *)0x0) {
          operator_delete(pvVar13);
        }
      }
      if (local_e8 != local_d8) {
        _free(local_e8);
      }
      lVar5 = (long)*param_2;
      plVar10 = &DAT_101856258 + lVar3 * 0x2079 + lVar5 * 3;
      plVar11 = &DAT_101856260 + lVar3 * 0x2079 + lVar5 * 3;
      lVar6 = plVar11[-1];
      puVar7 = (undefined8 *)*plVar11;
    } while ((ulong)(((long)puVar7 - lVar6 >> 3) * -0x70a3d70a3d70a3d7) < (ulong)(long)*param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

