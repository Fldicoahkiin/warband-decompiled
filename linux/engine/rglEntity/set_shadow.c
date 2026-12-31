// rglEntity::set_shadow(int)  Linux 0xdf15d0

/* rglEntity::set_shadow(int) */

void __thiscall rglEntity::set_shadow(rglEntity *this,int param_1)

{
  *(uint *)(this + 0x178) = param_1 | *(uint *)(this + 0x178) & 0xfffffffc;
  return;
}

