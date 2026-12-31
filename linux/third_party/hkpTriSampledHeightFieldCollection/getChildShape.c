// hkpTriSampledHeightFieldCollection::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x1221d20

/* hkpTriSampledHeightFieldCollection::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpTriSampledHeightFieldCollection::getChildShape
          (hkpTriSampledHeightFieldCollection *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  hkpShapeBufferStorage hVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  float local_78 [4];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  uVar13 = param_1 >> 0x10;
  uVar12 = (param_1 & 0xffff) >> 1;
  plVar7 = (long *)getHeightFieldShape(this);
  uVar3 = *(undefined4 *)(this + 0x34);
  param_2[0xc] = (hkpShapeBufferStorage)0x2;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 8) = 0xffff0001;
  param_2[0xd] = (hkpShapeBufferStorage)0x4;
  param_2[0xe] = (hkpShapeBufferStorage)0x0;
  param_2[0xf] = (hkpShapeBufferStorage)0x0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  param_2[0x1e] = (hkpShapeBufferStorage)0x6;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  param_2[0x1f] = (hkpShapeBufferStorage)0x0;
  local_78[1] = (float)(**(code **)(*plVar7 + 0xb0))(plVar7,uVar12,uVar13);
  iVar1 = uVar13 + 1;
  local_78[0] = (float)uVar12 * *(float *)(plVar7 + 10);
  local_78[1] = local_78[1] * *(float *)((long)plVar7 + 0x54);
  local_78[2] = (float)uVar13 * *(float *)(plVar7 + 0xb);
  local_78[3] = *(float *)((long)plVar7 + 0x5c) * 0.0;
  fStack_64 = (float)(**(code **)(*plVar7 + 0xb0))(plVar7,uVar12,iVar1);
  iVar2 = uVar12 + 1;
  local_68 = (float)uVar12 * *(float *)(plVar7 + 10);
  fStack_64 = fStack_64 * *(float *)((long)plVar7 + 0x54);
  fStack_60 = (float)iVar1 * *(float *)(plVar7 + 0xb);
  fStack_5c = *(float *)((long)plVar7 + 0x5c) * 0.0;
  fStack_54 = (float)(**(code **)(*plVar7 + 0xb0))(plVar7,iVar2,uVar13);
  local_58 = (float)iVar2 * *(float *)(plVar7 + 10);
  fStack_54 = fStack_54 * *(float *)((long)plVar7 + 0x54);
  fStack_50 = (float)uVar13 * *(float *)(plVar7 + 0xb);
  fStack_4c = *(float *)((long)plVar7 + 0x5c) * 0.0;
  fStack_44 = (float)(**(code **)(*plVar7 + 0xb0))(plVar7,iVar2,iVar1);
  local_48 = (float)iVar2 * *(float *)(plVar7 + 10);
  fStack_44 = fStack_44 * *(float *)((long)plVar7 + 0x54);
  fStack_40 = (float)iVar1 * *(float *)(plVar7 + 0xb);
  fStack_3c = *(float *)((long)plVar7 + 0x5c) * 0.0;
  cVar5 = (**(code **)(*plVar7 + 0xb8))(plVar7);
  bVar14 = cVar5 != '\0';
  uVar11 = param_1 & 1;
  lVar8 = (long)(int)((~(uint)bVar14 & uVar11) * 3);
  uVar4 = *(undefined8 *)(local_78 + lVar8 * 4 + 2);
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(local_78 + lVar8 * 4);
  *(undefined8 *)(param_2 + 0x28) = uVar4;
  lVar8 = (long)(int)((bVar14 + 1) * uVar11 + 1);
  uVar4 = *(undefined8 *)(local_78 + lVar8 * 4 + 2);
  lVar9 = (long)(int)((bVar14 - uVar11) + 2);
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(local_78 + lVar8 * 4);
  *(undefined8 *)(param_2 + 0x38) = uVar4;
  uVar4 = *(undefined8 *)(local_78 + lVar9 * 4 + 2);
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(local_78 + lVar9 * 4);
  *(undefined8 *)(param_2 + 0x48) = uVar4;
  if (*(int *)(this + 0x40) == 0) {
    hVar6 = (hkpShapeBufferStorage)0x6;
    uVar10 = 0;
  }
  else {
    lVar8 = getHeightFieldShape(this);
    uVar10 = *(undefined2 *)
              (*(long *)(this + 0x38) +
              (long)(int)((uVar12 + uVar13 * (*(int *)(lVar8 + 0x34) + -1)) * 2 | uVar11) * 2);
    hVar6 = (hkpShapeBufferStorage)0x0;
  }
  param_2[0x1e] = hVar6;
  *(undefined2 *)(param_2 + 0x1c) = uVar10;
  param_2[0x1f] =
       (hkpShapeBufferStorage)
       (0.0 < *(float *)(this + 0x58) * *(float *)(this + 0x58) +
              *(float *)(this + 0x54) * *(float *)(this + 0x54) +
              *(float *)(this + 0x50) * *(float *)(this + 0x50));
  uVar4 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(param_2 + 0x58) = uVar4;
  return param_2;
}

