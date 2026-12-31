// rglSkeleton::tick(rglEntity*, float, rglMatrix_frame const&)  macOS 0x1008e173e

void FUN_1008e173e(float param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  float *pfVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_98 [64];
  undefined8 local_58;
  undefined8 local_50;
  float local_44;
  float local_40;
  float local_3c;
  int *local_38;
  
  if ((char)param_2[0x26] == '\0') {
    local_58 = param_4;
    local_50 = param_3;
    local_3c = param_1;
    local_38 = param_2;
    if (param_2[0x29] == 0) {
      lVar8 = (long)param_2[0x1e];
      if (lVar8 < 1) {
        fVar10 = 1.0;
      }
      else {
        pfVar3 = *(float **)(param_2 + 0x1c);
        fVar10 = 1.0;
        local_40 = param_1;
        do {
          fVar9 = param_1 / pfVar3[0x2b];
          pfVar3[9] = fVar9;
          if (*(char *)(pfVar3 + 7) != '\0') {
            fVar9 = fVar9 * (*pfVar3 * 0.5 + 0.5);
            pfVar3[9] = fVar9;
          }
          fVar9 = fVar9 + pfVar3[8];
          pfVar3[8] = fVar9;
          if ((1.0 < fVar9) && (pfVar3[0x2d] == 2.8026e-44)) {
            if (2.0 <= fVar9) {
              local_44 = fVar10;
              fVar9 = (float)_fmodf();
              param_2 = local_38;
              fVar10 = local_44;
              param_1 = local_40;
            }
            else {
              fVar9 = fVar9 + -1.0;
            }
            pfVar3[8] = fVar9;
          }
          fVar9 = pfVar3[10];
          if (0.5 < fVar9) {
            fVar10 = pfVar3[0xc];
          }
          fVar11 = *pfVar3;
          if (fVar9 <= fVar11) {
            if ((fVar9 < fVar11) &&
               (fVar11 = fVar11 - param_1 / pfVar3[0xb], *pfVar3 = fVar11, fVar11 < fVar9))
            goto LAB_1008e187e;
          }
          else {
            fVar11 = fVar11 + param_1 / pfVar3[0xc];
            *pfVar3 = fVar11;
            if (fVar9 < fVar11) {
LAB_1008e187e:
              *pfVar3 = fVar9;
            }
          }
          pfVar3 = pfVar3 + 0x38;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      lVar8 = (long)*param_2;
      if (0 < lVar8) {
        fVar9 = 1.0 / (fVar10 + 0.5);
        fVar10 = 1.0;
        if (1.0 <= fVar9) {
          fVar10 = fVar9;
        }
        pfVar3 = (float *)(*(long *)(param_2 + 2) + 0x238);
        do {
          fVar9 = (1.0 - *pfVar3) * pfVar3[1] * fVar10 * param_1 + *pfVar3;
          *pfVar3 = fVar9;
          fVar11 = 1.0;
          if ((1.0 < fVar9) || (fVar11 = 0.0, fVar9 < 0.0)) {
            *pfVar3 = fVar11;
          }
          pfVar3 = pfVar3 + 0x92;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
    fVar10 = (float)param_2[0x24];
    param_2[0x24] = (int)(param_1 + fVar10);
    if (0.0 < param_1 + fVar10) {
      *(undefined1 *)(param_2 + 0x23) = 0;
      FUN_1008e1a3c(local_38);
      if (0 < *local_38) {
        lVar8 = *(long *)(local_38 + 2);
        lVar6 = 0;
        piVar5 = local_38;
        do {
          lVar7 = lVar6 * 0x248;
          for (plVar4 = *(long **)(lVar8 + 0x1f0 + lVar7);
              plVar4 < *(long **)(lVar8 + 0x1f8 + lVar7); plVar4 = plVar4 + 1) {
            lVar2 = *plVar4;
            if (*(long *)(lVar2 + 0x240) != *(long *)(lVar2 + 0x238)) {
              FUN_1008e1484(local_98,local_58,lVar8 + 0x88 + lVar7);
              FUN_100ab64d6(lVar2,local_50,&local_3c,local_98);
              lVar8 = *(long *)(local_38 + 2);
              piVar5 = local_38;
            }
          }
          for (plVar4 = *(long **)(lVar8 + 0x208 + lVar7);
              plVar4 < *(long **)(lVar8 + 0x210 + lVar7); plVar4 = plVar4 + 1) {
            plVar1 = *(long **)(*plVar4 + 0x48);
            if ((*(long **)(*plVar4 + 0x50) != plVar1) &&
               (lVar2 = *plVar1, *(long *)(lVar2 + 0x240) != *(long *)(lVar2 + 0x238))) {
              FUN_1008e1484(local_98,local_58,lVar8 + 0x88 + lVar7);
              FUN_100ab64d6(lVar2,local_50,&local_3c,local_98);
              lVar8 = *(long *)(local_38 + 2);
              piVar5 = local_38;
            }
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < *piVar5);
      }
    }
  }
  return;
}

