// Agent::set_ai_move_target_point(rglVec3 const&, rglAI_mesh_face*)  Linux 0x10909d0

/* Agent::set_ai_move_target_point(rglVec3 const&, rglAI_mesh_face*) */

void __thiscall
Agent::set_ai_move_target_point(Agent *this,rglVec3 *param_1,rglAI_mesh_face *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  rglAI_mesh_face *prVar4;
  float fVar5;
  float local_20;
  float local_1c;
  
  if (*(int *)(this + 0x8b60) < 1) {
    local_20 = 1.0;
    local_1c = 0.0;
  }
  else {
    lVar1 = (long)(*(int *)(this + 0x8b60) + -1) * 0x18;
    fVar5 = (*(float *)(this + lVar1 + 0x2b60) - *(float *)(param_1 + 8)) *
            (*(float *)(this + lVar1 + 0x2b60) - *(float *)(param_1 + 8)) +
            (*(float *)(this + lVar1 + 0x2b5c) - *(float *)(param_1 + 4)) *
            (*(float *)(this + lVar1 + 0x2b5c) - *(float *)(param_1 + 4)) +
            (*(float *)(this + lVar1 + 0x2b58) - *(float *)param_1) *
            (*(float *)(this + lVar1 + 0x2b58) - *(float *)param_1);
    local_20 = SQRT(fVar5);
    if (NAN(local_20)) {
      local_20 = sqrtf(fVar5);
    }
    fVar5 = (*(float *)(param_1 + 8) - *(float *)(this + 0x4c)) *
            (*(float *)(param_1 + 8) - *(float *)(this + 0x4c)) +
            (*(float *)(param_1 + 4) - *(float *)(this + 0x48)) *
            (*(float *)(param_1 + 4) - *(float *)(this + 0x48)) +
            (*(float *)param_1 - *(float *)(this + 0x44)) *
            (*(float *)param_1 - *(float *)(this + 0x44));
    local_1c = SQRT(fVar5);
    if (NAN(local_1c)) {
      local_1c = sqrtf(fVar5);
    }
  }
  prVar4 = (rglAI_mesh_face *)get_ai_face(this);
  if (prVar4 != param_2) {
    if ((*(int *)(this + 0x8b58) != 0) &&
       ((local_20 < local_1c * 0.12 || (param_2 == *(rglAI_mesh_face **)(this + 0xa68))))) {
      *(undefined4 *)(this + 0xa78) = 0;
      goto LAB_01090ab4;
    }
    *(undefined4 *)(this + 0xa78) = 1;
  }
  *(undefined4 *)(this + 0x8b58) = 0;
LAB_01090ab4:
  uVar2 = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0xb48) = 0xffffffff;
  *(rglAI_mesh_face **)(this + 0xa68) = param_2;
  *(undefined4 *)(this + 0xa54) = 0;
  *(undefined4 *)(this + 0xa58) = 0;
  *(undefined8 *)(this + 0xa44) = uVar2;
  *(undefined8 *)(this + 0xa4c) = uVar3;
  *(undefined4 *)(this + 0xa5c) = 0;
  *(undefined4 *)(this + 0x8b6c) = 1;
  this[0x8b64] = (Agent)0x0;
  return;
}

