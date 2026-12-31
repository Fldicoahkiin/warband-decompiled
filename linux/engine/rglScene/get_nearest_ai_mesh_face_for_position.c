// rglScene::get_nearest_ai_mesh_face_for_position(rglVec3 const&)  Linux 0x1004680

/* rglScene::get_nearest_ai_mesh_face_for_position(rglVec3 const&) */

long __thiscall rglScene::get_nearest_ai_mesh_face_for_position(rglScene *this,rglVec3 *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (*(long *)(this + 0x138) != 0) {
    lVar5 = get_nearest_ai_mesh_face_for_position_using_grid(this,param_1);
    if (lVar5 != 0) {
      return lVar5;
    }
    lVar5 = *(long *)(*(long *)(this + 0x138) + 0x88);
    if (lVar5 != 0) {
      fVar14 = 10000.0;
      bVar4 = false;
      lVar9 = 0;
      do {
        if (*(char *)(lVar5 + 0xa4) != '\0') {
          iVar6 = *(int *)(lVar5 + 0x70);
          if (iVar6 < 1) {
            fVar10 = *(float *)param_1;
            fVar15 = *(float *)(param_1 + 4);
            fVar13 = 0.0;
          }
          else {
            plVar8 = (long *)(lVar5 + 0x50);
            bVar3 = true;
            iVar7 = 0;
            fVar13 = 0.0;
            do {
              iVar7 = iVar7 + 1;
              lVar1 = *plVar8;
              lVar2 = *(long *)(lVar5 + 0x50 + (long)(iVar7 % iVar6) * 8);
              fVar12 = *(float *)(lVar2 + 0xc) - *(float *)(lVar1 + 0xc);
              fVar11 = *(float *)(lVar2 + 8) - *(float *)(lVar1 + 8);
              fVar10 = fVar12 * fVar12 + fVar11 * fVar11;
              fVar15 = SQRT(fVar10);
              if (NAN(fVar15)) {
                fVar15 = sqrtf(fVar10);
                iVar6 = *(int *)(lVar5 + 0x70);
              }
              if (fVar15 <= 0.0) {
                fVar11 = -0.0;
                fVar12 = 1.0;
              }
              else {
                fVar12 = fVar12 / fVar15;
                fVar11 = -(fVar11 / fVar15);
              }
              fVar10 = *(float *)param_1;
              fVar15 = *(float *)(param_1 + 4);
              fVar11 = (fVar15 - *(float *)(lVar1 + 0xc)) * fVar11 +
                       fVar12 * (fVar10 - *(float *)(lVar1 + 8));
              if (0.0 <= fVar11) {
                if (fVar13 < fVar11) {
                  fVar13 = fVar11;
                }
                bVar3 = false;
              }
              plVar8 = plVar8 + 1;
            } while (iVar7 < iVar6);
            if (bVar3) {
              fVar13 = 0.0;
            }
          }
          fVar11 = 0.0;
          lVar1 = *(long *)(lVar5 + 0x50);
          fVar10 = *(float *)(param_1 + 8) -
                   (*(float *)(lVar1 + 0x10) -
                   ((fVar15 - *(float *)(lVar1 + 0xc)) * *(float *)(lVar5 + 0x48) +
                   (fVar10 - *(float *)(lVar1 + 8)) * *(float *)(lVar5 + 0x44)) /
                   *(float *)(lVar5 + 0x4c));
          if (fVar10 <= -1.0) {
            fVar11 = ABS(fVar10);
          }
          else if (0.1 <= fVar10) {
            fVar11 = ABS(fVar10);
          }
          fVar13 = fVar13 + fVar11;
          if (fVar13 <= 0.0) {
            fVar10 = ABS(fVar10);
            if (fVar10 < 1.5) {
              if (bVar4) {
                if (fVar10 < fVar14) {
                  lVar9 = lVar5;
                  fVar14 = fVar10;
                }
              }
              else {
                bVar4 = true;
                lVar9 = lVar5;
                fVar14 = fVar10;
              }
            }
          }
          else if (((!bVar4) && (fVar13 < 10.0)) && (fVar13 < fVar14)) {
            lVar9 = lVar5;
            fVar14 = fVar13;
          }
        }
        lVar5 = *(long *)(lVar5 + 0x20);
      } while (lVar5 != 0);
      return lVar9;
    }
  }
  return 0;
}

