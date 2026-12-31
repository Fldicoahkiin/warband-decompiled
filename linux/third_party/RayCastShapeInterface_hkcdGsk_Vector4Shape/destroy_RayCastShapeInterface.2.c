// hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::~RayCastShapeInterface()  Linux 0x13995c0

/* hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::~RayCastShapeInterface() */

void __thiscall
hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>::~RayCastShapeInterface
          (RayCastShapeInterface<hkcdGsk_Vector4Shape> *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__ShapeInterface_019d9c30;
                    /* WARNING: Could not recover jumptable at 0x013995f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

