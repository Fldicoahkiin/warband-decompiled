// IConvexOverlapImpl::ShapeInterface::~ShapeInterface()  Linux 0x13ea3a0

/* IConvexOverlapImpl::ShapeInterface::~ShapeInterface() */

void __thiscall IConvexOverlapImpl::ShapeInterface::~ShapeInterface(ShapeInterface *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__ShapeInterface_019d9c30;
                    /* WARNING: Could not recover jumptable at 0x013ea3d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

