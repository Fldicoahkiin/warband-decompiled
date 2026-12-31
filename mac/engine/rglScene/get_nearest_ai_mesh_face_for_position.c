// rglScene::get_nearest_ai_mesh_face_for_position(rglVec3 const&)  macOS 0x100a384f0

long FUN_100a384f0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  if (*(long *)(param_1 + 0x138) != 0) {
    lVar5 = FUN_100a38b62(param_1,param_2);
    if (lVar5 != 0) {
      return lVar5;
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0x138) + 0x88);
    if (lVar5 != 0) {
      fVar7 = 10000.0;
      lVar6 = 0;
      bVar3 = false;
      do {
        if (*(char *)(lVar5 + 0xa4) != '\0') {
          fVar8 = (float)FUN_100a38f88(*(undefined8 *)(param_1 + 0x138),lVar5,param_2);
          if (fVar8 <= 0.0) {
            uVar1 = *(undefined8 *)(*(long *)(lVar5 + 0x50) + 8);
            fVar8 = ABS(*(float *)(param_2 + 1) -
                        (*(float *)(*(long *)(lVar5 + 0x50) + 0x10) -
                        ((float)((ulong)*(undefined8 *)(lVar5 + 0x44) >> 0x20) *
                         ((float)((ulong)*param_2 >> 0x20) - (float)((ulong)uVar1 >> 0x20)) +
                        (float)*(undefined8 *)(lVar5 + 0x44) * ((float)*param_2 - (float)uVar1)) /
                        *(float *)(lVar5 + 0x4c)));
            if (1.5 <= fVar8) {
            }
            else {
              bVar2 = true;
              if (fVar7 <= fVar8 && bVar3) {
                bVar2 = bVar3;
              }
              else {
                lVar6 = lVar5;
                fVar7 = fVar8;
              }
              bVar3 = bVar2;
            }
          }
          else {
            bVar2 = fVar7 <= fVar8;
            fVar4 = fVar8;
            if (bVar2 || (fVar8 >= 10.0 || bVar3)) {
              fVar4 = fVar7;
            }
            fVar7 = fVar4;
            if (!bVar2 && (fVar8 < 10.0 && !bVar3)) {
              lVar6 = lVar5;
            }
          }
        }
        lVar5 = *(long *)(lVar5 + 0x20);
      } while (lVar5 != 0);
      return lVar6;
    }
  }
  return 0;
}

