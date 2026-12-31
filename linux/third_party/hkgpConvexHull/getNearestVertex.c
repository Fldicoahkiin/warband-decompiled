// hkgpConvexHull::getNearestVertex(hkgpConvexHull::Inputs, hkVector4f const&, hkVector4f&) const  Linux 0x13bb2d0

/* WARNING: Removing unreachable block (ram,0x013bb31a) */
/* hkgpConvexHull::getNearestVertex(hkgpConvexHull::Inputs, hkVector4f const&, hkVector4f&) const */

void __thiscall
hkgpConvexHull::getNearestVertex(hkgpConvexHull *this,int param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_2 == 0) {
    lVar1 = *(long *)(this + 0x10);
    uVar5 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_4 = *(undefined8 *)param_3;
    *(undefined8 *)(param_4 + 2) = uVar5;
    plVar6 = *(long **)(lVar1 + 0x30);
    fVar13 = (float)0x7f7fffee;
    if (plVar6 != (long *)0x0) {
      do {
        fVar3 = *(float *)((long)plVar6 + 0x14);
        fVar4 = *(float *)(plVar6 + 3);
        fVar7 = *(float *)((long)plVar6 + 0x1c);
        fVar8 = *param_3 - *(float *)(plVar6 + 2);
        fVar9 = param_3[1] - fVar3;
        fVar10 = param_3[2] - fVar4;
        fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
        if (fVar8 < fVar13) {
          *param_4 = *(float *)(plVar6 + 2);
          param_4[1] = fVar3;
          param_4[2] = fVar4;
          param_4[3] = fVar7;
          fVar13 = fVar8;
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
      return;
    }
  }
  else {
    lVar1 = *(long *)(this + 0x10);
    uVar5 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_4 = *(undefined8 *)param_3;
    *(undefined8 *)(param_4 + 2) = uVar5;
    fVar13 = (float)0x7f7fffee;
    for (puVar2 = *(undefined8 **)(lVar1 + 0x30); puVar2 != (undefined8 *)0x0;
        puVar2 = (undefined8 *)*puVar2) {
      fVar3 = *(float *)(lVar1 + 0x13c);
      fVar4 = *(float *)(lVar1 + 0x11c);
      fVar10 = (float)*(int *)*(undefined1 (*) [12])(puVar2 + 4) * *(float *)(lVar1 + 0x130) +
               *(float *)(lVar1 + 0x110);
      fVar11 = (float)SUB124(*(undefined1 (*) [12])(puVar2 + 4),4) * *(float *)(lVar1 + 0x134) +
               *(float *)(lVar1 + 0x114);
      fVar12 = (float)*(int *)(puVar2 + 5) * *(float *)(lVar1 + 0x138) + *(float *)(lVar1 + 0x118);
      fVar7 = *param_3 - fVar10;
      fVar8 = param_3[1] - fVar11;
      fVar9 = param_3[2] - fVar12;
      fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      if (fVar7 < fVar13) {
        *param_4 = fVar10;
        param_4[1] = fVar11;
        param_4[2] = fVar12;
        param_4[3] = fVar3 * 0.0 + fVar4;
        fVar13 = fVar7;
      }
    }
  }
  return;
}

