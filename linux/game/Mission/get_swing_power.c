// Mission::get_swing_power(int const&, int const&, bool) const  Linux 0xfe35e0

/* Mission::get_swing_power(int const&, int const&, bool) const */

float __thiscall Mission::get_swing_power(Mission *this,int *param_1,int *param_2,bool param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_38;
  long local_30;
  
  uVar1 = *param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((int)uVar1 < 0) {
LAB_00fe36c8:
    fVar7 = 1.0;
  }
  else {
    cVar3 = Agent::is_charging((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8))
                              );
    if (cVar3 != '\0') goto LAB_00fe36c8;
    lVar4 = (ulong)(*param_1 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8);
    iVar2 = *(int *)(lVar4 + 0x1d0);
    fVar7 = *(float *)(lVar4 + 0x844);
    if (param_3 < (iVar2 == 3)) {
      fVar11 = 0.9;
      fVar10 = 1.0;
      fVar9 = 0.45;
      fVar8 = 0.3;
    }
    else if ((iVar2 == 0) || ((param_3 && (iVar2 == 3)))) {
      fVar11 = 0.85;
      fVar8 = 0.0;
      fVar10 = 0.7;
      fVar9 = 0.45;
    }
    else if ((((*(int *)(lVar4 + 0x120) < 0) && (uVar1 = *param_2, -1 < (int)uVar1)) &&
             ((int)uVar1 < *(int *)(this + 0xc))) &&
            (lVar5 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8),
            *(int *)(lVar5 + 8) != 0)) {
      local_38 = CONCAT44(*(float *)(lVar5 + 0x48) - *(float *)(lVar4 + 0x48),
                          *(float *)(lVar5 + 0x44) - *(float *)(lVar4 + 0x44));
      rglVec2::normalize((rglVec2 *)&local_38);
      fVar11 = 0.9;
      fVar10 = 1.0;
      fVar9 = 0.55;
      fVar8 = 0.05;
      lVar4 = (ulong)(*param_1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8);
      fVar7 = *(float *)(lVar4 + 0x14) * (float)local_38 + *(float *)(lVar4 + 0x18) * local_38._4_4_
      ;
    }
    else {
      fVar11 = 0.9;
      fVar10 = 0.7;
      fVar9 = 0.45;
      fVar8 = 0.2;
    }
    fVar6 = 0.0;
    if (fVar7 < fVar8) goto LAB_00fe36d3;
    if (fVar9 <= fVar7) {
      if (fVar7 <= fVar10) goto LAB_00fe36c8;
      fVar6 = (fVar7 - fVar11) / (fVar10 - fVar11);
    }
    else {
      fVar6 = (fVar7 - fVar8) / (fVar9 - fVar8);
    }
    fVar7 = 0.0;
    if ((0.0 <= fVar6) && (fVar7 = 1.0, fVar6 < 1.0)) goto LAB_00fe36d3;
  }
  fVar6 = fVar7;
LAB_00fe36d3:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar6;
}

