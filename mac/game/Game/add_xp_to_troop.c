// Game::add_xp_to_troop(int, int)  macOS 0x10099c862

void FUN_10099c862(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  float fVar11;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  char *local_308;
  long local_300;
  long local_2f8;
  int *local_2f0;
  long local_2e8;
  int *local_2e0;
  int local_2d8;
  float local_2d4;
  undefined4 local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 < 0) {
    local_2f0 = (int *)(param_1 + 0x74c);
    iVar8 = 0;
  }
  else {
    iVar8 = 29999;
    if (param_3 < 30000) {
      iVar8 = param_3;
    }
    local_2f0 = (int *)(param_1 + 0x74c);
    if ((((param_3 != 0) && (*(int *)(param_1 + 0x74c) == param_2)) &&
        (*(int *)(param_1 + 0x141e0) != 0)) && ((DAT_1014651c8 != 0 && (DAT_101464ca8 == 0)))) {
      FUN_100ab16ee(local_2d0,"ui_you_got_number_experience");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar6 = lVar2 + 8;
      if (*(long *)(lVar2 + 8) != 0) {
        lVar6 = *(long *)(lVar2 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar6,iVar8);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      FUN_100ab16ee(local_2d0,local_238);
      FUN_100a20fd4(local_2d0,0xffffffff);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
    }
  }
  lVar6 = *(long *)(param_1 + 0x141a8);
  lVar2 = (long)param_2 * 0x1070;
  iVar8 = iVar8 + *(int *)(lVar6 + 0x2d4 + lVar2);
  *(int *)(lVar6 + 0x2d4 + lVar2) = iVar8;
  uVar7 = (ulong)*(int *)(lVar6 + 0x2e8 + lVar2);
  local_2e0 = (int *)CONCAT44(local_2e0._4_4_,(float)(int)(&DAT_100b50fa4)[uVar7] * DAT_1014b37bc);
  local_2e8 = param_1;
  local_2d8 = param_2;
  fVar11 = (float)_floorf();
  if ((int)((int)fVar11 + (uint)(0.5 < local_2e0._0_4_ - fVar11)) <= iVar8) {
    piVar9 = (int *)(lVar6 + 0x2d4 + lVar2);
    local_308 = (char *)(lVar6 + lVar2);
    lVar1 = local_2e8 + 0x870;
    local_300 = lVar6 + 0x1d0 + lVar2;
    local_2f8 = lVar6 + 8 + lVar2;
    local_2e0 = piVar9;
    do {
      uVar5 = (int)uVar7 >> 0x1f;
      if (1.0 <= DAT_1014b37b0) {
        local_2d4 = DAT_1014b37b0;
        fVar11 = (float)_floorf(DAT_1014b37b0);
        piVar9[2] = (int)fVar11 + piVar9[2] + (uint)(0.5 < local_2d4 - fVar11);
      }
      else if (0.0 < DAT_1014b37b0) {
        local_2d4 = 1.0 / DAT_1014b37b0;
        fVar11 = (float)_floorf();
        if ((int)((long)((ulong)uVar5 << 0x20 | uVar7 & 0xffffffff) %
                 (long)(int)((int)fVar11 + (uint)(0.5 < local_2d4 - fVar11))) == 0) {
          piVar9[2] = piVar9[2] + 1;
        }
      }
      if (1.0 <= DAT_1014b37b4) {
        local_2d4 = DAT_1014b37b4;
        fVar11 = (float)_floorf(DAT_1014b37b4);
        piVar9[3] = (int)fVar11 + piVar9[3] + (uint)(0.5 < local_2d4 - fVar11);
      }
      else if (0.0 < DAT_1014b37b4) {
        local_2d4 = 1.0 / DAT_1014b37b4;
        fVar11 = (float)_floorf();
        if ((int)((long)((ulong)uVar5 << 0x20 | uVar7 & 0xffffffff) %
                 (long)(int)((int)fVar11 + (uint)(0.5 < local_2d4 - fVar11))) == 0) {
          piVar9[3] = piVar9[3] + 1;
        }
      }
      if (1.0 <= DAT_1014b37b8) {
        local_2d4 = DAT_1014b37b8;
        fVar11 = (float)_floorf(DAT_1014b37b8);
        piVar9[4] = (int)fVar11 + piVar9[4] + (uint)(0.5 < local_2d4 - fVar11);
      }
      else if (0.0 < DAT_1014b37b8) {
        local_2d4 = 1.0 / DAT_1014b37b8;
        fVar11 = (float)_floorf();
        if ((int)((long)((ulong)uVar5 << 0x20 | uVar7 & 0xffffffff) %
                 (long)(int)((int)fVar11 + (uint)(0.5 < local_2d4 - fVar11))) == 0) {
          piVar9[4] = piVar9[4] + 1;
        }
      }
      iVar8 = local_2d8;
      lVar6 = local_2e8;
      piVar9[5] = (int)uVar7 + 1;
      if (*local_2f0 == local_2d8) {
        local_330 = 0;
        local_328 = 0x1ffffffff;
        local_320 = 0;
        local_318 = 0;
        local_310 = 0x3f800000;
        local_2d0[0] = 0;
        if (DAT_101465228 == 0) {
          FUN_100a451c0(DAT_10282622c,&local_330,local_2d0);
        }
        FUN_100ab16ee(local_2d0,"ui_you_have_advanced_to_level_number");
        lVar2 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
        lVar6 = lVar2 + 8;
        if (*(long *)(lVar2 + 8) != 0) {
          lVar6 = *(long *)(lVar2 + 8);
        }
        FUN_1008ee48e(local_238,0x200,lVar6,piVar9[5]);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        FUN_100ab16ee(local_2d0,local_238);
        FUN_100a20fd4(local_2d0,0xfff000);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
      }
      else {
        lVar2 = FUN_100909698(lVar1,*(undefined4 *)(local_2e8 + 0x738));
        if (0 < *(int *)(lVar2 + 0x278)) {
          lVar2 = 4;
          lVar10 = 0;
          do {
            lVar3 = FUN_100909698(lVar1,*(undefined4 *)(lVar6 + 0x738));
            if (*(int *)(*(long *)(lVar3 + 0x260) + lVar2) == iVar8) {
              FUN_100ab16ee(local_2d0,"ui_value_has_advanced_to_level_number");
              lVar3 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
              piVar9 = local_2e0;
              lVar6 = lVar3 + 8;
              if (*(long *)(lVar3 + 8) != 0) {
                lVar6 = *(long *)(lVar3 + 8);
              }
              lVar3 = local_2f8;
              if ((*local_308 == '\0') &&
                 (lVar3 = FUN_1009094bc(&DAT_1014652a0,local_300), lVar3 == 0)) {
                lVar3 = local_2f8;
              }
              lVar4 = lVar3 + 8;
              if (*(long *)(lVar3 + 8) != 0) {
                lVar4 = *(long *)(lVar3 + 8);
              }
              FUN_1008ee48e(local_238,0x200,lVar6,lVar4,piVar9[5]);
              if (local_2c8 != local_2b8) {
                _free(local_2c8);
              }
              FUN_100ab16ee(local_2d0,local_238);
              FUN_100a20fd4(local_2d0,0xfff000);
              iVar8 = local_2d8;
              if (local_2c8 != local_2b8) {
                _free(local_2c8);
              }
              lVar6 = local_2e8;
            }
            lVar10 = lVar10 + 1;
            lVar3 = FUN_100909698(lVar1,*(undefined4 *)(lVar6 + 0x738));
            lVar2 = lVar2 + 0x20;
          } while (lVar10 < *(int *)(lVar3 + 0x278));
        }
      }
      piVar9 = local_2e0;
      iVar8 = *local_2e0;
      uVar7 = (ulong)local_2e0[5];
      local_2d4 = (float)(int)(&DAT_100b50fa4)[uVar7] * DAT_1014b37bc;
      fVar11 = (float)_floorf();
    } while ((int)((int)fVar11 + (uint)(0.5 < local_2d4 - fVar11)) <= iVar8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

