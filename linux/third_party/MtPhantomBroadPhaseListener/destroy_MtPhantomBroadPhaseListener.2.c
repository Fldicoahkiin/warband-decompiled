// hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::~MtPhantomBroadPhaseListener()  Linux 0x125b3d0

/* hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::~MtPhantomBroadPhaseListener() */

void __thiscall
hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::~MtPhantomBroadPhaseListener
          (MtPhantomBroadPhaseListener *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseListener_019c9c50;
                    /* WARNING: Could not recover jumptable at 0x0125b409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

