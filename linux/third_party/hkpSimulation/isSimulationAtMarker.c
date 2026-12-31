// hkpSimulation::isSimulationAtMarker()  Linux 0x12636b0

/* hkpSimulation::isSimulationAtMarker() */

bool __thiscall hkpSimulation::isSimulationAtMarker(hkpSimulation *this)

{
  return *(float *)(this + 0x1c) == *(float *)(this + 0x28);
}

