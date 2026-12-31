// hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape()  Linux 0x1212da0

/* hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape() */

void __thiscall
hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape(hkpSampledHeightFieldShape *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpSampledHeightFieldShape(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x90;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01212ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

