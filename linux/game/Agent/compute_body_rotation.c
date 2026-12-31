// Agent::compute_body_rotation(float)  Linux 0x108ccb0

/* Agent::compute_body_rotation(float) */

void __thiscall Agent::compute_body_rotation(Agent *this,float param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  Agent *pAVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [12];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sincosf(*(float *)(this + 0x9474) + *(float *)(this + 0x78),&local_3c,&local_40);
  local_28 = local_40 * 0.0 - local_3c;
  local_24 = local_40 + local_3c * 0.0;
  sincosf(*(float *)(this + 0x74) + *(float *)(this + 0x24),&local_3c,&local_40);
  local_38 = local_40 * 0.0 - local_3c;
  local_34 = local_40 + local_3c * 0.0;
  fVar8 = (float)get_move_look_angle_dif((rglVec2 *)&local_38,(rglVec2 *)&local_28);
  fVar12 = *(float *)(this + 0x9454);
  if (fVar12 <= fVar8) {
    fVar9 = *(float *)(this + 0x9458);
    if (fVar9 <= fVar8) goto LAB_0108cd8e;
    bVar2 = true;
    fVar12 = fVar8;
  }
  else {
    fVar9 = *(float *)(this + 0x9458);
LAB_0108cd8e:
    fVar11 = ABS(fVar12 - fVar8);
    if (3.1415927 < fVar11) {
      fVar11 = 6.2831855 - fVar11;
    }
    fVar10 = ABS(fVar9 - fVar8);
    if (3.1415927 < fVar10) {
      fVar10 = 6.2831855 - fVar10;
    }
    bVar2 = false;
    fVar12 = (float)(~-(uint)(fVar11 < fVar10) & (uint)fVar9 |
                    (uint)fVar12 & -(uint)(fVar11 < fVar10));
  }
  iVar3 = *(int *)(this + 0x828);
  iVar4 = 3;
  if (1 < iVar3 - 0x109U) {
    if ((iVar3 - 0x113U < 2) || (iVar3 - 0x11dU < 2)) {
      iVar4 = 2;
    }
    else if ((iVar3 - 0x10eU < 2) || (iVar3 - 0x118U < 2)) {
      iVar4 = 1;
    }
    else if ((0xb < iVar3 - 0xf0U) ||
            (iVar4 = 0, (0xc63UL >> ((ulong)(iVar3 - 0xf0U) & 0x3f) & 1) == 0)) {
      iVar4 = -(uint)(1 < iVar3 - 0x84U);
    }
  }
  uVar5 = *(uint *)(this + 0x120);
  if (((((int)uVar5 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar5)) ||
      (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0)) ||
     (iVar4 == -1)) {
LAB_0108ce7a:
    uVar5 = iVar3 - 0x84;
    if ((uVar5 < 2) || (!bVar2)) goto LAB_0108d100;
    if (this[0x923c] == (Agent)0x0) {
      *(float *)(this + 0x9238) = fVar12;
      goto LAB_0108cf56;
    }
  }
  else {
    if (iVar4 == 2) {
      local_44 = 1.5;
      local_48 = -1.16;
      local_4c = -0.1;
    }
    else if (iVar4 == 1) {
      local_44 = 1.0;
      local_48 = -1.1;
      local_4c = -0.1;
    }
    else if (iVar4 == 3) {
      local_44 = 0.8;
      local_48 = -0.2;
      local_4c = 10.0;
    }
    else if (iVar4 == 0) {
      local_44 = 0.6;
      local_48 = -0.0;
      local_4c = -0.1;
    }
    else {
      local_44 = 0.3;
      local_48 = -0.5;
      local_4c = -0.1;
    }
    fVar9 = asinf(*(float *)(this + 0x7c) + *(float *)(this + 0x9480));
    if (local_4c <= fVar9) {
LAB_0108d278:
      iVar3 = *(int *)(this + 0x828);
      goto LAB_0108ce7a;
    }
    fVar9 = *(float *)((ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) +
                                (ulong)(*(uint *)(this + 0x120) >> 4) * 8) + 0x2dc);
    local_48 = local_48 + fVar9;
    if ((fVar12 <= local_48) || (fVar9 = fVar9 + local_44, fVar9 <= fVar12)) goto LAB_0108d278;
    iVar3 = *(int *)(this + 0x828);
    uVar5 = iVar3 - 0x84;
    fVar12 = (float)(~-(uint)(0.0 < fVar12) & (uint)local_48 | (uint)fVar9 & -(uint)(0.0 < fVar12));
LAB_0108d100:
    this[0x923c] = (Agent)0x1;
  }
  pAVar7 = (Agent *)0x0;
  if ((-1 < *(int *)(this + 0xa00)) &&
     (lVar6 = (long)*(int *)(this + 0xa00) + 0x134, -1 < *(int *)(this + lVar6 * 8 + 4))) {
    pAVar7 = this + lVar6 * 8 + 4;
  }
  if (iVar3 - 0x10fU < 0x10) {
    fVar9 = 0.0;
    fVar11 = 0.0;
    if ((0x8421UL >> ((ulong)(iVar3 - 0x10fU) & 0x3f) & 1) == 0) goto LAB_0108d168;
  }
  else {
LAB_0108d168:
    if (iVar3 - 0xf1U < 0x1a) {
      fVar9 = 8.0;
      fVar11 = 2.0;
      if ((0x2000421UL >> ((ulong)(iVar3 - 0xf1U) & 0x3f) & 1) != 0) goto LAB_0108cee7;
    }
    if (uVar5 < 2) {
      fVar9 = 6.4;
      fVar11 = 1.6;
    }
    else if (((pAVar7 == (Agent *)0x0) || (*(int *)pAVar7 < 0)) ||
            ((bVar1 = *(byte *)((long)*(int *)pAVar7 * 0xd28 + item_kinds + 0xcb0), 2 < bVar1 - 8 &&
             (1 < bVar1 - 0x10)))) {
      fVar9 = 19.2;
      fVar11 = 4.8;
    }
    else {
      fVar9 = 12.8;
      fVar11 = 3.2;
    }
  }
LAB_0108cee7:
  fVar11 = fVar11 * param_1;
  auVar13 = ZEXT812(0x3f800000);
  if (fVar9 * param_1 <= auVar13._0_4_) {
    auVar13._4_8_ = auVar13._4_8_;
    auVar13._0_4_ = fVar9 * param_1;
  }
  fVar9 = -fVar11;
  fVar12 = (fVar12 - *(float *)(this + 0x9238)) * auVar13._0_4_;
  if (fVar9 <= fVar12) {
    fVar9 = (float)((uint)fVar11 & -(uint)(fVar11 <= fVar12) |
                   ~-(uint)(fVar11 <= fVar12) & (uint)fVar12);
  }
  fVar12 = *(float *)(this + 0x9238) + fVar9;
  *(float *)(this + 0x9238) = fVar12;
  if (ABS(fVar8 - fVar12) < 0.01) {
    this[0x923c] = (Agent)0x0;
  }
LAB_0108cf56:
  if (3.1415927 < fVar12) {
    do {
      fVar12 = fVar12 - 6.2831855;
    } while (3.1415927 < fVar12);
    *(float *)(this + 0x9238) = fVar12;
  }
  if (fVar12 < -3.1415927) {
    do {
      fVar12 = fVar12 + 6.2831855;
    } while (fVar12 < -3.1415927);
    *(float *)(this + 0x9238) = fVar12;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

