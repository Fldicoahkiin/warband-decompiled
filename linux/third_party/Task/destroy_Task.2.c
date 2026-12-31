// hkcdSimdTreeUtils::Build::Task::~Task()  Linux 0x116b2b0

/* hkcdSimdTreeUtils::Build::Task::~Task() */

void __thiscall hkcdSimdTreeUtils::Build::Task::~Task(Task *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__IRunnable_0196ef70;
                    /* WARNING: Could not recover jumptable at 0x0116b2e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

