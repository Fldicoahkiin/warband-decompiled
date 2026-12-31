// hkpListShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x120a340

/* hkpListShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

undefined8 hkpListShape::getChildShape(uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 in_register_0000003c;
  
  return *(undefined8 *)
          ((long)(int)param_2 * 0x20 + *(long *)(CONCAT44(in_register_0000003c,param_1) + 0x28));
}

