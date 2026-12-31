// hkpClosestCdPointCollector::~hkpClosestCdPointCollector()  Linux 0x122a060

/* hkpClosestCdPointCollector::~hkpClosestCdPointCollector() */

void __thiscall
hkpClosestCdPointCollector::~hkpClosestCdPointCollector(hkpClosestCdPointCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x0122a099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x60);
  return;
}

