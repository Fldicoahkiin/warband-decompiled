// hkpSimulationIsland::hkpSimulationIsland(hkpWorld*)  Windows 0x6d1eb0

void * __thiscall FUN_006d1eb0(void *this,undefined4 param_1)

{
  *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) & 0xcc;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined ***)this = hkpSimulationIsland::vftable;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined2 *)((int)this + 0x22) = 0xffff;
  *(byte *)((int)this + 0x26) = *(byte *)((int)this + 0x26) & 0xc5 | 5;
  *(undefined4 *)((int)this + 0x28) = 0xffffffd1;
  *(undefined2 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x80000000;
  *(undefined4 *)((int)this + 0x44) = 0xc1200000;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(int *)((int)this + 0x48) = (int)this + 0x54;
  *(undefined4 *)((int)this + 0x50) = 0x80000001;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0x80000001;
  *(int *)((int)this + 0x5c) = (int)this + 0x68;
  *(undefined4 *)((int)this + 0x58) = 0x200;
  *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) & 0x3f;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(byte *)((int)this + 0x25) = *(byte *)((int)this + 0x25) & 0xf3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return this;
}

