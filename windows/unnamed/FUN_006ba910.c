// FUN_006ba910  Windows 0x6ba910

void * __thiscall FUN_006ba910(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 0x20) = 0xbf800000;
  *(undefined ***)this = hkpSimulation::vftable;
  *(undefined4 *)((int)this + 0x24) = 0x38d1b717;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

