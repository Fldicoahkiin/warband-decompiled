// Agent::get_horse_to_mount()  Linux 0x1083490

/* Agent::get_horse_to_mount() */

uint __thiscall Agent::get_horse_to_mount(Agent *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_cc;
  long local_c8 [17];
  long local_40;
  
  uVar6 = 0xffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar3) {
    uVar4 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar3) {
        uVar6 = 0xffffffff;
        goto LAB_01083597;
      }
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
    fVar13 = 0.0;
    uVar6 = 0xffffffff;
    lVar5 = cur_mission;
    while ((int)uVar4 < (int)uVar3) {
      lVar7 = (ulong)(uVar4 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(lVar5 + 0x28) + (ulong)(uVar4 >> 4) * 8);
      if ((((*(int *)(lVar7 + 0x2c) == 1) && (*(int *)(lVar7 + 0x124) == -1)) &&
          (*(int *)(lVar7 + 0x34) == 1)) && (*(int *)(lVar7 + 0x9384) == 2)) {
        iVar1 = Item::get_difficulty((Item *)(lVar7 + 0x2d4));
        local_c8[0] = (long)*(int *)(this + 0x2d0);
        local_c8[1] = 0x18;
        uVar3 = *(uint *)(local_c8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac);
        basic_game._2048_8_ = 0;
        if (*(int *)(cur_game + 0x194f4) != 0) {
          rglString::same_as((rglString *)(script_manager + 0x2378),
                             (rglString *)(cur_game + 0x194f8));
        }
        local_cc = 2;
        if (-1 < DAT_040f3e1c) {
          Statement_block::run_aux
                    (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                     (longlong *)&local_cc,(int)local_c8);
        }
        iVar8 = (uVar3 & 0xf) + basic_game._2048_4_;
        if (iVar8 < 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = skills._11980_4_;
          if (iVar8 <= (int)skills._11980_4_) {
            iVar2 = iVar8;
          }
        }
        if (iVar2 < iVar1) {
          uVar3 = *(uint *)(cur_mission + 8);
          lVar5 = cur_mission;
        }
        else {
          fVar12 = *(float *)(lVar7 + 0x48) - *(float *)(this + 0x48);
          fVar11 = *(float *)(lVar7 + 0x44) - *(float *)(this + 0x44);
          fVar9 = *(float *)(lVar7 + 0x4c) - *(float *)(this + 0x4c);
          fVar10 = fVar9 * fVar9 + fVar12 * fVar12 + fVar11 * fVar11;
          fVar9 = SQRT(fVar10);
          if (NAN(fVar9)) {
            fVar9 = sqrtf(fVar10);
          }
          if (1e-10 < fVar9) {
            fVar11 = fVar11 * (1.0 / fVar9);
            fVar12 = fVar12 * (1.0 / fVar9);
          }
          else {
            fVar11 = 0.0;
            fVar12 = 1.0;
          }
          fVar10 = 1.0;
          if (1.0 <= fVar9) {
            fVar10 = 1.0 / fVar9;
          }
          fVar9 = fVar11 * *(float *)(this + 0x9478) + fVar12 * *(float *)(this + 0x947c) + 1.0;
          fVar10 = fVar9 * fVar9 * fVar10;
          if (fVar13 < fVar10) {
            uVar6 = uVar4;
          }
          else {
            fVar10 = fVar13;
          }
          uVar3 = *(uint *)(cur_mission + 8);
          lVar5 = cur_mission;
          fVar13 = fVar10;
        }
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < (int)uVar3) {
        while (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar5 + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) == 0) {
          uVar4 = uVar4 + 1;
          if (uVar4 == uVar3) goto LAB_01083553;
        }
      }
    }
LAB_01083553:
    if (fVar13 <= 0.5) {
      uVar6 = 0xffffffff;
    }
  }
LAB_01083597:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

