// rglSound::get_volume() const  Linux 0xdeb6c0

/* rglSound::get_volume() const */

undefined8 __thiscall rglSound::get_volume(rglSound *this)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = (int)(*(uint *)(this + 4) & 0xf00) >> 8;
  if (iVar1 == 0) {
    return 0x3f2aaaab;
  }
  auVar2._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar2._0_4_ = (float)iVar1 * 0.06666667;
  return auVar2._0_8_;
}

