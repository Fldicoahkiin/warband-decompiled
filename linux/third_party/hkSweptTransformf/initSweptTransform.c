// hkSweptTransformf::initSweptTransform(hkVector4f const&, hkQuaternionf const&)  Linux 0x138f5b0

/* WARNING: Removing unreachable block (ram,0x0138f5c5) */
/* WARNING: Removing unreachable block (ram,0x0138f5b4) */
/* hkSweptTransformf::initSweptTransform(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkSweptTransformf::initSweptTransform
          (hkSweptTransformf *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2._0_8_ = *(ulong *)param_1 << 0x20;
  auVar2._8_8_ = *(long *)(param_1 + 8) << 0x20 | *(ulong *)param_1 >> 0x20;
  *(undefined1 (*) [16])this = auVar2 >> 0x20;
  auVar3._0_8_ = *(ulong *)param_1 << 0x20;
  auVar3._8_8_ = *(long *)(param_1 + 8) << 0x20 | *(ulong *)param_1 >> 0x20;
  *(undefined1 (*) [16])(this + 0x10) = auVar3 >> 0x20;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}

