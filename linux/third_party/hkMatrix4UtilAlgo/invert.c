// __hkMatrix4UtilAlgo::invert(hkMatrix4f&, hkSimdFloat32 const&)  Linux 0x1391610

/* __hkMatrix4UtilAlgo::invert(hkMatrix4f&, hkSimdFloat32 const&) */

void __hkMatrix4UtilAlgo::invert(hkMatrix4f *param_1,hkSimdFloat32 *param_2)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  iVar1 = setInverse(param_1,(hkMatrix4f *)&local_48,param_2);
  if (iVar1 == 0) {
    *(undefined8 *)param_1 = local_48;
    *(undefined8 *)(param_1 + 8) = uStack_40;
    *(undefined8 *)(param_1 + 0x10) = local_38;
    *(undefined8 *)(param_1 + 0x18) = uStack_30;
    *(undefined8 *)(param_1 + 0x20) = local_28;
    *(undefined8 *)(param_1 + 0x28) = uStack_20;
    *(undefined8 *)(param_1 + 0x30) = local_18;
    *(undefined8 *)(param_1 + 0x38) = uStack_10;
  }
  return;
}

