// Game::load_state_of_troops(rglIO_Stream&)  Linux 0xee7cb0

/* Game::load_state_of_troops(rglIO_Stream&) */

void __thiscall Game::load_state_of_troops(Game *this,rglIO_Stream *param_1)

{
  ulong uVar1;
  long *plVar2;
  void **ppvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *puVar19;
  ulong uVar20;
  size_t sVar21;
  rglString *prVar22;
  undefined1 *puVar23;
  long in_FS_OFFSET;
  void **local_1108;
  int local_10fc;
  long local_10f0;
  int local_10c0;
  int local_10bc;
  char local_10b8 [8];
  rglString local_10b0 [152];
  rglString local_1018 [152];
  rglString local_f80 [152];
  rglString local_ee8 [152];
  ulong local_e50 [2];
  undefined4 local_e3c;
  undefined4 local_e38;
  undefined1 local_e34 [12];
  undefined4 local_e28;
  undefined4 local_e24;
  undefined4 local_e20;
  undefined4 local_e1c;
  undefined4 local_e18 [6];
  undefined4 local_e00 [7];
  undefined4 local_de4;
  undefined1 local_de0 [4];
  undefined4 local_ddc;
  undefined4 local_dd8;
  undefined4 local_dd4;
  undefined4 local_dd0;
  undefined1 local_dcc [4];
  undefined4 local_dc8 [192];
  undefined4 local_ac8;
  undefined4 local_ac4 [3];
  undefined1 local_ab8 [32];
  undefined1 local_a98 [32];
  undefined1 local_a78 [64];
  rglString local_a38 [2432];
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  void *local_60;
  undefined8 *local_58;
  long local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_10c0);
  if (*(int *)(this + 0x141b0) < local_10c0) {
    rgl_error("Load error: Invalid number of troops: %d");
  }
  local_10f0 = 0;
  local_10fc = 0;
  if (0 < local_10c0) {
    do {
      if (local_10fc < *(int *)(this + 0x141b0)) {
        pcVar14 = (char *)(local_10f0 + *(long *)(this + 0x141a8));
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_10bc);
        puVar7 = *(undefined8 **)(pcVar14 + 0x1060);
        pvVar5 = *(void **)(pcVar14 + 0x1058);
        uVar15 = (ulong)local_10bc;
        sVar21 = (long)puVar7 - (long)pvVar5;
        uVar1 = (long)sVar21 >> 3;
        if (uVar1 < uVar15) {
          uVar15 = uVar15 - uVar1;
          if ((ulong)(*(long *)(pcVar14 + 0x1068) - (long)puVar7 >> 3) < uVar15) {
            if (0x1fffffffffffffff - uVar1 < uVar15) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar20 = uVar15;
            if (uVar15 <= uVar1) {
              uVar20 = uVar1;
            }
            uVar12 = uVar20 + uVar1;
            if ((CARRY8(uVar20,uVar1)) || (0x1fffffffffffffff < uVar12)) {
              uVar12 = 0xfffffffffffffff8;
LAB_00ee8805:
              pvVar6 = ::operator_new(uVar12);
              pvVar5 = *(void **)(pcVar14 + 0x1058);
              lVar16 = uVar12 + (long)pvVar6;
              sVar21 = *(long *)(pcVar14 + 0x1060) - (long)pvVar5;
              uVar1 = (long)sVar21 >> 3;
            }
            else {
              if (uVar12 != 0) {
                uVar12 = uVar12 * 8;
                goto LAB_00ee8805;
              }
              lVar16 = 0;
              pvVar6 = (void *)0x0;
            }
            if (uVar1 != 0) {
              memmove(pvVar6,pvVar5,sVar21);
              pvVar5 = *(void **)(pcVar14 + 0x1058);
            }
            uVar1 = uVar15;
            puVar7 = (undefined8 *)(sVar21 + (long)pvVar6);
            do {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            if (pvVar5 != (void *)0x0) {
              ::operator_delete(pvVar5);
            }
            *(void **)(pcVar14 + 0x1058) = pvVar6;
            *(undefined8 **)(pcVar14 + 0x1060) = (undefined8 *)(sVar21 + (long)pvVar6) + uVar15;
            *(long *)(pcVar14 + 0x1068) = lVar16;
          }
          else {
            uVar1 = uVar15;
            puVar8 = puVar7;
            do {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            *(undefined8 **)(pcVar14 + 0x1060) = puVar7 + uVar15;
          }
        }
        else if (uVar15 < uVar1) {
          *(void **)(pcVar14 + 0x1060) = (void *)((long)pvVar5 + uVar15 * 8);
        }
        lVar16 = 0;
        iVar9 = 0;
        if (0 < local_10bc) {
          do {
            lVar13 = lVar16 + *(long *)(pcVar14 + 0x1058);
            iVar9 = iVar9 + 1;
            lVar16 = lVar16 + 8;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar13);
          } while (iVar9 < local_10bc);
        }
        pcVar18 = pcVar14 + 0x2a0;
        pcVar10 = pcVar14 + 0x290;
        do {
          pcVar17 = pcVar10 + 4;
          (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar10);
          pcVar10 = pcVar17;
        } while (pcVar18 != pcVar17);
        pcVar10 = pcVar14 + 0x2b8;
        do {
          pcVar17 = pcVar10 + 4;
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,pcVar10);
          pcVar10 = pcVar17;
        } while (pcVar14 + 0x2d4 != pcVar17);
        do {
          pcVar10 = pcVar18 + 4;
          (**(code **)(*(long *)param_1 + 0x98))(param_1,pcVar18);
          pcVar18 = pcVar10;
        } while (pcVar14 + 0x2b8 != pcVar10);
        pcVar18 = pcVar14 + 0x640;
        pcVar10 = pcVar14 + 0x680;
        do {
          pcVar17 = pcVar10 + 0x98;
          (**(code **)(*(long *)param_1 + 0x78))(param_1,pcVar10);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar18);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar14 + 0x1000);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,pcVar14 + 0x1004);
          pcVar18 = pcVar18 + 4;
          pcVar10 = pcVar17;
        } while (pcVar17 != pcVar14 + 0x1000);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xa0))(param_1,pcVar14 + 0x268);
        (**(code **)(*plVar2 + 0x88))(plVar2,pcVar14 + 0x5f4);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar14 + 0x2dc);
        plVar2 = (long *)(**(code **)(*plVar2 + 0x88))(plVar2,pcVar14 + 0x2e0);
        (**(code **)(*plVar2 + 0x88))(plVar2,pcVar14 + 0x2e4);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar14 + 0x2e8);
        if (((pcVar14[0x268] & 0x10U) != 0) || (module_ini_options._488_4_ == 0)) {
          pcVar18 = pcVar14 + 0x2f0;
          plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x98))(param_1,pcVar14 + 0x5f0);
          (**(code **)(*plVar2 + 0x88))(plVar2,pcVar14 + 0x2d4);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,pcVar14 + 0x2d8);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar14 + 0x284);
          do {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar18);
            pcVar10 = pcVar18 + 4;
            pcVar18 = pcVar18 + 8;
            (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar10);
          } while (pcVar14 + 0x5f0 != pcVar18);
          pcVar18 = pcVar14 + 0x1008;
          do {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar18);
            pcVar10 = pcVar18 + 4;
            pcVar18 = pcVar18 + 8;
            (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar10);
          } while (pcVar18 != pcVar14 + 0x1058);
          pcVar18 = pcVar14 + 0x600;
          do {
            pcVar10 = pcVar18 + 8;
            (**(code **)(*(long *)param_1 + 0xa0))(param_1,pcVar18);
            pcVar18 = pcVar10;
          } while (pcVar10 != pcVar14 + 0x620);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,pcVar14);
          if (*pcVar14 != '\0') {
            (**(code **)(*(long *)param_1 + 0x78))(param_1,pcVar14 + 8);
            (**(code **)(*(long *)param_1 + 0x78))(param_1,pcVar14 + 0xa0);
          }
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,pcVar14 + 0x2ec);
      }
      else {
        rglString::rglString(local_10b0);
                    /* try { // try from 00ee8107 to 00ee810b has its CatchHandler @ 00ee891a */
        rglString::rglString(local_1018);
                    /* try { // try from 00ee8118 to 00ee811c has its CatchHandler @ 00ee88e3 */
        rglString::rglString(local_f80);
                    /* try { // try from 00ee8129 to 00ee812d has its CatchHandler @ 00ee88fb */
        rglString::rglString(local_ee8);
        puVar11 = local_dc8;
        puVar4 = puVar11;
        do {
          *puVar4 = 0xffffffff;
          puVar4 = puVar4 + 2;
        } while (&local_ac8 != puVar4);
        lVar16 = 0xf;
        prVar22 = local_a38;
        do {
                    /* try { // try from 00ee8173 to 00ee8177 has its CatchHandler @ 00ee8922 */
          rglString::rglString(prVar22);
          lVar16 = lVar16 + -1;
          prVar22 = prVar22 + 0x98;
        } while (lVar16 != -1);
        local_1108 = (void **)&local_b0;
        local_b4[0] = 0;
        local_b8 = 0xffffffff;
        ppvVar3 = local_1108;
        do {
          *(undefined4 *)ppvVar3 = 0xffffffff;
          *(undefined4 *)((long)ppvVar3 + 4) = 0;
          ppvVar3 = ppvVar3 + 1;
        } while (&local_60 != ppvVar3);
        local_60 = (void *)0x0;
        local_58 = (undefined8 *)0x0;
        local_50 = 0;
        local_e50[0] = 0;
        local_ac4[0] = 0xffffffff;
        local_e38 = 0;
        local_e3c = 0;
        local_ac8 = 0;
        local_de4 = 0;
        local_ddc = 0;
        local_dd4 = 0;
        local_dd8 = 0;
        local_10b8[0] = '\0';
        local_dd0 = 1;
        local_e28 = 0;
        local_e24 = 0;
        local_e20 = 0;
        local_e1c = 0;
        puVar4 = local_e00;
        do {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        } while (&local_de4 != puVar4);
                    /* try { // try from 00ee82ca to 00ee874d has its CatchHandler @ 00ee8912 */
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_10bc);
        uVar15 = (ulong)local_10bc;
        sVar21 = (long)local_58 - (long)local_60;
        uVar1 = (long)sVar21 >> 3;
        if (uVar1 < uVar15) {
          uVar15 = uVar15 - uVar1;
          if ((ulong)(local_50 - (long)local_58 >> 3) < uVar15) {
            if (0x1fffffffffffffff - uVar1 < uVar15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ee88de to 00ee88e2 has its CatchHandler @ 00ee8912 */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar20 = uVar15;
            if (uVar15 <= uVar1) {
              uVar20 = uVar1;
            }
            uVar20 = uVar20 + uVar1;
            if ((uVar20 < 0x2000000000000000) && (uVar1 <= uVar20)) {
              if (uVar20 != 0) {
                uVar20 = uVar20 * 8;
                goto LAB_00ee8746;
              }
              lVar16 = 0;
              pvVar5 = (void *)0x0;
            }
            else {
              uVar20 = 0xfffffffffffffff8;
LAB_00ee8746:
              pvVar5 = ::operator_new(uVar20);
              lVar16 = uVar20 + (long)pvVar5;
              sVar21 = (long)local_58 - (long)local_60;
              uVar1 = (long)sVar21 >> 3;
            }
            pvVar6 = local_60;
            if (uVar1 != 0) {
              pvVar5 = memmove(pvVar5,local_60,sVar21);
            }
            uVar1 = uVar15;
            puVar7 = (undefined8 *)(sVar21 + (long)pvVar5);
            do {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            if (pvVar6 != (void *)0x0) {
              ::operator_delete(pvVar6);
            }
            local_60 = pvVar5;
            local_58 = (undefined8 *)(sVar21 + (long)pvVar5) + uVar15;
            local_50 = lVar16;
          }
          else {
            uVar1 = uVar15;
            puVar7 = local_58;
            do {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            local_58 = local_58 + uVar15;
          }
        }
        else if (uVar15 < uVar1) {
          local_58 = (undefined8 *)((long)local_60 + uVar15 * 8);
        }
        lVar16 = 0;
        iVar9 = 0;
        if (0 < local_10bc) {
          do {
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar16 + (long)local_60);
            iVar9 = iVar9 + 1;
            lVar16 = lVar16 + 8;
          } while (iVar9 < local_10bc);
        }
        puVar19 = &local_e28;
        puVar4 = local_e18;
        do {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,puVar19);
          puVar19 = puVar19 + 1;
        } while (puVar4 != puVar19);
        puVar19 = local_e00;
        do {
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,puVar19);
          puVar19 = puVar19 + 1;
        } while (puVar19 != &local_de4);
        do {
          (**(code **)(*(long *)param_1 + 0x98))(param_1,puVar4);
          puVar4 = puVar4 + 1;
        } while (local_e00 != puVar4);
        prVar22 = local_a38;
        puVar23 = local_a78;
        do {
          (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar22);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,puVar23);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,(rglString *)&local_b8);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,local_b4);
          prVar22 = prVar22 + 0x98;
          puVar23 = puVar23 + 4;
        } while ((rglString *)&local_b8 != prVar22);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xa0))(param_1,local_e50);
        (**(code **)(*plVar2 + 0x88))(plVar2,local_ac4);
        plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x88))(param_1,&local_ddc);
        plVar2 = (long *)(**(code **)(*plVar2 + 0x88))(plVar2,&local_dd8);
        (**(code **)(*plVar2 + 0x88))(plVar2,&local_dd4);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_dd0);
        if (((local_e50[0] & 0x10) != 0) || (module_ini_options._488_4_ == 0)) {
          plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x98))(param_1,&local_ac8);
          (**(code **)(*plVar2 + 0x88))(plVar2,&local_de4);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,local_de0);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,local_e34);
          do {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,puVar11);
            (**(code **)(*(long *)param_1 + 0x88))(param_1,puVar11 + 1);
            puVar11 = puVar11 + 2;
          } while (&local_ac8 != puVar11);
          do {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,local_1108);
            (**(code **)(*(long *)param_1 + 0x88))(param_1,(undefined4 *)((long)local_1108 + 4));
            local_1108 = local_1108 + 1;
          } while (&local_60 != local_1108);
          puVar23 = local_ab8;
          do {
            (**(code **)(*(long *)param_1 + 0xa0))(param_1,puVar23);
            puVar23 = puVar23 + 8;
          } while (local_a98 != puVar23);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,local_10b8);
          if (local_10b8[0] != '\0') {
            (**(code **)(*(long *)param_1 + 0x78))(param_1,local_10b0);
            (**(code **)(*(long *)param_1 + 0x78))(param_1,local_1018);
          }
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_dcc);
        if (local_60 != (void *)0x0) {
          ::operator_delete(local_60);
        }
        prVar22 = (rglString *)&local_b8;
        do {
          prVar22 = prVar22 + -0x98;
          rglString::~rglString(prVar22);
        } while (prVar22 != local_a38);
        rglString::~rglString(local_ee8);
        rglString::~rglString(local_f80);
        rglString::~rglString(local_1018);
        rglString::~rglString(local_10b0);
      }
      local_10fc = local_10fc + 1;
      local_10f0 = local_10f0 + 0x1070;
    } while (local_10fc < local_10c0);
  }
  lVar16 = 0x2101870;
  do {
    lVar13 = lVar16 + 0x1e0;
    (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar16);
    lVar16 = lVar13;
  } while (lVar13 != 0x2106730);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

