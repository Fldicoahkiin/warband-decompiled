// hkpConvexPieceMeshShape::hkpConvexPieceMeshShape(hkpShapeCollection const*, hkpConvexPieceStreamData const*, float)  Linux 0x122e5d0

/* hkpConvexPieceMeshShape::hkpConvexPieceMeshShape(hkpShapeCollection const*,
   hkpConvexPieceStreamData const*, float) */

uint __thiscall
hkpConvexPieceMeshShape::hkpConvexPieceMeshShape
          (hkpConvexPieceMeshShape *this,hkpShapeCollection *param_1,
          hkpConvexPieceStreamData *param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0x12,3);
  *(hkpConvexPieceStreamData **)(this + 0x28) = param_2;
  *(hkpShapeCollection **)(this + 0x30) = param_1;
  *(float *)(this + 0x38) = param_3;
  uVar2 = 0x19c3dd0;
  *(undefined ***)this = &PTR__hkpConvexPieceMeshShape_019c3cf0;
  *(undefined ***)(this + 0x18) = &PTR__hkpConvexPieceMeshShape_019c3dd0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
    param_2 = *(hkpConvexPieceStreamData **)(this + 0x28);
  }
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      uVar2 = *(uint *)(param_2 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

