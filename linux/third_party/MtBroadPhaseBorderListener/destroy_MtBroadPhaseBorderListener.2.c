// hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::~MtBroadPhaseBorderListener()  Linux 0x125b330

/* hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::~MtBroadPhaseBorderListener() */

void __thiscall
hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::~MtBroadPhaseBorderListener
          (MtBroadPhaseBorderListener *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseListener_019c9c50;
                    /* WARNING: Could not recover jumptable at 0x0125b369. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

