// void std::vector<Server_player_data_cell, std::allocator<Server_player_data_cell>>::_M_emplace_back_aux<Server_player_data_cell>(Server_player_data_cell&&)  macOS 0x1008ef024

void FUN_1008ef024(int param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  void *pvVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  void *pvVar14;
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
  lVar4 = (long)param_1;
  lVar6 = (long)*param_2;
  lVar7 = (&DAT_101856258)[lVar4 * 0x2079 + lVar6 * 3];
  puVar8 = (undefined8 *)(&DAT_101856260)[lVar4 * 0x2079 + lVar6 * 3];
  if ((ulong)(((long)puVar8 - lVar7 >> 3) * -0x70a3d70a3d70a3d7) < (ulong)(long)*param_3) {
    plVar11 = &DAT_101856258 + lVar4 * 0x2079 + lVar6 * 3;
    plVar12 = &DAT_101856260 + lVar4 * 0x2079 + lVar6 * 3;
    do {
      local_e8 = local_d8;
      local_e0 = 0x80;
      local_d8[0] = 0;
      local_f0[0] = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      if (puVar8 < (undefined8 *)(&DAT_101856268)[lVar4 * 0x2079 + lVar6 * 3]) {
        *(undefined1 *)(puVar8 + 1) = 0;
        *puVar8 = 0;
        FUN_100ab1754((undefined4 *)(puVar8 + 2),(long)local_f0);
        *(undefined4 *)(puVar8 + 0x18) = local_40;
        puVar8[0x17] = local_48;
        puVar8[0x16] = CONCAT44(uStack_4c,local_50);
        puVar8[0x15] = local_58;
        *plVar12 = *plVar12 + 200;
      }
      else {
        lVar6 = plVar11[1] - lVar7 >> 3;
        uVar1 = lVar6 * -0x70a3d70a3d70a3d7 + 1;
        if (0x147ae147ae147ae < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar7 = plVar11[2] - lVar7 >> 3;
        uVar13 = 0x147ae147ae147ae;
        if ((ulong)(lVar7 * -0x70a3d70a3d70a3d7) < 0xa3d70a3d70a3d7) {
          uVar13 = lVar7 * 0x1eb851eb851eb852;
          if (uVar13 < uVar1) {
            uVar13 = uVar1;
          }
          if (uVar13 != 0) goto LAB_1008ef1f8;
          uVar13 = 0;
          pvVar5 = (void *)0x0;
        }
        else {
LAB_1008ef1f8:
          pvVar5 = operator_new(uVar13 * 200);
        }
        lVar6 = lVar6 * 8;
        pvVar10 = (void *)((long)pvVar5 + lVar6);
        puVar2 = (undefined4 *)((long)pvVar5 + lVar6 + 0x10);
        *(undefined1 *)(puVar2 + -2) = 0;
        *(undefined8 *)(puVar2 + -4) = 0;
        FUN_100ab1754(puVar2,(long)local_f0);
        puVar2[0x2c] = local_40;
        *(undefined8 *)(puVar2 + 0x2a) = local_48;
        *(ulong *)(puVar2 + 0x28) = CONCAT44(uStack_4c,local_50);
        *(undefined8 *)(puVar2 + 0x26) = local_58;
        pvVar14 = (void *)*plVar11;
        pvVar9 = (void *)plVar11[1];
        if (pvVar9 != pvVar14) {
          do {
            *(undefined1 *)((long)pvVar10 + -0xc0) = *(undefined1 *)((long)pvVar9 + -0xc0);
            *(undefined8 *)((long)pvVar10 + -200) = *(undefined8 *)((long)pvVar9 + -200);
            FUN_100ab1754((undefined4 *)((long)pvVar10 + -0xb8),(long)pvVar9 + -0xb8);
            *(undefined4 *)((long)pvVar10 + -8) = *(undefined4 *)((long)pvVar9 + -8);
            *(undefined8 *)((long)pvVar10 + -0x10) = *(undefined8 *)((long)pvVar9 + -0x10);
            uVar3 = *(undefined8 *)((long)pvVar9 + -0x20);
            puVar8 = (undefined8 *)((long)pvVar9 + -0x18);
            pvVar9 = (void *)((long)pvVar9 + -200);
            *(undefined8 *)((long)pvVar10 + -0x18) = *puVar8;
            *(undefined8 *)((long)pvVar10 + -0x20) = uVar3;
            pvVar10 = (void *)((long)pvVar10 + -200);
          } while (pvVar14 != pvVar9);
          pvVar14 = (void *)*plVar11;
          pvVar9 = (void *)plVar11[1];
        }
        *plVar11 = (long)pvVar10;
        plVar11[1] = (long)pvVar5 + lVar6 + 200;
        plVar11[2] = (long)(uVar13 * 200 + (long)pvVar5);
        while (pvVar9 != pvVar14) {
          puVar8 = (undefined8 *)((long)pvVar9 + -0xb0);
          pvVar5 = (void *)((long)pvVar9 + -200);
          pvVar10 = (void *)((long)pvVar9 + -0xa0);
          pvVar9 = pvVar5;
          if (pvVar10 != (void *)*puVar8) {
            _free((void *)*puVar8);
          }
        }
        if (pvVar14 != (void *)0x0) {
          operator_delete(pvVar14);
        }
      }
      if (local_e8 != local_d8) {
        _free(local_e8);
      }
      lVar6 = (long)*param_2;
      plVar11 = &DAT_101856258 + lVar4 * 0x2079 + lVar6 * 3;
      plVar12 = &DAT_101856260 + lVar4 * 0x2079 + lVar6 * 3;
      lVar7 = plVar12[-1];
      puVar8 = (undefined8 *)*plVar12;
    } while ((ulong)(((long)puVar8 - lVar7 >> 3) * -0x70a3d70a3d70a3d7) < (ulong)(long)*param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

