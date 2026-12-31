// hkgpConvexHull::getFarthestVertex(hkgpConvexHull::Inputs, hkVector4f const&, hkVector4f&) const  Linux 0x13bb3e0

/* WARNING: Removing unreachable block (ram,0x013bb41a) */
/* hkgpConvexHull::getFarthestVertex(hkgpConvexHull::Inputs, hkVector4f const&, hkVector4f&) const
    */

void __thiscall
hkgpConvexHull::getFarthestVertex(hkgpConvexHull *this,int param_2,float *param_3,float *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == 0) {
    lVar1 = *(long *)(this + 0x10);
    fVar12 = 0.0;
    uVar4 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_4 = *(undefined8 *)param_3;
    *(undefined8 *)(param_4 + 2) = uVar4;
    plVar5 = *(long **)(lVar1 + 0x30);
    if (plVar5 != (long *)0x0) {
      do {
        fVar2 = *(float *)((long)plVar5 + 0x14);
        fVar3 = *(float *)(plVar5 + 3);
        fVar6 = *(float *)((long)plVar5 + 0x1c);
        fVar7 = *param_3 - *(float *)(plVar5 + 2);
        fVar8 = param_3[1] - fVar2;
        fVar9 = param_3[2] - fVar3;
        fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
        if (fVar12 < fVar7) {
          *param_4 = *(float *)(plVar5 + 2);
          param_4[1] = fVar2;
          param_4[2] = fVar3;
          param_4[3] = fVar6;
          fVar12 = fVar7;
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
      return;
    }
  }
  else {
    lVar1 = *(long *)(this + 0x10);
    uVar4 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_4 = *(undefined8 *)param_3;
    *(undefined8 *)(param_4 + 2) = uVar4;
    plVar5 = *(long **)(lVar1 + 0x30);
    if (plVar5 != (long *)0x0) {
      fVar12 = 0.0;
      do {
        fVar2 = *(float *)(lVar1 + 0x13c);
        fVar3 = *(float *)(lVar1 + 0x11c);
        fVar9 = (float)(int)*(long *)*(undefined1 (*) [12])(plVar5 + 4) * *(float *)(lVar1 + 0x130)
                + *(float *)(lVar1 + 0x110);
        fVar10 = (float)SUB124(*(undefined1 (*) [12])(plVar5 + 4),4) * *(float *)(lVar1 + 0x134) +
                 *(float *)(lVar1 + 0x114);
        fVar11 = (float)(int)plVar5[5] * *(float *)(lVar1 + 0x138) + *(float *)(lVar1 + 0x118);
        fVar6 = *param_3 - fVar9;
        fVar7 = param_3[1] - fVar10;
        fVar8 = param_3[2] - fVar11;
        fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
        if (fVar12 < fVar6) {
          *param_4 = fVar9;
          param_4[1] = fVar10;
          param_4[2] = fVar11;
          param_4[3] = fVar2 * 0.0 + fVar3;
          fVar12 = fVar6;
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
    }
  }
  return;
}

