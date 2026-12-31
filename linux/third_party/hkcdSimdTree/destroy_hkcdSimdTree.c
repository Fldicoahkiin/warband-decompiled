// hkcdSimdTree::~hkcdSimdTree()  Linux 0x116b400

/* hkcdSimdTree::~hkcdSimdTree() */

void __thiscall hkcdSimdTree::~hkcdSimdTree(hkcdSimdTree *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkcdSimdTree_0196eef0;
  if (-1 < (int)*(uint *)(this + 0x14)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 8),
               (*(uint *)(this + 0x14) & 0x3fffffff) * 0x70);
  }
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
                    /* WARNING: Could not recover jumptable at 0x0116b483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x18);
  return;
}

