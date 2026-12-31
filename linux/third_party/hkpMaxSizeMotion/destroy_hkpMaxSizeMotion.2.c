// hkpMaxSizeMotion::~hkpMaxSizeMotion()  Linux 0x12543b0

/* hkpMaxSizeMotion::~hkpMaxSizeMotion() */

void __thiscall hkpMaxSizeMotion::~hkpMaxSizeMotion(hkpMaxSizeMotion *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpMaxSizeMotion_019c8d90;
  hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion((hkpKeyframedRigidMotion *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x140;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x012543fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

