// hkMatrix4d::set(hkQTransformd const&)  Linux 0x13921d0

/* hkMatrix4d::set(hkQTransformd const&) */

void __thiscall hkMatrix4d::set(hkMatrix4d *this,hkQTransformd *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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
  
  hkRotationd::set((hkRotationd *)&local_a0,(hkQuaterniond *)param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)this = local_a0;
  *(undefined8 *)(this + 0x78) = uVar1;
  *(undefined8 *)(this + 0x60) = uVar2;
  *(undefined8 *)(this + 0x68) = uVar3;
  *(undefined8 *)(this + 0x70) = uVar4;
  *(undefined8 *)(this + 8) = local_98;
  *(undefined8 *)(this + 0x10) = local_90;
  *(undefined8 *)(this + 0x18) = local_88;
  *(undefined8 *)(this + 0x20) = local_80;
  *(undefined8 *)(this + 0x28) = local_78;
  *(undefined8 *)(this + 0x30) = local_70;
  *(undefined8 *)(this + 0x38) = local_68;
  *(undefined8 *)(this + 0x40) = local_60;
  *(undefined8 *)(this + 0x48) = local_58;
  *(undefined8 *)(this + 0x50) = local_50;
  *(undefined8 *)(this + 0x58) = local_48;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x78) = 0x3ff0000000000000;
  return;
}

