// hkpConvexListShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x122de30

/* hkpConvexListShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexListShape::getAabb
          (hkpConvexListShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  undefined1 auVar8 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  if (this[0x50] != (hkpConvexListShape)0x0) {
    fVar6 = param_2 + *(float *)(this + 0x18);
    fVar7 = *(float *)(this + 0x30);
    fVar9 = *(float *)(this + 0x34);
    fVar10 = *(float *)(this + 0x38);
    fVar11 = *(float *)(this + 0x40);
    fVar2 = *(float *)(this + 0x44);
    fVar3 = *(float *)(this + 0x48);
    fVar12 = ABS(fVar9 * *(float *)(param_1 + 0x10)) + ABS(fVar7 * *(float *)param_1) +
             fVar6 + ABS(fVar10 * *(float *)(param_1 + 0x20));
    fVar13 = ABS(fVar9 * *(float *)(param_1 + 0x14)) + ABS(fVar7 * *(float *)(param_1 + 4)) +
             fVar6 + ABS(fVar10 * *(float *)(param_1 + 0x24));
    fVar14 = ABS(fVar9 * *(float *)(param_1 + 0x18)) + ABS(fVar7 * *(float *)(param_1 + 8)) +
             fVar6 + ABS(fVar10 * *(float *)(param_1 + 0x28));
    fVar6 = ABS(fVar9 * *(float *)(param_1 + 0x1c)) + ABS(fVar7 * *(float *)(param_1 + 0xc)) +
            fVar6 + ABS(fVar10 * *(float *)(param_1 + 0x2c));
    fVar7 = fVar11 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
            fVar3 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
    fVar9 = fVar11 * *(float *)(param_1 + 4) + fVar2 * *(float *)(param_1 + 0x14) +
            fVar3 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
    fVar10 = fVar11 * *(float *)(param_1 + 8) + fVar2 * *(float *)(param_1 + 0x18) +
             fVar3 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
    fVar11 = fVar11 * *(float *)(param_1 + 0xc) + fVar2 * *(float *)(param_1 + 0x1c) +
             fVar3 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
    *(float *)(param_3 + 0x10) = fVar12 + fVar7;
    *(float *)(param_3 + 0x14) = fVar13 + fVar9;
    *(float *)(param_3 + 0x18) = fVar14 + fVar10;
    *(float *)(param_3 + 0x1c) = fVar6 + fVar11;
    *(float *)param_3 = -fVar12 + fVar7;
    *(float *)(param_3 + 4) = -fVar13 + fVar9;
    *(float *)(param_3 + 8) = -fVar14 + fVar10;
    *(float *)(param_3 + 0xc) = -fVar6 + fVar11;
    return;
  }
  (**(code **)(*(long *)**(undefined8 **)(this + 0x58) + 0x30))();
  if (1 < *(int *)(this + 0x60)) {
    lVar5 = 8;
    iVar4 = 1;
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x58) + lVar5);
      lVar5 = lVar5 + 8;
      (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,param_1,local_48);
      auVar8 = minps(*(undefined1 (*) [16])param_3,local_48);
      *(undefined1 (*) [16])param_3 = auVar8;
      auVar8 = maxps(*(undefined1 (*) [16])(param_3 + 0x10),local_38);
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar8;
    } while (iVar4 < *(int *)(this + 0x60));
  }
  return;
}

