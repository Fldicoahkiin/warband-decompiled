// hkSweptTransformUtil::setTimeInformation(hkSimdFloat32 const&, hkSimdFloat32 const&, hkMotionState&)  Linux 0x138fff0

/* hkSweptTransformUtil::setTimeInformation(hkSimdFloat32 const&, hkSimdFloat32 const&,
   hkMotionState&) */

void hkSweptTransformUtil::setTimeInformation
               (hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,hkMotionState *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_3 + 0x44);
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_3 + 0x48);
  *(undefined4 *)(param_3 + 0x4c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_3 + 0x50);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(param_3 + 0x5c) = uVar1;
  return;
}

