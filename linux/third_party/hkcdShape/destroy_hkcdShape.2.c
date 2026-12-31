// hkcdShape::~hkcdShape()  Linux 0xe60a40

/* hkcdShape::~hkcdShape() */

void __thiscall hkcdShape::~hkcdShape(hkcdShape *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  long *in_FS_OFFSET;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x10;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x00e60a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(long **)(*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

