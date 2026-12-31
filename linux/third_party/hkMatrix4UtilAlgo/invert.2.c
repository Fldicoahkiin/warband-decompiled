// __hkMatrix4UtilAlgo::invert(hkMatrix4d&, hkSimdDouble64 const&)  Linux 0x1391a80

/* __hkMatrix4UtilAlgo::invert(hkMatrix4d&, hkSimdDouble64 const&) */

void __hkMatrix4UtilAlgo::invert(hkMatrix4d *param_1,hkSimdDouble64 *param_2)

{
  int iVar1;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar1 = setInverse(param_1,(hkMatrix4d *)&local_a0,param_2);
  if (iVar1 == 0) {
    *(undefined8 *)param_1 = local_a0;
    *(undefined8 *)(param_1 + 8) = local_98;
    *(undefined8 *)(param_1 + 0x10) = local_90;
    *(undefined8 *)(param_1 + 0x18) = local_88;
    *(undefined8 *)(param_1 + 0x20) = local_80;
    *(undefined8 *)(param_1 + 0x28) = local_78;
    *(undefined8 *)(param_1 + 0x30) = local_70;
    *(undefined8 *)(param_1 + 0x38) = local_68;
    *(undefined8 *)(param_1 + 0x40) = local_60;
    *(undefined8 *)(param_1 + 0x48) = local_58;
    *(undefined8 *)(param_1 + 0x50) = local_50;
    *(undefined8 *)(param_1 + 0x58) = local_48;
    *(undefined8 *)(param_1 + 0x60) = local_40;
    *(undefined8 *)(param_1 + 0x68) = local_38;
    *(undefined8 *)(param_1 + 0x70) = local_30;
    *(undefined8 *)(param_1 + 0x78) = local_28;
  }
  return;
}

