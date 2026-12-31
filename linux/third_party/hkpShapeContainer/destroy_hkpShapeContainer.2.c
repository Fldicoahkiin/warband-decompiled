// hkpShapeContainer::~hkpShapeContainer()  Linux 0x1215600

/* hkpShapeContainer::~hkpShapeContainer() */

void __thiscall hkpShapeContainer::~hkpShapeContainer(hkpShapeContainer *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpShapeContainer_019c1e50;
                    /* WARNING: Could not recover jumptable at 0x01215639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

