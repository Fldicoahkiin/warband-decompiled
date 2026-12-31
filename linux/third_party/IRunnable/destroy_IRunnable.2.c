// hkcdSimdTree::IParallelBuild::IRunnable::~IRunnable()  Linux 0x116b1f0

/* hkcdSimdTree::IParallelBuild::IRunnable::~IRunnable() */

void __thiscall hkcdSimdTree::IParallelBuild::IRunnable::~IRunnable(IRunnable *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IRunnable_0196ef70;
                    /* WARNING: Could not recover jumptable at 0x0116b229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

