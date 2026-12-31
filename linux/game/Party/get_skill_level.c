// Party::get_skill_level(int) const  Linux 0xe6cb20

/* Party::get_skill_level(int) const */

uint __thiscall Party::get_skill_level(Party *this,int param_1)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_50;
  
  iVar9 = *(int *)(this + 0x278);
  if (iVar9 == 0) {
    return 0;
  }
  iVar8 = *(int *)(*(long *)(this + 0x260) + 4);
  if (iVar8 == *(int *)(cur_game + 0x74c)) {
    lVar6 = *(long *)(cur_game + 0x141a8) + (long)iVar8 * 0x1070;
    pfVar1 = (float *)(lVar6 + 0x2d8);
    uVar10 = 0;
    if (*pfVar1 <= (float)module_ini_options._208_4_ && (float)module_ini_options._208_4_ != *pfVar1
       ) goto LAB_00e6cb91;
    local_50 = 0;
    iVar9 = param_1 + 7;
    if (-1 < param_1) {
      iVar9 = param_1;
    }
    uVar10 = *(uint *)(lVar6 + 0x2a0 + (long)(iVar9 >> 3) * 4);
    basic_game._2048_8_ = 0;
    Game::run_game_script(cur_game,0x1b,iVar8,param_1);
    uVar12 = (uVar10 >> ((byte)(param_1 % 8 << 2) & 0x1f) & 0xf) + basic_game._2048_4_;
    iVar9 = *(int *)(this + 0x278);
    if ((int)uVar12 < 0) {
      uVar10 = local_50;
      goto LAB_00e6cb91;
    }
  }
  else {
    lVar6 = *(long *)(cur_game + 0x141a8) + (long)iVar8 * 0x1070;
    pfVar1 = (float *)(lVar6 + 0x2d8);
    uVar10 = 0;
    if (*pfVar1 <= (float)module_ini_options._204_4_ && (float)module_ini_options._204_4_ != *pfVar1
       ) goto LAB_00e6cb91;
    iVar8 = param_1 + 7;
    if (-1 < param_1) {
      iVar8 = param_1;
    }
    uVar12 = *(uint *)(lVar6 + 0x2a0 + (long)(iVar8 >> 3) * 4) >> ((byte)(param_1 % 8 << 2) & 0x1f)
             & 0xf;
  }
  uVar10 = *(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc);
  if ((int)uVar12 < (int)*(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc)) {
    uVar10 = uVar12;
  }
LAB_00e6cb91:
  uVar12 = uVar10;
  if (1 < iVar9) {
    iVar9 = param_1 + 7;
    if (-1 < param_1) {
      iVar9 = param_1;
    }
    lVar6 = 0x20;
    iVar8 = 1;
    do {
      lVar2 = *(long *)(this + 0x260) + lVar6;
      iVar3 = *(int *)(lVar2 + 4);
      lVar7 = (long)iVar3 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (((*(byte *)(lVar7 + 0x268) & 0x10) != 0) && (*(int *)(lVar2 + 8) == 0)) {
        if (iVar3 == *(int *)(cur_game + 0x74c)) {
          bVar4 = *(float *)(lVar7 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                  (float)module_ini_options._208_4_ != *(float *)(lVar7 + 0x2d8);
        }
        else {
          bVar4 = *(float *)(lVar7 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                  (float)module_ini_options._204_4_ != *(float *)(lVar7 + 0x2d8);
        }
        if (!bVar4) {
          local_50._0_1_ = (byte)(param_1 % 8 << 2);
          uVar11 = *(uint *)(lVar7 + 0x2a0 + (long)(iVar9 >> 3) * 4) >> ((byte)local_50 & 0x1f) &
                   0xf;
          if (*(int *)(*(long *)(this + 0x260) + 4) == *(int *)(cur_game + 0x74c)) {
            basic_game._2048_8_ = 0;
            Game::run_game_script(cur_game,0x1b,iVar3,param_1);
            uVar5 = 0;
            uVar11 = uVar11 + basic_game._2048_4_;
            if (-1 < (int)uVar11) goto LAB_00e6cc8b;
          }
          else {
LAB_00e6cc8b:
            uVar5 = *(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc);
            if ((int)uVar11 < (int)*(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc)) {
              uVar5 = uVar11;
            }
          }
          if ((int)uVar12 < (int)uVar5) {
            uVar12 = uVar5;
          }
        }
      }
      iVar8 = iVar8 + 1;
      lVar6 = lVar6 + 0x20;
    } while (iVar8 < *(int *)(this + 0x278));
  }
  if (((skills[(long)param_1 * 0x1e0 + 0x1d8] & 0x10) != 0) && (1 < (int)uVar10)) {
    if ((int)uVar10 < 5) {
      uVar12 = uVar12 + 1;
    }
    else if ((int)uVar10 < 8) {
      uVar12 = uVar12 + 2;
    }
    else if ((int)uVar10 < 10) {
      uVar12 = uVar12 + 3;
    }
    else {
      uVar12 = uVar12 + 4;
    }
  }
  return uVar12;
}

