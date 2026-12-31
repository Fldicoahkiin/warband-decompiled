// hkpTreeBroadPhase32::~hkpTreeBroadPhase32()  Linux 0x12ffad0

/* hkpTreeBroadPhase32::~hkpTreeBroadPhase32() */

void __thiscall hkpTreeBroadPhase32::~hkpTreeBroadPhase32(hkpTreeBroadPhase32 *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpTreeBroadPhase32(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x1a0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

