// rglEntity::tick(float)  Linux 0xdf14e0

/* rglEntity::tick(float) */

void __thiscall rglEntity::tick(rglEntity *this,float param_1)

{
  rglEntity rVar1;
  
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0xa0);
  rVar1 = this[0x171];
  this[0x171] = (rglEntity)0x0;
  this[0x172] = rVar1;
  return;
}

