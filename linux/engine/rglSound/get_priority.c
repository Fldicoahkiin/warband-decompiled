// rglSound::get_priority() const  Linux 0xdeb470

/* rglSound::get_priority() const */

undefined8 __thiscall rglSound::get_priority(rglSound *this)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = (int)(*(uint *)(this + 4) & 0xf0) >> 4;
  if (iVar1 == 0) {
    return 0x3ea00000;
  }
  auVar2._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar2._0_4_ = (float)iVar1 * 0.0625;
  return auVar2._0_8_;
}

