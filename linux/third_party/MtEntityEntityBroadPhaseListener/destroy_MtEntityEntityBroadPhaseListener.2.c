// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::~MtEntityEntityBroadPhaseListener()  Linux 0x125b380

/* hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::~MtEntityEntityBroadPhaseListener()
    */

void __thiscall
hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::~MtEntityEntityBroadPhaseListener
          (MtEntityEntityBroadPhaseListener *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpBroadPhaseListener_019c9c50;
                    /* WARNING: Could not recover jumptable at 0x0125b3b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

