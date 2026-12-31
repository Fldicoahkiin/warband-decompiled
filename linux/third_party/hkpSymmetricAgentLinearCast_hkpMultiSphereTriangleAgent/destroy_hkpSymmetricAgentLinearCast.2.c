// hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast()  Linux 0x120ee70

/* hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast() */

void __thiscall
hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast
          (hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x38;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0120eeb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

