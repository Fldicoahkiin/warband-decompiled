// rglScene::get_neighbour_ai_mesh_face_for_position_aux(rglVec3 const&, rglAI_mesh_face const*, int const&, int, rglAI_mesh_face*&, float&) const  macOS 0x100a739ee

undefined8 FUN_100a739ee(long param_1,float *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  bVar5 = true;
  uVar4 = 0;
  do {
    if ((long)*(int *)(param_1 + 0x70) <= (long)uVar4) {
      lVar1 = *(long *)(param_1 + 0x50);
      if (1.5 <= ABS(param_2[2] -
                     (*(float *)(lVar1 + 0x10) -
                     ((float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) *
                      ((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(lVar1 + 8) >> 0x20)) +
                     (float)*(undefined8 *)(param_1 + 0x44) *
                     ((float)*(undefined8 *)param_2 - (float)*(undefined8 *)(lVar1 + 8))) /
                     *(float *)(param_1 + 0x4c)))) {
        return 0;
      }
      return CONCAT71((int7)((ulong)lVar1 >> 8),1);
    }
    lVar1 = uVar4 * 8;
    uVar4 = uVar4 + 1;
    uVar2 = *(undefined8 *)
             (*(long *)(param_1 + 0x50 +
                       (long)(int)((long)((ulong)(uint)((int)uVar4 >> 0x1f) << 0x20 |
                                         uVar4 & 0xffffffff) % (long)*(int *)(param_1 + 0x70)) * 8)
             + 8);
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x50 + lVar1) + 8);
    fVar6 = (float)uVar3;
    fVar7 = (float)((ulong)uVar3 >> 0x20);
    if ((param_2[1] - fVar7) * ((float)uVar2 - fVar6) -
        (*param_2 - fVar6) * ((float)((ulong)uVar2 >> 0x20) - fVar7) < 0.0) {
      bVar5 = false;
    }
  } while (bVar5);
  return 0;
}

