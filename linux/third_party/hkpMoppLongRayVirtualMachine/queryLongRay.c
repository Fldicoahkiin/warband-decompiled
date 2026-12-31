// hkpMoppLongRayVirtualMachine::queryLongRay(hkpShapeContainer const*, hkpMoppCode const*, hkpShapeRayCastInput const&, hkpShapeRayCastOutput&)  Linux 0x12d33a0

/* hkpMoppLongRayVirtualMachine::queryLongRay(hkpShapeContainer const*, hkpMoppCode const*,
   hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) */

hkpMoppLongRayVirtualMachine __thiscall
hkpMoppLongRayVirtualMachine::queryLongRay
          (hkpMoppLongRayVirtualMachine *this,hkpShapeContainer *param_1,hkpMoppCode *param_2,
          hkpShapeRayCastInput *param_3,hkpShapeRayCastOutput *param_4)

{
  uchar *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  *(hkpShapeContainer **)(this + 0x90) = param_1;
  *(hkpShapeRayCastOutput **)(this + 0x78) = param_4;
  local_28 = 0;
  uStack_20 = 0;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(hkpMoppCode **)(this + 0x18) = param_2;
  puVar1 = *(uchar **)(param_2 + 0x20);
  *(float *)(this + 0x20) = 1.0 / *(float *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x1c) * 1.5258789e-05;
  local_10 = 0;
  fVar3 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  local_18 = 0;
  fVar7 = *(float *)param_3;
  fVar8 = *(float *)(param_3 + 4);
  fVar9 = *(float *)(param_3 + 8);
  fVar10 = *(float *)(param_3 + 0xc);
  fVar11 = *(float *)(param_3 + 0x10);
  fVar12 = *(float *)(param_3 + 0x14);
  fVar13 = *(float *)(param_3 + 0x18);
  fVar14 = *(float *)(param_3 + 0x1c);
  *(float *)(this + 0x30) = fVar7;
  *(float *)(this + 0x34) = fVar8;
  *(float *)(this + 0x38) = fVar9;
  *(float *)(this + 0x3c) = fVar10;
  local_38 = (fVar11 - fVar3) * local_14;
  fStack_34 = (fVar12 - fVar4) * local_14;
  fStack_30 = (fVar13 - fVar5) * local_14;
  fStack_2c = (fVar14 - fVar6) * local_14;
  local_48 = (fVar7 - fVar3) * local_14;
  fStack_44 = (fVar8 - fVar4) * local_14;
  fStack_40 = (fVar9 - fVar5) * local_14;
  fStack_3c = (fVar10 - fVar6) * local_14;
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(this + 0x48) = uVar2;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 0x20);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_3 + 0x30);
  uVar2 = *(undefined8 *)(param_3 + 0x38);
  this[0x70] = (hkpMoppLongRayVirtualMachine)0x0;
  *(undefined8 *)(this + 0x68) = uVar2;
  local_c = 0;
  *(uint *)(this + 0x98) = (*puVar1 != '\r') - 1;
  queryRayOnTree(this,(QueryInt *)&local_28,puVar1,(QueryFloat *)&local_48,0);
  return this[0x70];
}

