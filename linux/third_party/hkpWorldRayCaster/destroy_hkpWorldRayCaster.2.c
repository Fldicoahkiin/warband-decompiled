// hkpWorldRayCaster::~hkpWorldRayCaster()  Linux 0x1408390

/* hkpWorldRayCaster::~hkpWorldRayCaster() */

void __thiscall hkpWorldRayCaster::~hkpWorldRayCaster(hkpWorldRayCaster *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseCastCollector_019ca990;
                    /* WARNING: Could not recover jumptable at 0x014083c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x70);
  return;
}

