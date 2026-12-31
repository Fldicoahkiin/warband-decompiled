// Agent::set_ai_move_target_point(rglVec3 const&, rglAI_mesh_face*)  macOS 0x100a73aaa

void FUN_100a73aaa(long param_1,float *param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  
  lVar2 = (long)*(int *)(param_1 + 0x8b60);
  if (lVar2 < 1) {
    local_28 = 1.0;
    local_24 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x2b40 + lVar2 * 0x18) - *param_2;
    fVar5 = *(float *)(param_1 + 0x2b44 + lVar2 * 0x18) - param_2[1];
    fVar6 = *(float *)(param_1 + 0x2b48 + lVar2 * 0x18) - param_2[2];
    local_28 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
    fVar5 = *param_2 - *(float *)(param_1 + 0x44);
    fVar4 = param_2[1] - *(float *)(param_1 + 0x48);
    fVar6 = param_2[2] - *(float *)(param_1 + 0x4c);
    local_24 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5) * 0.12;
  }
  lVar2 = FUN_100a71c60(param_1);
  piVar3 = (int *)(param_1 + 0x8b58);
  if (lVar2 != param_3) {
    if ((*piVar3 == 0) || ((local_24 <= local_28 && (*(long *)(param_1 + 0xa68) != param_3)))) {
      *(undefined4 *)(param_1 + 0xa78) = 1;
    }
    else {
      piVar3 = (int *)(param_1 + 0xa78);
    }
  }
  *piVar3 = 0;
  *(undefined4 *)(param_1 + 0xb48) = 0xffffffff;
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0xa44) = uVar1;
  *(undefined8 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa5c) = 0;
  *(long *)(param_1 + 0xa68) = param_3;
  *(undefined4 *)(param_1 + 0x8b6c) = 1;
  *(undefined1 *)(param_1 + 0x8b64) = 0;
  return;
}

