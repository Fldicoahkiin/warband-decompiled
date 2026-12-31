// Agent::set_next_action_client(int const&, int const&)  Linux 0x109d840

/* Agent::set_next_action_client(int const&, int const&) */

void __thiscall Agent::set_next_action_client(Agent *this,int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  
  if (*(long *)(this + 0xa38) == 0) {
    return;
  }
  uVar4 = *param_2;
  if ((int)uVar4 < 0) {
    uVar8 = 0xffffffff;
    uVar3 = (int)-uVar4 >> 1 | -(-uVar4 & 1) & 0x20000000;
    uVar4 = -uVar3;
  }
  else {
    uVar3 = *(uint *)(actions + 0x144 + (long)(int)uVar4 * 0x148);
    lVar5 = *(long *)(*(long *)(**(long **)(this + 0x858) + 0x98 + (long)(int)uVar4 * 0x148) + 0x20)
    ;
    if ((long)**(int **)(*(long *)(this + 0xa38) + 0x338) !=
        (*(long *)(lVar5 + 0xb8) - *(long *)(lVar5 + 0xb0) >> 3) * 0x6db6db6db6db6db7) {
      return;
    }
    uVar8 = uVar4;
  }
  if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
    if (basic_game._32304_4_ == 1) {
      uVar6 = *(uint *)(cur_mission + 0x59bd8);
      uVar9 = (int)(*(int *)(cur_mission + 0x59bdc) + uVar6) % 0x400;
      uVar7 = uVar9 + 0x3ff & 0x3ff;
      if (uVar6 != uVar7) {
        do {
          if ((float)*(long *)(cur_mission + 0x53bd8 + (long)(int)uVar7 * 0x18) <
              (float)DAT_040f3420 - 50000.0) {
            uVar6 = uVar7;
            break;
          }
          uVar7 = uVar7 + 0x3ff & 0x3ff;
        } while (uVar6 != uVar7);
      }
      if (uVar9 == uVar6) goto LAB_0109dab5;
      iVar2 = *param_1;
      do {
        lVar5 = cur_mission + (long)(int)uVar6 * 0x18;
        if (((*(int *)(lVar5 + 0x53be4) == iVar2) && (uVar4 == *(uint *)(lVar5 + 0x53be0))) &&
           (*(int *)(lVar5 + 0x53be8) == 1)) {
          return;
        }
        uVar6 = uVar6 + 0x401 & 0x3ff;
      } while (uVar9 != uVar6);
    }
    else {
LAB_0109dab5:
      iVar2 = *param_1;
    }
    if (uVar8 == *(uint *)(this + (long)iVar2 * 0x30 + 0x7f8)) {
      return;
    }
    *(uint *)(this + (long)iVar2 * 0x30 + 0x7fc) = uVar8;
    *(uint *)(this + (long)*param_1 * 0x30 + 0x80c) = uVar3;
    if ((uVar8 == 0x80) && (0.0 < *(float *)(this + 0x364))) {
      *(undefined4 *)(this + 0x364) = 0;
    }
  }
  else {
    if (uVar8 == *(uint *)(this + (long)*param_1 * 0x30 + 0x7f8)) {
      return;
    }
    *(uint *)(this + (long)*param_1 * 0x30 + 0x7fc) = uVar8;
    *(uint *)(this + (long)*param_1 * 0x30 + 0x80c) = uVar3;
  }
  if ((uVar8 - 0xb8 < 2) || (uVar8 == 199)) {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    if ((uVar8 & 0xfffffffd) != 0x1d9) {
      bVar1 = (uVar8 == 0x1da || uVar8 == 0xc4) || uVar8 == 0x1e3;
    }
  }
  if ((uVar3 & 0x200000) == 0) {
    if ((uVar3 & 0x400000) == 0) {
      iVar2 = *param_1;
      lVar5 = (long)iVar2;
      *(undefined4 *)(this + lVar5 * 0x30 + 0x81c) = 0x3f800000;
      goto LAB_0109d9a6;
    }
    iVar2 = *param_1;
    fVar10 = (float)get_weapon_speed(this,0,false);
    if (fVar10 < 0.1) {
      uVar4 = 0x3dcccccd;
    }
    else {
      uVar4 = (uint)fVar10 & -(uint)(fVar10 < 10.0) | ~-(uint)(fVar10 < 10.0) & 0x41200000;
    }
    *(uint *)(this + (long)iVar2 * 0x30 + 0x81c) = uVar4;
    if ((*(int *)(this + 0xa10) != 0) || (iVar2 = get_weapon_item(this,1), iVar2 < 0)) {
      iVar2 = *param_1;
      lVar5 = (long)iVar2;
      goto LAB_0109d9a6;
    }
    iVar2 = *param_1;
    fVar10 = (float)get_weapon_speed(this,1,false);
    if (fVar10 < 0.1) goto LAB_0109dbd0;
LAB_0109db3f:
    uVar4 = (uint)fVar10 & -(uint)(fVar10 < 10.0) | ~-(uint)(fVar10 < 10.0) & 0x41200000;
  }
  else {
    iVar2 = *param_1;
    fVar10 = (float)get_weapon_speed(this,0,bVar1);
    if (0.1 <= fVar10) goto LAB_0109db3f;
LAB_0109dbd0:
    uVar4 = 0x3dcccccd;
  }
  *(uint *)(this + (long)iVar2 * 0x30 + 0x81c) = uVar4;
  iVar2 = *param_1;
  lVar5 = (long)iVar2;
LAB_0109d9a6:
  if (bVar1) {
    *(float *)(this + lVar5 * 0x30 + 0x81c) =
         *(float *)(this + lVar5 * 0x30 + 0x81c) * *(float *)(this + 0x91f8);
  }
  if (((byte)this[lVar5 * 0x30 + 0x80f] & 8) != 0) {
    lVar5 = lVar5 * 0xe0 + *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
    *(undefined4 *)(lVar5 + 0x20) = 0;
    *(undefined4 *)(lVar5 + 0x24) = 0;
  }
  if ((iVar2 == 1) && (iVar2 = get_weapon_item(this,0), -1 < iVar2)) {
    if (((byte)this[(long)*param_1 * 0x30 + 0x80f] & 0x10) == 0) {
      if (*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) != 0) {
        *(undefined4 *)(*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) + 0x108) =
             0xffff;
      }
    }
    else if (*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) != 0) {
      *(undefined4 *)(*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) + 0x108) = 0;
    }
  }
  return;
}

