// Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool)  Linux 0x105b3f0

/* Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool) */

uint __thiscall
Game::get_random_point_near_pos
          (undefined8 param_1,float param_2,undefined8 param_3,float *param_4,char param_5)

{
  float *pfVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined7 uVar6;
  long lVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar10 = (float)((ulong)param_1 >> 0x20);
  lVar2 = 0;
  *param_4 = (float)param_1;
  param_4[1] = fVar10;
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    uVar3 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar3 * 0x343fd + 0x269ec3;
    uVar4 = (vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9;
    uVar5 = (ulong)uVar4;
    fVar13 = (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    fVar11 = (float)uVar4 / 15817.0;
    fVar14 = ((fVar13 + fVar13) - 1.0) * param_2;
    fVar12 = ((fVar11 + fVar11) - 1.0) * param_2;
    fVar11 = fVar14 * fVar14 + fVar12 * fVar12;
    fVar13 = SQRT(fVar11);
    if (NAN(fVar13)) {
      fVar13 = sqrtf(fVar11);
    }
    if (fVar13 <= param_2) {
      fVar12 = fVar12 + fVar10;
      fVar14 = fVar14 + (float)param_1;
      param_4[1] = fVar12;
      *param_4 = fVar14;
      if ((lVar2 != 0) && (0.04 < *(float *)(lVar2 + 0xd8) || *(float *)(lVar2 + 0xd8) == 0.04)) {
        pfVar8 = (float *)(lVar2 + 0x54);
        uVar5 = 0;
        do {
          if (*(int *)(lVar2 + 0x120) <= (int)uVar5) goto LAB_0105b604;
          uVar3 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar3;
          fVar11 = *pfVar8;
          pfVar1 = pfVar8 + -1;
          pfVar8 = pfVar8 + 4;
          lVar7 = (long)((int)uVar3 % *(int *)(lVar2 + 0x120)) * 0x10 + lVar2;
        } while (0.0 <= (*(float *)(lVar7 + 0x50) - *pfVar1) * (fVar12 - fVar11) -
                        (*(float *)(lVar7 + 0x54) - fVar11) * (fVar14 - *pfVar1));
      }
      lVar2 = FUN_010294e0(param_4);
      if (lVar2 == 0) goto LAB_0105b4e5;
LAB_0105b604:
      lVar7 = (long)*(int *)(lVar2 + 8) * 0x90 +
              *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
      uVar3 = *(uint *)(lVar7 + 0x24);
      uVar6 = (undefined7)(uVar5 >> 8);
      if (param_5 == '\0') {
        uVar4 = (uVar3 & 7) - 2;
        uVar3 = CONCAT31((int3)(uVar4 >> 8),uVar3 == 7) | (uint)CONCAT71(uVar6,uVar4 < 5);
      }
      else {
        uVar3 = (uint)CONCAT71((int7)((ulong)lVar7 >> 8),uVar3 == 7) |
                (uint)CONCAT71(uVar6,(uVar3 & 7) == 0);
      }
    }
    else {
LAB_0105b4e5:
      uVar3 = 0;
    }
    if ((49999 < iVar9) || ((char)uVar3 != '\0')) {
      return uVar3;
    }
  } while( true );
}

