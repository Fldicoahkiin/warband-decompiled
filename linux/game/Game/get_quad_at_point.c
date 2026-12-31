// Game::get_quad_at_point(rglVec2 const&, rglQuad*)  Linux 0xe77630

/* Game::get_quad_at_point(rglVec2 const&, rglQuad*) */

rglQuad * __thiscall Game::get_quad_at_point(Game *this,rglVec2 *param_1,rglQuad *param_2)

{
  rglQuad *prVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  rglQuad *prVar5;
  
  if ((param_2 != (rglQuad *)0x0) &&
     (0.04 < *(float *)(param_2 + 0xd8) || *(float *)(param_2 + 0xd8) == 0.04)) {
    prVar5 = param_2 + 0x54;
    iVar3 = 0;
    do {
      if (*(int *)(param_2 + 0x120) <= iVar3) {
        return param_2;
      }
      iVar3 = iVar3 + 1;
      fVar2 = *(float *)prVar5;
      prVar1 = prVar5 + -4;
      prVar5 = prVar5 + 0x10;
      iVar4 = iVar3 % *(int *)(param_2 + 0x120);
    } while (0.0 <= (*(float *)(param_1 + 4) - fVar2) *
                    (*(float *)(param_2 + (long)iVar4 * 0x10 + 0x50) - *(float *)prVar1) -
                    (*(float *)param_1 - *(float *)prVar1) *
                    (*(float *)(param_2 + (long)iVar4 * 0x10 + 0x54) - fVar2));
  }
  prVar5 = (rglQuad *)FUN_00e6b440(param_1);
  return prVar5;
}

