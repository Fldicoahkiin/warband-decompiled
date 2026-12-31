// Party::set_move_mode_point(rglVec2 const&)  Linux 0xe6c9e0

/* Party::set_move_mode_point(rglVec2 const&) */

void __thiscall Party::set_move_mode_point(Party *this,rglVec2 *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  
  uVar3 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x5388) = 1;
  *(undefined8 *)(this + 0x538c) = uVar3;
  lVar4 = *(long *)(this + 0x5360);
  if ((lVar4 != 0) && (0.04 < *(float *)(lVar4 + 0xd8) || *(float *)(lVar4 + 0xd8) == 0.04)) {
    pfVar7 = (float *)(lVar4 + 0x54);
    iVar5 = 0;
    do {
      if (*(int *)(lVar4 + 0x120) <= iVar5) goto LAB_00e6ca20;
      iVar5 = iVar5 + 1;
      fVar2 = *pfVar7;
      pfVar1 = pfVar7 + -1;
      pfVar7 = pfVar7 + 4;
      lVar6 = (long)(iVar5 % *(int *)(lVar4 + 0x120)) * 0x10 + lVar4;
    } while (0.0 <= (*(float *)(param_1 + 4) - fVar2) * (*(float *)(lVar6 + 0x50) - *pfVar1) -
                    (*(float *)param_1 - *pfVar1) * (*(float *)(lVar6 + 0x54) - fVar2));
  }
  lVar4 = FUN_00e6b440(param_1);
LAB_00e6ca20:
  iVar5 = *(int *)(lVar4 + 8);
  *(long *)(this + 0x5398) = lVar4;
  if (*(int *)(this + 0x5374) != iVar5) {
    *(undefined4 *)(this + 0x5370) = 0;
    *(undefined4 *)(this + 0x5378) = 1;
  }
  return;
}

