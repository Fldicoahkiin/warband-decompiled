// Game::get_accessible_point_near_pos(rglVec2, float, rglVec2&)  Linux 0x105b130

/* Game::get_accessible_point_near_pos(rglVec2, float, rglVec2&) */

void __thiscall
Game::get_accessible_point_near_pos
          (undefined8 param_1,float param_2,undefined8 param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_38;
  float local_30;
  float local_2c;
  
  *(undefined8 *)param_4 = param_1;
  local_38 = param_1;
  lVar6 = FUN_010294e0(&local_38);
  if (lVar6 != 0) {
    iVar2 = *(int *)(lVar6 + 8);
    if (-1 < iVar2) {
      fVar17 = 0.0;
      iVar10 = 0;
      fVar16 = 1.0;
      do {
        iVar10 = iVar10 + 1;
        uVar7 = vc_rand_seed * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar7 * 0x343fd + 0x269ec3;
        fVar14 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        fVar12 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        fVar15 = ((fVar14 + fVar14) - fVar16) * param_2;
        fVar13 = ((fVar12 + fVar12) - fVar16) * param_2;
        fVar12 = fVar13 * fVar13 + fVar15 * fVar15;
        fVar14 = SQRT(fVar12);
        if (NAN(fVar14)) {
          local_30 = fVar16;
          local_2c = fVar17;
          fVar14 = sqrtf(fVar12);
          fVar16 = local_30;
          fVar17 = local_2c;
        }
        if (fVar14 <= param_2) {
          param_4[1] = fVar13 + local_38._4_4_;
          *param_4 = fVar15 + (float)local_38;
          if (0.04 < *(float *)(lVar6 + 0xd8) || *(float *)(lVar6 + 0xd8) == 0.04) {
            pfVar11 = (float *)(lVar6 + 0x54);
            iVar8 = 0;
            do {
              if (*(int *)(lVar6 + 0x120) <= iVar8) {
                lVar9 = lVar6;
                goto LAB_0105b34f;
              }
              iVar8 = iVar8 + 1;
              fVar12 = *pfVar11;
              pfVar1 = pfVar11 + -1;
              pfVar11 = pfVar11 + 4;
              lVar9 = (long)(iVar8 % *(int *)(lVar6 + 0x120)) * 0x10 + lVar6;
            } while (fVar17 <= (*(float *)(lVar9 + 0x50) - *pfVar1) *
                               ((fVar13 + local_38._4_4_) - fVar12) -
                               (*(float *)(lVar9 + 0x54) - fVar12) *
                               ((fVar15 + (float)local_38) - *pfVar1));
          }
          lVar9 = FUN_010294e0(param_4);
          if (lVar9 == 0) goto LAB_0105b251;
LAB_0105b34f:
          lVar4 = *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
          iVar8 = *(int *)(lVar4 + 0x48 + (long)iVar2 * 0x90);
          iVar3 = *(int *)(lVar4 + 0x48 + (long)*(int *)(lVar9 + 8) * 0x90);
          bVar5 = (iVar8 == -2 || iVar8 == iVar3) || iVar3 == -1;
        }
        else {
LAB_0105b251:
          bVar5 = false;
        }
      } while ((iVar10 < 5000) && (!bVar5));
    }
  }
  return;
}

