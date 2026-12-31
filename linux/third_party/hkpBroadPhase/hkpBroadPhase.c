// hkpBroadPhase::hkpBroadPhase(hkpBroadPhase::BroadPhaseType, int, int)  Linux 0x11ed200

/* hkpBroadPhase::hkpBroadPhase(hkpBroadPhase::BroadPhaseType, int, int) */

void __thiscall
hkpBroadPhase::hkpBroadPhase
          (hkpBroadPhase *this,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined2 *)(this + 0xc) = param_2;
  *(undefined2 *)(this + 0xe) = param_3;
  *(undefined4 *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x14) = 0xfffffff1;
  *(undefined ***)this = &PTR__hkpBroadPhase_019bdad0;
  *(undefined2 *)(this + 0x1c) = 0x8000;
  *(undefined8 *)(this + 0x20) = 0;
  hkMultiThreadCheck::disableChecks((hkMultiThreadCheck *)(this + 0x14));
  return;
}

