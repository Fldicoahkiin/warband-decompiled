// hkpSimulation::setFrameTimeMarker(float)  Linux 0x12636a0

/* hkpSimulation::setFrameTimeMarker(float) */

void __thiscall hkpSimulation::setFrameTimeMarker(hkpSimulation *this,float param_1)

{
  *(float *)(this + 0x28) = param_1 + *(float *)(this + 0x1c);
  return;
}

