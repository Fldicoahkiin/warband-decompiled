// hkStackTracer::~hkStackTracer()  Linux 0x10fe5f0

/* hkStackTracer::~hkStackTracer() */

void __thiscall hkStackTracer::~hkStackTracer(hkStackTracer *this)

{
  undefined8 *in_FS_OFFSET;
  
  ~hkStackTracer(this);
  if (this == (hkStackTracer *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x010fe625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

