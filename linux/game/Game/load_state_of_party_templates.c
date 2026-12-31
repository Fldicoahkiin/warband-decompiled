// Game::load_state_of_party_templates(rglIO_Stream&)  Linux 0xee6ec0

/* Game::load_state_of_party_templates(rglIO_Stream&) */

void __thiscall Game::load_state_of_party_templates(Game *this,rglIO_Stream *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  size_t sVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long in_FS_OFFSET;
  int local_210;
  int local_20c;
  rglString local_208 [152];
  rglString local_170 [172];
  undefined1 local_c4 [4];
  undefined1 local_c0 [4];
  undefined1 local_bc [100];
  void *local_58;
  undefined8 *local_50;
  long local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_210);
  if (num_party_templates < local_210) {
    rgl_error("Load error: Number of party_templates in file: %d, exceeds %d");
  }
  lVar14 = 0;
  iVar13 = 0;
  if (0 < local_210) {
    do {
      if (iVar13 < num_party_templates) {
        lVar7 = lVar14 + party_templates;
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7 + 0x144);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7 + 0x148);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7 + 0x14c);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_20c);
        puVar6 = *(undefined8 **)(lVar7 + 0x1b8);
        pvVar3 = *(void **)(lVar7 + 0x1b0);
        uVar12 = (ulong)local_20c;
        sVar10 = (long)puVar6 - (long)pvVar3;
        uVar1 = (long)sVar10 >> 3;
        if (uVar1 < uVar12) {
          uVar12 = uVar12 - uVar1;
          if ((ulong)(*(long *)(lVar7 + 0x1c0) - (long)puVar6 >> 3) < uVar12) {
            if (0x1fffffffffffffff - uVar1 < uVar12) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar9 = uVar12;
            if (uVar12 <= uVar1) {
              uVar9 = uVar1;
            }
            uVar9 = uVar9 + uVar1;
            if ((uVar9 < 0x2000000000000000) && (uVar1 <= uVar9)) {
              lVar15 = 0;
              pvVar4 = (void *)0x0;
              if (uVar9 != 0) {
                uVar9 = uVar9 * 8;
                goto LAB_00ee72f3;
              }
            }
            else {
              uVar9 = 0xfffffffffffffff8;
LAB_00ee72f3:
              pvVar4 = ::operator_new(uVar9);
              pvVar3 = *(void **)(lVar7 + 0x1b0);
              sVar10 = *(long *)(lVar7 + 0x1b8) - (long)pvVar3;
              lVar15 = (long)pvVar4 + uVar9;
              uVar1 = (long)sVar10 >> 3;
            }
            if (uVar1 != 0) {
              pvVar4 = memmove(pvVar4,pvVar3,sVar10);
              pvVar3 = *(void **)(lVar7 + 0x1b0);
            }
            uVar1 = uVar12;
            puVar6 = (undefined8 *)(sVar10 + (long)pvVar4);
            do {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            if (pvVar3 != (void *)0x0) {
              ::operator_delete(pvVar3);
            }
            *(void **)(lVar7 + 0x1b0) = pvVar4;
            *(undefined8 **)(lVar7 + 0x1b8) = (undefined8 *)(sVar10 + (long)pvVar4) + uVar12;
            *(long *)(lVar7 + 0x1c0) = lVar15;
          }
          else {
            uVar1 = uVar12;
            puVar5 = puVar6;
            do {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            *(undefined8 **)(lVar7 + 0x1b8) = puVar6 + uVar12;
          }
        }
        else if (uVar12 < uVar1) {
          *(void **)(lVar7 + 0x1b8) = (void *)((long)pvVar3 + uVar12 * 8);
        }
        lVar15 = 0;
        iVar11 = 0;
        if (0 < local_20c) {
          do {
            lVar8 = lVar15 + *(long *)(lVar7 + 0x1b0);
            iVar11 = iVar11 + 1;
            lVar15 = lVar15 + 8;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar8);
          } while (iVar11 < local_20c);
        }
      }
      else {
        rglString::rglString(local_208);
                    /* try { // try from 00ee7056 to 00ee705a has its CatchHandler @ 00ee7434 */
        rglString::rglString(local_170);
        local_58 = (void *)0x0;
        local_50 = (undefined8 *)0x0;
        local_48 = 0;
                    /* try { // try from 00ee708a to 00ee7230 has its CatchHandler @ 00ee7448 */
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_c4);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_c0);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_bc);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_20c);
        uVar12 = (ulong)local_20c;
        sVar10 = (long)local_50 - (long)local_58;
        uVar1 = (long)sVar10 >> 3;
        if (uVar1 < uVar12) {
          uVar12 = uVar12 - uVar1;
          if ((ulong)(local_48 - (long)local_50 >> 3) < uVar12) {
            if (0x1fffffffffffffff - uVar1 < uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ee7443 to 00ee7447 has its CatchHandler @ 00ee7448 */
              std::__throw_length_error("vector::_M_default_append");
            }
            uVar9 = uVar12;
            if (uVar12 <= uVar1) {
              uVar9 = uVar1;
            }
            uVar2 = uVar1 + uVar9;
            if ((CARRY8(uVar1,uVar9)) || (0x1fffffffffffffff < uVar2)) {
              uVar2 = 0xfffffffffffffff8;
LAB_00ee7229:
              pvVar3 = ::operator_new(uVar2);
              lVar7 = uVar2 + (long)pvVar3;
              sVar10 = (long)local_50 - (long)local_58;
              uVar1 = (long)sVar10 >> 3;
            }
            else {
              lVar7 = 0;
              pvVar3 = (void *)0x0;
              if (uVar2 != 0) {
                uVar2 = uVar2 * 8;
                goto LAB_00ee7229;
              }
            }
            pvVar4 = local_58;
            if (uVar1 != 0) {
              pvVar3 = memmove(pvVar3,local_58,sVar10);
            }
            uVar1 = uVar12;
            puVar6 = (undefined8 *)(sVar10 + (long)pvVar3);
            do {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            if (pvVar4 != (void *)0x0) {
              ::operator_delete(pvVar4);
            }
            local_58 = pvVar3;
            local_50 = (undefined8 *)(sVar10 + (long)pvVar3) + uVar12;
            local_48 = lVar7;
          }
          else {
            uVar1 = uVar12;
            puVar6 = local_50;
            do {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            local_50 = local_50 + uVar12;
          }
        }
        else if (uVar12 < uVar1) {
          local_50 = (undefined8 *)((long)local_58 + uVar12 * 8);
        }
        if (0 < local_20c) {
          lVar7 = 0;
          iVar11 = 0;
          do {
            (**(code **)(*(long *)param_1 + 0x90))(param_1,(long)local_58 + lVar7);
            iVar11 = iVar11 + 1;
            lVar7 = lVar7 + 8;
          } while (iVar11 < local_20c);
        }
        if (local_58 != (void *)0x0) {
          ::operator_delete(local_58);
        }
        rglString::~rglString(local_170);
        rglString::~rglString(local_208);
      }
      iVar13 = iVar13 + 1;
      lVar14 = lVar14 + 0x1c8;
    } while (iVar13 < local_210);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

