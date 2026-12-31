// hkcdDynamicSimdTree::~hkcdDynamicSimdTree()  Linux 0x116b690

/* hkcdDynamicSimdTree::~hkcdDynamicSimdTree() */

void __thiscall hkcdDynamicSimdTree::~hkcdDynamicSimdTree(hkcdDynamicSimdTree *this)

{
  undefined8 *in_FS_OFFSET;
  
  ~hkcdDynamicSimdTree(this);
  if (this == (hkcdDynamicSimdTree *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0116b6c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x290);
  return;
}

