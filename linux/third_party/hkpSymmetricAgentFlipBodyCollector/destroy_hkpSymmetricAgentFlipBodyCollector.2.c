// hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector()  Linux 0x121f710

/* hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector() */

void __thiscall
hkpSymmetricAgentFlipBodyCollector::~hkpSymmetricAgentFlipBodyCollector
          (hkpSymmetricAgentFlipBodyCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpCdBodyPairCollector_019bdcb0;
                    /* WARNING: Could not recover jumptable at 0x0121f749. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x18);
  return;
}

