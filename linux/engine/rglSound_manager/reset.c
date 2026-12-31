// rglSound_manager::reset()  Linux 0xe231f0

/* rglSound_manager::reset() */

void __thiscall rglSound_manager::reset(rglSound_manager *this)

{
  rglSound_manager *prVar1;
  rglSound_manager *prVar2;
  rglSound_manager *prVar3;
  
  *(undefined8 *)(this + 0x1358) = 0;
  this[0x13b8] = (rglSound_manager)0x0;
  *(undefined8 *)(this + 0x1368) = 0;
  *(undefined4 *)(this + 0x13d0) = 0xffffffff;
  this[0x13d8] = (rglSound_manager)0x0;
  *(undefined8 *)(this + 0x1360) = 0;
  this[0x13b9] = (rglSound_manager)0x0;
  *(undefined8 *)(this + 0x1370) = 0;
  *(undefined4 *)(this + 0x13d4) = 0xffffffff;
  this[0x13d9] = (rglSound_manager)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x13dc) = 0;
  this[0x1400] = (rglSound_manager)0x0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  rglCritical_section::enter((rglCritical_section *)this,true);
  prVar1 = this + 0x78;
  prVar3 = this + 0x1038;
  do {
    *(undefined8 *)prVar1 = 0;
    *(undefined4 *)(prVar1 + 8) = 0xffffffff;
    prVar2 = prVar1 + 0x28;
    *(undefined4 *)(prVar1 + 0xc) = 0;
    *(undefined4 *)(prVar1 + 0x10) = 0;
    *(undefined4 *)(prVar1 + 0x14) = 0;
    *(undefined4 *)(prVar1 + 0x18) = 0;
    *(undefined4 *)(prVar1 + 0x20) = 0x3f800000;
    *(undefined4 *)(prVar1 + 0x24) = 0;
    *(undefined8 *)prVar3 = 0;
    prVar1 = prVar2;
    prVar3 = prVar3 + 8;
  } while (prVar2 != this + 0x1018);
  rglCritical_section::leave((rglCritical_section *)this,true);
  return;
}

