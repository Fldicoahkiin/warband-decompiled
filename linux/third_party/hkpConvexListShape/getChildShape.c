// hkpConvexListShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x122da50

/* hkpConvexListShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

undefined8 hkpConvexListShape::getChildShape(uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 in_register_0000003c;
  
  return *(undefined8 *)
          (*(long *)(CONCAT44(in_register_0000003c,param_1) + 0x58) + (long)(int)param_2 * 8);
}

