// hkInt128Vector4::setCross(hkInt64Vector4 const&, hkInt64Vector4 const&)  Linux 0x1133a90

/* hkInt128Vector4::setCross(hkInt64Vector4 const&, hkInt64Vector4 const&) */

void __thiscall
hkInt128Vector4::setCross(hkInt128Vector4 *this,hkInt64Vector4 *param_1,hkInt64Vector4 *param_2)

{
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  hkInt128Vector4 local_88 [64];
  hkInt128Vector4 local_48 [64];
  
  local_f8 = *(undefined8 *)param_1;
  local_108 = *(undefined8 *)(param_1 + 8);
  uStack_100 = *(undefined8 *)(param_1 + 0x10);
  uStack_f0 = *(undefined8 *)(param_1 + 0x18);
  local_b8 = *(undefined8 *)param_2;
  local_c8 = *(undefined8 *)(param_2 + 8);
  uStack_c0 = *(undefined8 *)(param_2 + 0x10);
  uStack_b0 = *(undefined8 *)(param_2 + 0x18);
  local_e8 = uStack_100;
  uStack_e0 = local_f8;
  local_d8 = local_108;
  uStack_d0 = uStack_f0;
  local_a8 = uStack_c0;
  uStack_a0 = local_b8;
  local_98 = local_c8;
  uStack_90 = uStack_b0;
  setMul<3>(local_88,(hkInt64Vector4 *)&local_108,(hkInt64Vector4 *)&local_a8);
  setMul<3>(local_48,(hkInt64Vector4 *)&local_e8,(hkInt64Vector4 *)&local_c8);
  setSub<3>(this,local_88,local_48);
  return;
}

