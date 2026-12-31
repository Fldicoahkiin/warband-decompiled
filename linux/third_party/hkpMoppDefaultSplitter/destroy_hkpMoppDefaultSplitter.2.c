// hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter()  Linux 0x12d0980

/* hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter() */

void __thiscall hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter(hkpMoppDefaultSplitter *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpMoppDefaultSplitter(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x78;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x012d09bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

