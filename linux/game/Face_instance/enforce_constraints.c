// Face_instance::enforce_constraints(int, float*)  Linux 0xee61a0

/* Face_instance::enforce_constraints(int, float*) */

void __thiscall Face_instance::enforce_constraints(Face_instance *this,int param_1,float *param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar6 = *(long *)(this + 0x1c8);
  lVar7 = *(long *)(this + 0x1d0);
  if ((lVar7 - lVar6 >> 2) * -0x7f01fc07f01fc07f == 0) {
    return;
  }
  piVar11 = (int *)(lVar6 + 8);
LAB_00ee61f0:
  iVar3 = piVar11[-2];
  iVar4 = piVar11[0x7d];
  iVar9 = 0x20;
  piVar2 = piVar11 + (ulong)(iVar3 - 1) * 2 + 2;
  if (iVar3 < 1) goto LAB_00ee62fd;
LAB_00ee6210:
  fVar14 = 0.0;
  iVar10 = 0;
  piVar8 = piVar11;
  do {
    iVar5 = *piVar8;
    pfVar1 = (float *)(piVar8 + -1);
    piVar8 = piVar8 + 2;
    iVar10 = iVar10 + (uint)(iVar5 != param_1);
    fVar14 = fVar14 + param_2[iVar5] * *pfVar1;
  } while (piVar8 != piVar2);
  do {
    if (iVar4 == -1) {
      fVar15 = (float)piVar11[0x7e];
      if (fVar14 < fVar15) goto LAB_00ee6275;
LAB_00ee6256:
      piVar11 = piVar11 + 0x81;
      if (piVar11 == (int *)(lVar6 + 8 + (lVar7 - lVar6))) {
        return;
      }
      goto LAB_00ee61f0;
    }
    if ((iVar4 != 1) || (fVar15 = (float)piVar11[0x7e], fVar14 <= fVar15)) goto LAB_00ee6256;
LAB_00ee6275:
    uVar12 = -(uint)(1.0 < (float)iVar10);
    if (0 < iVar3) {
      piVar8 = piVar11;
LAB_00ee62c1:
      do {
        if (param_1 != *piVar8) {
          pfVar1 = param_2 + *piVar8;
          fVar13 = ((fVar15 - fVar14) / (float)((uint)(float)iVar10 & uVar12 | ~uVar12 & 0x3f800000)
                   ) / (float)piVar8[-1] + *pfVar1;
          if (fVar13 < 0.0) {
            piVar8 = piVar8 + 2;
            *pfVar1 = 0.0;
            if (piVar8 == piVar2) break;
            goto LAB_00ee62c1;
          }
          *pfVar1 = (float)(~-(uint)(1.0 < fVar13) & (uint)fVar13 |
                           -(uint)(1.0 < fVar13) & 0x3f800000);
        }
        piVar8 = piVar8 + 2;
      } while (piVar8 != piVar2);
    }
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) goto LAB_00ee6256;
    if (0 < iVar3) goto LAB_00ee6210;
LAB_00ee62fd:
    iVar10 = 0;
    fVar14 = 0.0;
  } while( true );
}

