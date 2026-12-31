// Party::add_experience_to_stack(int, int)  Linux 0xe6c520

/* Party::add_experience_to_stack(int, int) */

void __thiscall Party::add_experience_to_stack(Party *this,int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  Game *this_00;
  float fVar8;
  float fVar9;
  
  this_00 = cur_game;
  lVar7 = (long)param_1 * 0x20;
  piVar3 = (int *)(lVar7 + *(long *)(this + 0x260));
  iVar6 = piVar3[1];
  lVar4 = (long)iVar6;
  lVar5 = lVar4 * 0x1070 + *(long *)(cur_game + 0x141a8);
  if ((*(byte *)(lVar5 + 0x268) & 0x10) != 0) {
    *(int *)(lVar5 + 0x2d4) = *(int *)(lVar5 + 0x2d4) + param_2;
    return;
  }
  if (*(int *)(lVar5 + 0x288) != 0) {
    fVar8 = (float)param_2 + (float)piVar3[6];
    piVar3[6] = (int)fVar8;
    while( true ) {
      fVar9 = 1000.0;
      if (-1 < iVar6) {
        basic_game._2048_8_ = 1000;
        cVar2 = Game::run_game_script(this_00,0x2b,(int)lVar4,0);
        if (cVar2 == '\0') {
          fVar9 = (float)(int)((float)*(int *)(&DAT_0141d520 +
                                              (long)(*(int *)(lVar4 * 0x1070 +
                                                              *(long *)(this_00 + 0x141a8) + 0x2e8)
                                                    + 3) * 4) * 0.006 + 30.0);
          piVar3 = (int *)(lVar7 + *(long *)(this + 0x260));
        }
        else {
          piVar3 = (int *)(lVar7 + *(long *)(this + 0x260));
          fVar9 = (float)(int)basic_game._2048_4_;
        }
      }
      this_00 = cur_game;
      iVar6 = piVar3[5];
      if ((fVar8 < fVar9) || (*piVar3 <= iVar6)) break;
      iVar1 = piVar3[1];
      lVar4 = (long)iVar1;
      piVar3[5] = iVar6 + 1;
      fVar8 = 1000.0;
      if (-1 < iVar1) {
        basic_game._2048_8_ = 1000;
        cVar2 = Game::run_game_script(this_00,0x2b,iVar1,0);
        if (cVar2 == '\0') {
          fVar8 = (float)(int)((float)*(int *)(&DAT_0141d520 +
                                              (long)(*(int *)(lVar4 * 0x1070 +
                                                              *(long *)(this_00 + 0x141a8) + 0x2e8)
                                                    + 3) * 4) * 0.006 + 30.0);
          piVar3 = (int *)(lVar7 + *(long *)(this + 0x260));
          lVar4 = (long)piVar3[1];
          this_00 = cur_game;
        }
        else {
          piVar3 = (int *)(lVar7 + *(long *)(this + 0x260));
          lVar4 = (long)piVar3[1];
          fVar8 = (float)(int)basic_game._2048_4_;
          this_00 = cur_game;
        }
      }
      iVar6 = (int)lVar4;
      fVar8 = (float)piVar3[6] - fVar8;
      piVar3[6] = (int)fVar8;
    }
    if ((float)*piVar3 <= (float)iVar6) {
      piVar3[6] = 0;
    }
  }
  return;
}

