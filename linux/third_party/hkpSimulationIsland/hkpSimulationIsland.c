// hkpSimulationIsland::hkpSimulationIsland(hkpWorld*)  Linux 0x12993a0

/* hkpSimulationIsland::hkpSimulationIsland(hkpWorld*) */

void __thiscall
hkpSimulationIsland::hkpSimulationIsland(hkpSimulationIsland *this,hkpWorld *param_1)

{
  *(hkpWorld **)(this + 0x20) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined2 *)(this + 0x2e) = 0xffff;
  this[0x32] = (hkpSimulationIsland)0x5;
  *(undefined4 *)(this + 0x34) = 0xfffffff1;
  *(undefined ***)this = &PTR__hkpSimulationIsland_019cdb90;
  *(hkpSimulationIsland **)(this + 0x60) = this + 0x70;
  *(hkpSimulationIsland **)(this + 0x80) = this + 0x90;
  *(undefined2 *)(this + 0x3c) = 0x8000;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0xc1200000;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000001;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000001;
  *(undefined2 *)(this + 0x78) = 0x3c0;
  this[0x7a] = (hkpSimulationIsland)0x1;
  *(hkpSimulationIsland **)(this + 0xa0) = this + 0xb0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x80000001;
  *(undefined2 *)(this + 0x98) = 0x3c0;
  this[0x9a] = (hkpSimulationIsland)0x2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x31] = (hkpSimulationIsland)0x0;
  return;
}

