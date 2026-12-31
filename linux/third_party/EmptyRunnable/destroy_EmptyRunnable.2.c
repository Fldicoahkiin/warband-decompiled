// hkcdSimdTreeUtils::Build::EmptyRunnable::~EmptyRunnable()  Linux 0x116b300

/* hkcdSimdTreeUtils::Build::EmptyRunnable::~EmptyRunnable() */

void __thiscall hkcdSimdTreeUtils::Build::EmptyRunnable::~EmptyRunnable(EmptyRunnable *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IRunnable_0196ef70;
                    /* WARNING: Could not recover jumptable at 0x0116b339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

