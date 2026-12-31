// non-virtual thunk to hkpConvexPieceShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x122ede0

/* non-virtual thunk to hkpConvexPieceShape::getChildShape(unsigned int, hkpShapeBufferStorage&)
   const */

void __thiscall
hkpConvexPieceShape::getChildShape
          (hkpConvexPieceShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 in_register_00000034;
  
  getChildShape((int)this - 0x20,(hkpShapeBufferStorage *)CONCAT44(in_register_00000034,param_1));
  return;
}

