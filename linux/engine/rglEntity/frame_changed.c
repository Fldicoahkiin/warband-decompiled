// rglEntity::frame_changed()  Linux 0xdf15a0

/* rglEntity::frame_changed() */

rglEntity __thiscall rglEntity::frame_changed(rglEntity *this)

{
  rglEntity rVar1;
  
  rVar1 = this[0x171];
  if ((rVar1 == (rglEntity)0x0) && (rVar1 = this[0x172], rVar1 == (rglEntity)0x0)) {
    rVar1 = this[0x158];
  }
  return rVar1;
}

