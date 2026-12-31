// hkpSimulation::isSimulationAtPsi() const  Linux 0x12636c0

/* hkpSimulation::isSimulationAtPsi() const */

bool __thiscall hkpSimulation::isSimulationAtPsi(hkpSimulation *this)

{
  return *(float *)(this + 0x20) == *(float *)(this + 0x1c);
}

