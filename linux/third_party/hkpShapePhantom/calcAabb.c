// hkpShapePhantom::calcAabb(hkAabb&)  Linux 0x1261ed0

/* hkpShapePhantom::calcAabb(hkAabb&) */

void __thiscall hkpShapePhantom::calcAabb(hkpShapePhantom *this,hkAabb *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  float fVar1;
  
  fVar1 = 0.0;
  if (*(long *)(this + 0x10) != 0) {
    fVar1 = *(float *)(*(long *)(*(long *)(this + 0x10) + 0xb8) + 0x10) * 0.5;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x20) + 0x30);
                    /* WARNING: Could not recover jumptable at 0x01261f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(fVar1,*(long **)(this + 0x20),this + 0xf0,param_1,UNRECOVERED_JUMPTABLE);
  return;
}

