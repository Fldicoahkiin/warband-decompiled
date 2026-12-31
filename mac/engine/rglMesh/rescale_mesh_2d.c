// rglMesh::rescale_mesh_2d(rglVec2 const&, rglVec2 const&)  macOS 0x100ab69b8

void FUN_100ab69b8(long param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  FUN_1008d8058();
  pfVar2 = *(float **)(param_1 + 0x1e8);
  pfVar1 = *(float **)(param_1 + 0x1f0);
  if (pfVar2 == pfVar1) {
    fVar4 = 9999.0;
    fVar5 = 9999.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
  }
  else {
    pfVar3 = pfVar2;
    fVar8 = 9999.0;
    fVar10 = 0.0;
    fVar9 = 9999.0;
    fVar11 = 0.0;
    do {
      fVar5 = *pfVar3;
      fVar4 = pfVar3[1];
      fVar7 = fVar5;
      if (fVar5 <= fVar11) {
        fVar7 = fVar11;
      }
      if (fVar9 <= fVar5) {
        fVar5 = fVar9;
      }
      fVar6 = fVar4;
      if (fVar4 <= fVar10) {
        fVar6 = fVar10;
      }
      if (fVar8 <= fVar4) {
        fVar4 = fVar8;
      }
      pfVar3 = pfVar3 + 6;
      fVar8 = fVar4;
      fVar10 = fVar6;
      fVar9 = fVar5;
      fVar11 = fVar7;
    } while (pfVar3 != pfVar1);
  }
  fVar7 = fVar7 - fVar5;
  if ((fVar7 != 0.0) || (NAN(fVar7))) {
    fVar6 = fVar6 - fVar4;
    if ((fVar6 != 0.0) || (NAN(fVar6))) {
      if (pfVar2 != pfVar1) {
        fVar7 = (*param_3 - *param_2) / fVar7;
        fVar6 = (param_3[1] - param_2[1]) / fVar6;
        do {
          fVar8 = (*pfVar2 - fVar5) * fVar7;
          *pfVar2 = fVar8;
          fVar10 = (pfVar2[1] - fVar4) * fVar6;
          pfVar2[1] = fVar10;
          pfVar2[2] = pfVar2[2] * (fVar7 + fVar6) * 0.5;
          *pfVar2 = fVar8 + *param_2;
          pfVar2[1] = fVar10 + param_2[1];
          pfVar2[5] = pfVar2[2];
          *(undefined8 *)(pfVar2 + 3) = *(undefined8 *)pfVar2;
          pfVar2 = pfVar2 + 6;
        } while (pfVar2 != *(float **)(param_1 + 0x1f0));
      }
      *(undefined1 *)(param_1 + 0x2cc) = 1;
    }
  }
  return;
}

