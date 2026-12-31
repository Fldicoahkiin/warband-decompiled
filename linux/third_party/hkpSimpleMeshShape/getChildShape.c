// hkpSimpleMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x1215fa0

/* hkpSimpleMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

void __thiscall
hkpSimpleMeshShape::getChildShape
          (hkpSimpleMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  hkpShapeBufferStorage hVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = (long)(int)param_1 * 0x10;
  uVar2 = *(undefined2 *)(*(long *)(this + 0x38) + 0xc + lVar5);
  hVar1 = *(hkpShapeBufferStorage *)(this + 0x5c);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(param_2 + 8) = 0xffff0001;
  param_2[0xc] = (hkpShapeBufferStorage)0x2;
  param_2[0xd] = (hkpShapeBufferStorage)0x4;
  param_2[0xe] = (hkpShapeBufferStorage)0x0;
  param_2[0xf] = (hkpShapeBufferStorage)0x0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
  *(undefined2 *)(param_2 + 0x1c) = uVar2;
  param_2[0x1e] = hVar1;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  param_2[0x1f] = (hkpShapeBufferStorage)0x0;
  puVar4 = (undefined8 *)
           ((long)*(int *)(*(long *)(this + 0x38) + lVar5) * 0x10 + *(long *)(this + 0x28));
  uVar3 = puVar4[1];
  *(undefined8 *)(param_2 + 0x20) = *puVar4;
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  puVar4 = (undefined8 *)
           ((long)*(int *)(*(long *)(this + 0x38) + 4 + lVar5) * 0x10 + *(long *)(this + 0x28));
  uVar3 = puVar4[1];
  *(undefined8 *)(param_2 + 0x30) = *puVar4;
  *(undefined8 *)(param_2 + 0x38) = uVar3;
  puVar4 = (undefined8 *)
           ((long)*(int *)(*(long *)(this + 0x38) + 8 + lVar5) * 0x10 + *(long *)(this + 0x28));
  uVar3 = puVar4[1];
  *(undefined8 *)(param_2 + 0x40) = *puVar4;
  *(undefined8 *)(param_2 + 0x48) = uVar3;
  return;
}

