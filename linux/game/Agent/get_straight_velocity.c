// Agent::get_straight_velocity(rglVec2&) const  Linux 0x1084c20

/* Agent::get_straight_velocity(rglVec2&) const */

void __thiscall Agent::get_straight_velocity(Agent *this,rglVec2 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  bVar6 = false;
  lVar5 = -1;
  if (module_ini_options._396_4_ != 0) {
    iVar2 = *(int *)(this + 0x828);
    if (iVar2 - 0xb6U < 0x10) {
      bVar6 = (1L << ((byte)(iVar2 - 0xb6U) & 0x3f) & 0x9001U) != 0;
    }
    lVar5 = -1;
    if (-1 < *(int *)(this + 0xa00)) {
      if (iVar2 == 199) {
LAB_01084ef5:
        lVar5 = (long)*(int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4);
      }
      else {
        if (iVar2 < 200) {
          if ((0xb7 < iVar2) && ((iVar2 < 0xba || (iVar2 == 0xc4)))) goto LAB_01084ef5;
        }
        else if ((0x1d8 < iVar2) && ((iVar2 < 0x1dc || (iVar2 == 0x1e3)))) goto LAB_01084ef5;
        lVar5 = -1;
      }
    }
  }
  fVar8 = (float)*(int *)(this + 0x9260);
  fVar9 = (float)*(int *)(this + 0x9264);
  fVar7 = fVar8 * fVar8 + fVar9 * fVar9;
  if (fVar7 <= 0.0) goto LAB_01084df6;
  uVar3 = *(uint *)(this + 0x9494);
  fVar10 = SQRT(fVar7);
  if (NAN(fVar10)) {
    fVar10 = sqrtf(fVar7);
  }
  fVar7 = 1.0;
  fVar8 = fVar8 * (1.0 / fVar10);
  fVar9 = fVar9 * (1.0 / fVar10);
  if (fVar8 < -0.1) {
    fVar9 = fVar9 * 0.75;
    fVar8 = fVar8 * 0.75;
    if (!bVar6) {
      if (-1 < (int)lVar5) {
        uVar4 = 3;
        bVar1 = *(byte *)(lVar5 * 0xd28 + item_kinds + 0xcb0);
        if ((bVar1 != 8) && (uVar4 = 4, bVar1 != 9)) {
          uVar4 = 5;
          if ((bVar1 != 10) && ((uVar4 = 6, 1 < bVar1 - 0x10 && (uVar4 = 2, bVar1 != 4)))) {
            uVar4 = (ulong)(bVar1 != 2);
          }
        }
        fVar10 = (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                        *(long *)(cur_game + 0x141a8) + 0x2b8 + uVar4 * 4) * 0.0015;
        if (fVar10 < 0.3) {
          fVar7 = fVar10 + 0.7;
        }
        fVar9 = fVar9 * fVar7;
        fVar8 = fVar8 * fVar7;
        goto LAB_01084df6;
      }
      if ((uVar3 & 0x100) == 0) goto LAB_01084df6;
    }
    fVar9 = fVar9 * 0.7;
    fVar8 = fVar8 * 0.7;
    goto LAB_01084df6;
  }
  if (bVar6) {
LAB_01084f30:
    fVar9 = fVar9 * 0.6;
    fVar8 = fVar8 * 0.6;
  }
  else {
    if ((int)lVar5 < 0) {
      if ((uVar3 & 0x100) != 0) goto LAB_01084f30;
      if (*(int *)(this + 0x9264) == 0) goto LAB_01084df6;
      fVar7 = 0.85;
    }
    else {
      uVar4 = 3;
      bVar1 = *(byte *)(lVar5 * 0xd28 + item_kinds + 0xcb0);
      if ((bVar1 != 8) && (uVar4 = 4, bVar1 != 9)) {
        uVar4 = 5;
        if ((bVar1 != 10) && ((uVar4 = 6, 1 < bVar1 - 0x10 && (uVar4 = 2, bVar1 != 4)))) {
          uVar4 = (ulong)(bVar1 != 2);
        }
      }
      fVar7 = (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                     *(long *)(cur_game + 0x141a8) + 0x2b8 + uVar4 * 4) * 0.0015;
      if (fVar7 < 0.3) {
        fVar7 = fVar7 + 0.6;
      }
      else {
        fVar7 = 0.90000004;
      }
    }
    fVar9 = fVar9 * fVar7;
    fVar8 = fVar8 * fVar7;
  }
LAB_01084df6:
  *(float *)(param_1 + 4) = fVar8;
  *(float *)param_1 = fVar9;
  return;
}

