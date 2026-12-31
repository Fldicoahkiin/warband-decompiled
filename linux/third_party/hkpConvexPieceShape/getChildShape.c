// hkpConvexPieceShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x122edc0

/* hkpConvexPieceShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

void hkpConvexPieceShape::getChildShape(uint param_1,hkpShapeBufferStorage *param_2)

{
  long lVar1;
  undefined4 in_register_0000003c;
  
  lVar1 = *(long *)(CONCAT44(in_register_0000003c,param_1) + 0x38);
                    /* WARNING: Could not recover jumptable at 0x0122eddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar1 + 0x18) + 0x30))
            (lVar1 + 0x18,
             *(undefined4 *)
              (*(long *)(CONCAT44(in_register_0000003c,param_1) + 0x40) +
              ((ulong)param_2 & 0xffffffff) * 4));
  return;
}

