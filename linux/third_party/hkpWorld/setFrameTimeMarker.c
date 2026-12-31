// hkpWorld::setFrameTimeMarker(float)  Linux 0x1267e00

/* hkpWorld::setFrameTimeMarker(float) */

void __thiscall hkpWorld::setFrameTimeMarker(hkpWorld *this,float param_1)

{
  hkpSimulation::setFrameTimeMarker(*(hkpSimulation **)(this + 0x10),param_1);
  return;
}

