// hkpWorldLinearCaster::~hkpWorldLinearCaster()  Linux 0x1407c90

/* hkpWorldLinearCaster::~hkpWorldLinearCaster() */

void __thiscall hkpWorldLinearCaster::~hkpWorldLinearCaster(hkpWorldLinearCaster *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseCastCollector_019ca990;
                    /* WARNING: Could not recover jumptable at 0x01407cc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0xc0);
  return;
}

