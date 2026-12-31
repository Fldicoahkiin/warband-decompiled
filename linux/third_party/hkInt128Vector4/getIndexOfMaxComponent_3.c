// int hkInt128Vector4::getIndexOfMaxComponent<3>() const  Linux 0x1144d10

/* int hkInt128Vector4::getIndexOfMaxComponent<3>() const */

int __thiscall hkInt128Vector4::getIndexOfMaxComponent<3>(hkInt128Vector4 *this)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  hkInt128Vector4 local_48 [12];
  int iStack_3c;
  int iStack_2c;
  int iStack_1c;
  int iStack_c;
  
  local_c8 = *(undefined8 *)this;
  uStack_c0 = *(undefined8 *)(this + 8);
  local_a8 = *(undefined8 *)(this + 0x10);
  uStack_a0 = *(undefined8 *)(this + 0x18);
  local_78 = *(undefined8 *)(this + 0x20);
  uStack_70 = *(undefined8 *)(this + 0x28);
  local_b8 = local_c8;
  uStack_b0 = uStack_c0;
  local_88 = local_a8;
  uStack_80 = uStack_a0;
  local_68 = local_78;
  uStack_60 = uStack_70;
  setSub<3>(local_48,(hkInt128Vector4 *)&local_88,(hkInt128Vector4 *)&local_c8);
  auVar2._0_4_ = iStack_3c >> 0x1f;
  auVar2._4_4_ = iStack_2c >> 0x1f;
  auVar2._8_4_ = iStack_1c >> 0x1f;
  auVar2._12_4_ = iStack_c >> 0x1f;
  uVar1 = movmskps(in_ECX,auVar2);
  return 0x192a >> ((byte)uVar1 & 7) * '\x02' & 3;
}

