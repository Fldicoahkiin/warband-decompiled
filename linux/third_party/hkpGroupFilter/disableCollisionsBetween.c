// hkpGroupFilter::disableCollisionsBetween(int, int)  Linux 0x1204bc0

/* hkpGroupFilter::disableCollisionsBetween(int, int) */

void __thiscall
hkpGroupFilter::disableCollisionsBetween(hkpGroupFilter *this,int param_1,int param_2)

{
  *(uint *)(this + (long)param_1 * 4 + 0x4c) =
       *(uint *)(this + (long)param_1 * 4 + 0x4c) & ~(1 << ((byte)param_2 & 0x1f));
  *(uint *)(this + (long)param_2 * 4 + 0x4c) =
       *(uint *)(this + (long)param_2 * 4 + 0x4c) & ~(1 << ((byte)param_1 & 0x1f));
  return;
}

