// Agent::set_ai_move_target_agent(int)  Linux 0x1091630

/* Agent::set_ai_move_target_agent(int) */

void __thiscall Agent::set_ai_move_target_agent(Agent *this,int param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  Agent *this_00;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_34;
  float local_30;
  
  uVar5 = (ulong)((uint)param_1 >> 4);
  lVar4 = (ulong)(param_1 & 0xf) * 0x94c0;
  if (*(int *)(this + 0x8b60) < 1) {
    local_34 = 1.0;
    local_30 = 0.0;
  }
  else {
    lVar1 = (long)(*(int *)(this + 0x8b60) + -1) * 0x18;
    lVar3 = lVar4 + *(long *)(*(long *)(cur_mission + 0x28) + uVar5 * 8);
    fVar11 = *(float *)(lVar3 + 0x44);
    fVar8 = *(float *)(lVar3 + 0x48);
    fVar6 = *(float *)(this + lVar1 + 0x2b58) - fVar11;
    fVar10 = *(float *)(this + lVar1 + 0x2b5c) - fVar8;
    fVar7 = *(float *)(lVar3 + 0x4c);
    fVar9 = *(float *)(this + lVar1 + 0x2b60) - fVar7;
    fVar6 = fVar9 * fVar9 + fVar10 * fVar10 + fVar6 * fVar6;
    local_34 = SQRT(fVar6);
    if (NAN(local_34)) {
      local_34 = sqrtf(fVar6);
    }
    fVar8 = fVar8 - *(float *)(this + 0x48);
    fVar11 = fVar11 - *(float *)(this + 0x44);
    fVar7 = fVar7 - *(float *)(this + 0x4c);
    fVar11 = fVar7 * fVar7 + fVar8 * fVar8 + fVar11 * fVar11;
    local_30 = SQRT(fVar11);
    if (NAN(local_30)) {
      local_30 = sqrtf(fVar11);
    }
  }
  lVar1 = get_ai_face(this);
  lVar3 = get_ai_face((Agent *)(lVar4 + *(long *)(*(long *)(cur_mission + 0x28) + uVar5 * 8)));
  if (lVar1 != lVar3) {
    if (*(int *)(this + 0x8b58) != 0) {
      if (local_30 * 0.12 <= local_34) {
        lVar1 = lVar4 + *(long *)(*(long *)(cur_mission + 0x28) + uVar5 * 8);
        fVar7 = *(float *)(lVar1 + 0x48) - (float)pre_target_agent_position._4_4_;
        fVar11 = *(float *)(lVar1 + 0x44) - (float)pre_target_agent_position._0_4_;
        fVar8 = *(float *)(lVar1 + 0x4c) - (float)pre_target_agent_position._8_4_;
        fVar8 = fVar8 * fVar8 + fVar7 * fVar7 + fVar11 * fVar11;
        fVar11 = SQRT(fVar8);
        if (NAN(fVar11)) {
          fVar11 = sqrtf(fVar8);
        }
        if ((local_30 * 0.12 <= fVar11) &&
           (lVar1 = get_ai_face((Agent *)(lVar4 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                           uVar5 * 8))),
           lVar1 != *(long *)(this + 0xa68))) goto LAB_01091742;
      }
      lVar1 = cur_mission;
      *(undefined4 *)(this + 0xa78) = 0;
      goto LAB_0109175d;
    }
LAB_01091742:
    *(undefined4 *)(this + 0xa78) = 1;
  }
  lVar1 = cur_mission;
  *(undefined4 *)(this + 0x8b58) = 0;
LAB_0109175d:
  lVar1 = *(long *)(lVar1 + 0x28);
  *(int *)(this + 0xb48) = param_1;
  this_00 = (Agent *)(lVar4 + *(long *)(lVar1 + uVar5 * 8));
  uVar2 = *(undefined8 *)(this_00 + 0x4c);
  *(undefined8 *)(this + 0xa44) = *(undefined8 *)(this_00 + 0x44);
  *(undefined8 *)(this + 0xa4c) = uVar2;
  uVar2 = *(undefined8 *)(this_00 + 0x9228);
  *(undefined8 *)(this + 0xa54) = *(undefined8 *)(this_00 + 0x9220);
  *(undefined8 *)(this + 0xa5c) = uVar2;
  uVar2 = get_ai_face(this_00);
  *(undefined4 *)(this + 0x8b6c) = 2;
  *(undefined8 *)(this + 0xa68) = uVar2;
  this[0x8b64] = (Agent)0x0;
  return;
}

