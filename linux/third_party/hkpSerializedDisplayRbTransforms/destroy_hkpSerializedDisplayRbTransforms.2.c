// hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms()  Linux 0x132deb0

/* hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms() */

void __thiscall
hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms
          (hkpSerializedDisplayRbTransforms *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpSerializedDisplayRbTransforms(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0132deec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

