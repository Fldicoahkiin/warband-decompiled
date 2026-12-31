// hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()  Linux 0x12c78f0

/* hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator() */

void __thiscall
hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator(hkpMoppCachedShapeMediator *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpMoppCachedShapeMediator(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x012c792c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

