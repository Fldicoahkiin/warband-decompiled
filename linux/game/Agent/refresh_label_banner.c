// Agent::refresh_label_banner()  Linux 0x1096ff0

/* Agent::refresh_label_banner() */

void __thiscall Agent::refresh_label_banner(Agent *this)

{
  long lVar1;
  Mission *this_00;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  Agent *pAVar6;
  long lVar7;
  Mission *pMVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  
  iVar4 = DAT_03117f10;
  lVar5 = *(long *)(this + 0x940);
  if (lVar5 == 0) {
    return;
  }
  if (*(int *)(lVar5 + 0xc0) == 0) {
    return;
  }
  lVar1 = **(long **)(lVar5 + 0x48);
  lVar5 = (*(long **)(lVar5 + 0x48))[1];
  if (basic_game._32304_4_ == 0) {
    iVar4 = *(int *)(this + 0x988);
    if (iVar4 < 0) {
      iVar4 = FUN_0107d3a0();
    }
    this_00 = cur_mission;
    lVar10 = (long)(int)*(uint *)(this + 0x984);
    if (7 < *(uint *)(this + 0x984)) {
      lVar10 = 7;
    }
    bVar12 = false;
    if (*(int *)(this + 0x2a8) == 1) {
      uVar3 = *(uint *)((long)iVar4 * 0x10c0 +
                       *(long *)(cur_mission + (lVar10 + 0x537) * 0x20 + 0x10));
      if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(cur_mission + 0xc))) &&
         (*(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8) != 0)) {
        bVar12 = *(uint *)(cur_mission + 0xd0) == uVar3;
        goto LAB_0109706c;
      }
      *(undefined4 *)(lVar1 + 0x2b8) = 0;
      bVar12 = false;
    }
    else {
LAB_0109706c:
      *(undefined4 *)(lVar1 + 0x2b8) = 0;
    }
    pMVar8 = cur_mission;
    if ((0 < *(int *)(this_00 + 0xd0)) &&
       (cVar2 = Mission::is_friend(this_00,(int *)(this_00 + 0xd0),(int *)(this + 0xc)),
       pMVar8 = cur_mission, cVar2 != '\0')) {
LAB_010971b1:
      *(undefined4 *)(lVar1 + 0x2b8) = 1;
      pMVar8 = cur_mission;
    }
joined_r0x010971be:
    cur_mission = pMVar8;
    if (bVar12) {
      *(undefined4 *)(lVar5 + 0x2b8) = *(undefined4 *)(lVar1 + 0x2b8);
      uVar3 = 0xd7ffffff;
      if (*(int *)(lVar1 + 0x2b8) == 0) {
        return;
      }
      goto LAB_010970d1;
    }
  }
  else {
    if (*(int *)(this + 0x3c) < 0) {
      uVar3 = *(uint *)(cur_mission + 0xd0);
      if (((int)uVar3 < 0) || (iVar11 = *(int *)(cur_mission + 0xc), iVar11 <= (int)uVar3)) {
LAB_01097400:
        bVar12 = false;
      }
      else {
        lVar10 = *(long *)(cur_mission + 0x28);
        lVar7 = (ulong)(uVar3 & 0xf) * 0x94c0 + *(long *)(lVar10 + (ulong)(uVar3 >> 4) * 8);
        if (*(int *)(lVar7 + 8) == 0) goto LAB_01097400;
        uVar3 = *(uint *)(this + 0x984);
        uVar9 = 0xfa;
        if (uVar3 < 0xfb) {
          uVar9 = uVar3;
        }
        if (*(uint *)(lVar7 + 0x3c) != uVar9) goto LAB_01097175;
        iVar4 = *(int *)(this + 0x988);
        pMVar8 = cur_mission;
        if (iVar4 < 0) {
          iVar4 = FUN_0107d3a0(this);
        }
        if (0xfa < uVar3) {
          uVar3 = 0xfa;
        }
        bVar12 = false;
        uVar3 = *(uint *)((long)iVar4 * 0x10c0 +
                         *(long *)(pMVar8 + ((long)(int)uVar3 + 0x537) * 0x20 + 0x10));
        if ((-1 < (int)uVar3) && ((int)uVar3 < iVar11)) {
          bVar12 = *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                            *(long *)(lVar10 + (ulong)(uVar3 >> 4) * 8) + 8) != 0;
        }
      }
      iVar4 = DAT_03117f10;
      *(undefined4 *)(lVar1 + 0x2b8) = 0;
      pMVar8 = cur_mission;
      if (-1 < iVar4) goto LAB_0109718d;
      goto joined_r0x010971be;
    }
LAB_01097175:
    bVar12 = false;
    *(undefined4 *)(lVar1 + 0x2b8) = 0;
    if (-1 < iVar4) {
LAB_0109718d:
      uVar3 = *(uint *)(this + 0x980);
      if (7 < uVar3) {
        uVar3 = 7;
      }
      pMVar8 = cur_mission;
      if ((&DAT_03127304)[(long)iVar4 * 0x40f2] != uVar3) goto joined_r0x010971be;
      goto LAB_010971b1;
    }
  }
  *(undefined4 *)(lVar5 + 0x2b8) = 0;
  if (*(int *)(lVar1 + 0x2b8) == 0) {
    return;
  }
  pAVar6 = this + 0x44;
  if (*(long *)(this + 0xa38) != 0) {
    pAVar6 = (Agent *)(*(long *)(this + 0xa38) + 0x98);
  }
  uVar3 = 0xffffffff;
  fVar13 = (*(float *)(cur_mission + 0xd920) - *(float *)(pAVar6 + 4)) *
           (*(float *)(cur_mission + 0xd920) - *(float *)(pAVar6 + 4)) +
           (*(float *)(cur_mission + 0xd91c) - *(float *)pAVar6) *
           (*(float *)(cur_mission + 0xd91c) - *(float *)pAVar6);
  pMVar8 = cur_mission;
  if ((fVar13 <= 600.0) && (uVar3 = 0xa5ffffff, 400.0 < fVar13)) {
    uVar3 = (int)(((fVar13 - 400.0) / 200.0) * 90.0 + 165.0) << 0x18 | 0xffffff;
  }
LAB_010970d1:
  *(uint *)(lVar1 + 0x164) = uVar3;
  uVar3 = *(uint *)(this + 0x120);
  *(undefined4 *)(lVar5 + 0x164) = 0xcd00ff00;
  if ((((int)uVar3 < 0) || (*(int *)(pMVar8 + 0xc) <= (int)uVar3)) ||
     (lVar5 = (ulong)(uVar3 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(pMVar8 + 0x28) + (ulong)(uVar3 >> 4) * 8),
     *(int *)(lVar5 + 8) == 0)) {
    *(float *)(*(long *)(this + 0x940) + 0x100) = 2.05 - (*(float *)(this + 0x2c0) - 1.0) * 0.06;
    return;
  }
  *(float *)(*(long *)(this + 0x940) + 0x100) =
       *(float *)(lVar5 + 0x2c0) * 2.9 - (*(float *)(this + 0x2c0) - 1.0) * 1.5;
  return;
}

