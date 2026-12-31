// Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool)  Linux 0x105b3f0

/* Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool) */

void __thiscall
Game::get_random_point_near_pos
          (undefined8 param_1,float param_2,undefined8 param_3,float *param_4,char param_5)

{
  float *pfVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar9 = (float)((ulong)param_1 >> 0x20);
  lVar3 = 0;
  *param_4 = (float)param_1;
  param_4[1] = fVar9;
  iVar8 = 0;
  do {
    iVar8 = iVar8 + 1;
    uVar4 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar4 * 0x343fd + 0x269ec3;
    fVar12 = (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    fVar10 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    fVar13 = ((fVar12 + fVar12) - 1.0) * param_2;
    fVar11 = ((fVar10 + fVar10) - 1.0) * param_2;
    fVar10 = fVar13 * fVar13 + fVar11 * fVar11;
    fVar12 = SQRT(fVar10);
    if (NAN(fVar12)) {
      fVar12 = sqrtf(fVar10);
    }
    if (fVar12 <= param_2) {
      fVar11 = fVar11 + fVar9;
      fVar13 = fVar13 + (float)param_1;
      param_4[1] = fVar11;
      *param_4 = fVar13;
      if ((lVar3 != 0) && (0.04 < *(float *)(lVar3 + 0xd8) || *(float *)(lVar3 + 0xd8) == 0.04)) {
        pfVar7 = (float *)(lVar3 + 0x54);
        iVar5 = 0;
        do {
          if (*(int *)(lVar3 + 0x120) <= iVar5) goto LAB_0105b604;
          iVar5 = iVar5 + 1;
          fVar10 = *pfVar7;
          pfVar1 = pfVar7 + -1;
          pfVar7 = pfVar7 + 4;
          lVar6 = (long)(iVar5 % *(int *)(lVar3 + 0x120)) * 0x10 + lVar3;
        } while (0.0 <= (*(float *)(lVar6 + 0x50) - *pfVar1) * (fVar11 - fVar10) -
                        (*(float *)(lVar6 + 0x54) - fVar10) * (fVar13 - *pfVar1));
      }
      lVar3 = FUN_010294e0(param_4);
      if (lVar3 == 0) goto LAB_0105b4e5;
LAB_0105b604:
      uVar4 = *(uint *)((long)*(int *)(lVar3 + 8) * 0x90 +
                        *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24);
      if (param_5 == '\0') {
        bVar2 = uVar4 == 7 || (uVar4 & 7) - 2 < 5;
      }
      else {
        bVar2 = uVar4 == 7 || (uVar4 & 7) == 0;
      }
    }
    else {
LAB_0105b4e5:
      bVar2 = false;
    }
    if ((49999 < iVar8) || (bVar2)) {
      return;
    }
  } while( true );
}

