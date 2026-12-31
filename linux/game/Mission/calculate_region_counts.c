// Mission::calculate_region_counts(float*)  Linux 0xfe7fa0

/* Mission::calculate_region_counts(float*) */

void __thiscall Mission::calculate_region_counts(Mission *this,float *param_1)

{
  float *pfVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  
  pfVar1 = param_1 + 0x10;
  pfVar6 = param_1;
  do {
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 1;
  } while (pfVar6 != pfVar1);
  lVar7 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (basic_game._31976_8_ == 0) {
    do {
      *param_1 = 0.2;
      if (pfVar1 == param_1 + 1) {
        return;
      }
      param_1[1] = 0.2;
      param_1 = param_1 + 2;
    } while (pfVar1 != param_1);
  }
  else {
    uVar8 = *(ulong *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
    uVar5 = *(ulong *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x20);
    if (uVar8 < uVar5) {
      fVar3 = *(float *)(lVar7 + 0x148);
      fVar4 = *(float *)(lVar7 + 0x14c);
      do {
        while (fVar10 = *(float *)(uVar8 + 0x78) - fVar4, fVar9 = *(float *)(uVar8 + 0x74) - fVar3,
              fVar9 = fVar9 * fVar9 + fVar10 * fVar10, 1.0 <= fVar9) {
          if (fVar9 < 324.0) goto LAB_00fe8076;
LAB_00fe8045:
          uVar8 = uVar8 + 0x90;
          if (uVar5 <= uVar8) {
            return;
          }
        }
        fVar9 = 1.0;
LAB_00fe8076:
        puVar2 = (uint *)(uVar8 + 0x24);
        if (0xf < *puVar2) goto LAB_00fe8045;
        uVar8 = uVar8 + 0x90;
        param_1[(int)*puVar2] = param_1[(int)*puVar2] + 10.0 / fVar9;
        if (uVar5 <= uVar8) {
          return;
        }
      } while( true );
    }
  }
  return;
}

