// void hkInt128Vector4::setMul<3>(hkInt64Vector4 const&, hkInt64Vector4 const&)  Linux 0x1133810

/* void hkInt128Vector4::setMul<3>(hkInt64Vector4 const&, hkInt64Vector4 const&) */

void __thiscall
hkInt128Vector4::setMul<3>(hkInt128Vector4 *this,hkInt64Vector4 *param_1,hkInt64Vector4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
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
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar7 = *(int *)(param_1 + 4) >> 0x1f;
  uVar8 = *(int *)(param_1 + 0xc) >> 0x1f;
  uVar1 = *(int *)(param_1 + 0x14) >> 0x1f;
  uVar3 = *(int *)(param_1 + 0x1c) >> 0x1f;
  uVar5 = *(int *)(param_2 + 4) >> 0x1f;
  uVar6 = *(int *)(param_2 + 0xc) >> 0x1f;
  uVar2 = *(int *)(param_2 + 0x14) >> 0x1f;
  uVar4 = *(int *)(param_2 + 0x1c) >> 0x1f;
  local_e8 = ~(-(uint)(*(int *)param_2 == 0 && *(int *)(param_2 + 4) == 0) | uVar5) & uVar7 |
             ~(-(uint)(*(int *)param_1 == 0 && *(int *)(param_1 + 4) == 0) | uVar7) & uVar5;
  uStack_e4 = ~(-(uint)(*(int *)(param_2 + 8) == 0 && *(int *)(param_2 + 0xc) == 0) | uVar6) & uVar8
              | ~(-(uint)(*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) | uVar8) &
                uVar6;
  uStack_e0 = ~(-(uint)(*(int *)(param_2 + 0x10) == 0 && *(int *)(param_2 + 0x14) == 0) | uVar2) &
              uVar1 | ~(-(uint)(*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0) |
                       uVar1) & uVar2;
  uStack_dc = ~(-(uint)(*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 0x1c) == 0) | uVar4) &
              uVar3 | ~(-(uint)(*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0) |
                       uVar3) & uVar4;
  hkInt64Vector4::setAbs((hkInt64Vector4 *)&local_d8,param_1);
  hkInt64Vector4::setAbs((hkInt64Vector4 *)&local_b8,param_2);
  hkInt64Vector4::setUnsignedMul_128<2>
            ((hkInt64Vector4 *)&local_98,(hkInt64Vector4 *)&local_d8,(hkInt64Vector4 *)&local_b8);
  local_78 = uStack_d0;
  uStack_70 = local_d8;
  local_68 = uStack_c0;
  uStack_60 = local_c8;
  local_58 = uStack_b0;
  uStack_50 = local_b8;
  local_48 = uStack_a0;
  uStack_40 = local_a8;
  hkInt64Vector4::setUnsignedMul_128<2>
            ((hkInt64Vector4 *)&local_38,(hkInt64Vector4 *)&local_78,(hkInt64Vector4 *)&local_58);
  *(undefined8 *)this = uStack_30;
  *(undefined8 *)(this + 8) = local_38;
  *(undefined8 *)(this + 0x20) = uStack_20;
  *(undefined8 *)(this + 0x28) = local_28;
  *(undefined8 *)(this + 0x10) = uStack_90;
  *(undefined8 *)(this + 0x18) = local_98;
  setFlipSign<3>(this,this,(hkVector4fComparison *)&local_e8);
  return;
}

