// hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector()  Linux 0x1204650

/* hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector() */

void __thiscall
hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector(hkpFlagCdBodyPairCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpCdBodyPairCollector_019bdcb0;
                    /* WARNING: Could not recover jumptable at 0x01204689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

