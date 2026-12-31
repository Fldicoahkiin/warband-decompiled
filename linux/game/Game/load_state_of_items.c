// Game::load_state_of_items(rglIO_Stream&)  Linux 0xee7480

/* Game::load_state_of_items(rglIO_Stream&) */

void __thiscall Game::load_state_of_items(Game *this,rglIO_Stream *param_1)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  rglString *prVar11;
  long lVar12;
  void *pvVar13;
  ulong uVar14;
  long lVar15;
  size_t sVar16;
  long *plVar17;
  long *plVar18;
  long in_FS_OFFSET;
  byte bVar19;
  int local_d94;
  long local_d90;
  int local_d70;
  int local_d6c;
  rglString local_d68 [152];
  rglString local_cd0 [152];
  rglString local_c38 [216];
  undefined4 local_b60;
  undefined8 *local_b58;
  undefined8 *local_b50;
  long local_b48;
  undefined4 local_b40;
  undefined4 local_b3c;
  rglString local_b38 [128];
  rglString local_ab8 [2560];
  undefined8 local_b8 [2];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  long local_40;
  
  bVar19 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_d70);
  if (num_item_kinds < local_d70) {
    rgl_error("Load error: Invalid number of item kinds: %d");
  }
  local_d90 = 0;
  local_d94 = 0;
  if (0 < local_d70) {
    do {
      if (local_d94 < num_item_kinds) {
        lVar9 = local_d90 + item_kinds;
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_d6c);
        puVar5 = *(undefined8 **)(lVar9 + 0x218);
        pvVar13 = *(void **)(lVar9 + 0x210);
        uVar14 = (ulong)local_d6c;
        sVar16 = (long)puVar5 - (long)pvVar13;
        uVar6 = (long)sVar16 >> 3;
        if (uVar6 < uVar14) {
          uVar14 = uVar14 - uVar6;
          if ((ulong)(*(long *)(lVar9 + 0x220) - (long)puVar5 >> 3) < uVar14) {
            if (0x1fffffffffffffff - uVar6 < uVar14) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar2 = uVar14;
            if (uVar14 <= uVar6) {
              uVar2 = uVar6;
            }
            uVar2 = uVar2 + uVar6;
            if ((uVar2 < 0x2000000000000000) && (uVar6 <= uVar2)) {
              if (uVar2 != 0) {
                uVar2 = uVar2 * 8;
                goto LAB_00ee7a41;
              }
              lVar15 = 0;
              pvVar3 = (void *)0x0;
            }
            else {
              uVar2 = 0xfffffffffffffff8;
LAB_00ee7a41:
              pvVar3 = ::operator_new(uVar2);
              pvVar13 = *(void **)(lVar9 + 0x210);
              lVar15 = uVar2 + (long)pvVar3;
              sVar16 = *(long *)(lVar9 + 0x218) - (long)pvVar13;
              uVar6 = (long)sVar16 >> 3;
            }
            if (uVar6 != 0) {
              pvVar3 = memmove(pvVar3,pvVar13,sVar16);
              pvVar13 = *(void **)(lVar9 + 0x210);
            }
            uVar6 = uVar14;
            puVar5 = (undefined8 *)(sVar16 + (long)pvVar3);
            do {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            if (pvVar13 != (void *)0x0) {
              ::operator_delete(pvVar13);
            }
            *(void **)(lVar9 + 0x210) = pvVar3;
            *(undefined8 **)(lVar9 + 0x218) = (undefined8 *)(sVar16 + (long)pvVar3) + uVar14;
            *(long *)(lVar9 + 0x220) = lVar15;
          }
          else {
            uVar6 = uVar14;
            puVar7 = puVar5;
            do {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            *(undefined8 **)(lVar9 + 0x218) = puVar5 + uVar14;
          }
        }
        else if (uVar14 < uVar6) {
          *(void **)(lVar9 + 0x218) = (void *)((long)pvVar13 + uVar14 * 8);
        }
        lVar15 = 0;
        iVar10 = 0;
        if (0 < local_d6c) {
          do {
            lVar12 = lVar15 + *(long *)(lVar9 + 0x210);
            iVar10 = iVar10 + 1;
            lVar15 = lVar15 + 8;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar12);
          } while (iVar10 < local_d6c);
        }
      }
      else {
        rglString::rglString(local_d68);
                    /* try { // try from 00ee75e8 to 00ee75ec has its CatchHandler @ 00ee7bb4 */
        rglString::rglString(local_cd0);
                    /* try { // try from 00ee75f2 to 00ee75f6 has its CatchHandler @ 00ee7c6a */
        rglString::rglString(local_c38);
        local_b58 = (undefined8 *)0x0;
        local_b50 = (undefined8 *)0x0;
        local_b48 = 0;
        lVar9 = 0xf;
        prVar11 = local_ab8;
        do {
                    /* try { // try from 00ee7633 to 00ee7637 has its CatchHandler @ 00ee7c5d */
          rglString::rglString(prVar11);
          lVar9 = lVar9 + -1;
          prVar11 = prVar11 + 0xa0;
        } while (lVar9 != -1);
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_b40 = 0x3f800000;
        local_b50 = local_b58;
        local_b8[0] = 0;
        prVar11 = local_b38;
        for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
          *(undefined8 *)prVar11 = 0;
          prVar11 = prVar11 + ((ulong)bVar19 * -2 + 1) * 8;
        }
        local_a8 = 10;
        local_a0 = 0;
        local_b3c = 0;
        local_68 = 0x3f800000;
        local_60 = 0x3f800000;
        local_64 = 100;
        local_b60 = 0;
                    /* try { // try from 00ee7701 to 00ee7767 has its CatchHandler @ 00ee7c65 */
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_d6c);
        uVar14 = (ulong)local_d6c;
        sVar16 = (long)local_b50 - (long)local_b58;
        uVar6 = (long)sVar16 >> 3;
        if (uVar6 < uVar14) {
          uVar14 = uVar14 - uVar6;
          if ((ulong)(local_b48 - (long)local_b50 >> 3) < uVar14) {
            if (0x1fffffffffffffff - uVar6 < uVar14) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar2 = uVar14;
            if (uVar14 <= uVar6) {
              uVar2 = uVar6;
            }
            uVar4 = uVar6 + uVar2;
            if ((CARRY8(uVar6,uVar2)) || (0x1fffffffffffffff < uVar4)) {
              uVar4 = 0xfffffffffffffff8;
LAB_00ee7b16:
                    /* try { // try from 00ee7b19 to 00ee7bb3 has its CatchHandler @ 00ee7c65 */
              puVar5 = ::operator_new(uVar4);
              lVar9 = uVar4 + (long)puVar5;
              sVar16 = (long)local_b50 - (long)local_b58;
              uVar6 = (long)sVar16 >> 3;
            }
            else {
              if (uVar4 != 0) {
                uVar4 = uVar4 * 8;
                goto LAB_00ee7b16;
              }
              lVar9 = 0;
              puVar5 = (undefined8 *)0x0;
            }
            puVar7 = local_b58;
            if (uVar6 != 0) {
              puVar5 = memmove(puVar5,local_b58,sVar16);
            }
            uVar6 = uVar14;
            puVar8 = (undefined8 *)(sVar16 + (long)puVar5);
            do {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            if (puVar7 != (undefined8 *)0x0) {
              ::operator_delete(puVar7);
            }
            local_b58 = puVar5;
            local_b50 = (undefined8 *)(sVar16 + (long)puVar5) + uVar14;
            local_b48 = lVar9;
          }
          else {
            uVar6 = uVar14;
            puVar5 = local_b50;
            do {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            local_b50 = local_b50 + uVar14;
          }
        }
        else if (uVar14 < uVar6) {
          local_b50 = local_b58 + uVar14;
        }
        lVar9 = 0;
        iVar10 = 0;
        if (0 < local_d6c) {
          do {
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar9 + (long)local_b58);
            iVar10 = iVar10 + 1;
            lVar9 = lVar9 + 8;
          } while (iVar10 < local_d6c);
        }
        prVar11 = local_b38;
        do {
          pvVar13 = *(void **)prVar11;
          if (pvVar13 != (void *)0x0) {
            iVar10 = 0;
            plVar17 = (long *)((long)pvVar13 + 0x50);
            if (0 < *(int *)((long)pvVar13 + 0xc0)) {
              do {
                lVar9 = plVar17[-1];
                if (*plVar17 - lVar9 >> 3 != 0) {
                  uVar6 = 0;
                  do {
                    plVar18 = *(long **)(lVar9 + uVar6 * 8);
                    if ((plVar18 != (long *)0x0) && ((char)plVar18[0x79] == '\0')) {
                      (**(code **)(*plVar18 + 8))();
                      lVar9 = plVar17[-1];
                    }
                    *(undefined8 *)(lVar9 + uVar6 * 8) = 0;
                    lVar9 = plVar17[-1];
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < (ulong)(*plVar17 - lVar9 >> 3));
                }
                *plVar17 = lVar9;
                iVar10 = iVar10 + 1;
                plVar17 = plVar17 + 3;
              } while (iVar10 < *(int *)((long)pvVar13 + 0xc0));
            }
            rglString::~rglString((rglString *)((long)pvVar13 + 0x110));
            plVar17 = (long *)((long)pvVar13 + 0xc0);
            while ((long *)((long)pvVar13 + 0x48) != plVar17) {
              plVar18 = plVar17 + -3;
              lVar9 = plVar17[-2];
              pvVar3 = (void *)*plVar18;
              if (lVar9 - (long)pvVar3 >> 3 != 0) {
                uVar6 = 0;
                do {
                  plVar1 = *(long **)((long)pvVar3 + uVar6 * 8);
                  if (plVar1 != (long *)0x0) {
                    (**(code **)(*plVar1 + 8))();
                    *(undefined8 *)(*plVar18 + uVar6 * 8) = 0;
                    pvVar3 = (void *)*plVar18;
                    lVar9 = plVar17[-2];
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (ulong)(lVar9 - (long)pvVar3 >> 3));
              }
              plVar17 = plVar18;
              if (pvVar3 != (void *)0x0) {
                ::operator_delete(pvVar3);
              }
            }
            ::operator_delete(pvVar13);
            *(undefined8 *)prVar11 = 0;
          }
          prVar11 = prVar11 + 8;
        } while (prVar11 != local_ab8);
        if (local_50 != 0) {
          lVar15 = *(long *)(local_50 + -8) * 0xc0 + local_50;
          lVar9 = lVar15;
          if (local_50 != lVar15) {
            do {
              lVar15 = lVar9 + -0xc0;
              if (*(void **)(lVar9 + -0xb8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar9 + -0xb8));
              }
              rglString::~rglString((rglString *)(lVar9 + -0xa8));
              lVar9 = lVar15;
            } while (local_50 != lVar15);
          }
          operator_delete__((void *)(lVar15 + -8));
        }
        prVar11 = (rglString *)local_b8;
        do {
          prVar11 = prVar11 + -0xa0;
          rglString::~rglString(prVar11);
        } while (prVar11 != local_ab8);
        if (local_b58 != (undefined8 *)0x0) {
          ::operator_delete(local_b58);
        }
        rglString::~rglString(local_c38);
        rglString::~rglString(local_cd0);
        rglString::~rglString(local_d68);
      }
      local_d94 = local_d94 + 1;
      local_d90 = local_d90 + 0xd28;
    } while (local_d94 < local_d70);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

