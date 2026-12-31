// hkMatrix4d::set(hkQsTransformd const&)  Linux 0x13922c0

/* hkMatrix4d::set(hkQsTransformd const&) */

void __thiscall hkMatrix4d::set(hkMatrix4d *this,hkQsTransformd *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  double local_80;
  double dStack_78;
  double local_70;
  double local_60;
  double dStack_58;
  double local_50;
  double local_40;
  double dStack_38;
  double local_30;
  
  hkRotationd::set((hkRotationd *)&local_80,(hkQuaterniond *)(param_1 + 0x20));
  dVar1 = *(double *)(param_1 + 0x40);
  dVar2 = *(double *)(param_1 + 0x48);
  dVar3 = *(double *)(param_1 + 0x50);
  *(double *)(this + 0x20) = local_60 * dVar2;
  *(double *)(this + 0x28) = dStack_58 * dVar2;
  *(double *)(this + 0x30) = local_50 * dVar2;
  *(undefined8 *)(this + 0x38) = 0;
  *(double *)this = local_80 * dVar1;
  *(double *)(this + 8) = dStack_78 * dVar1;
  *(double *)(this + 0x10) = dVar1 * local_70;
  *(undefined8 *)(this + 0x18) = 0;
  *(double *)(this + 0x50) = local_30 * dVar3;
  *(undefined8 *)(this + 0x58) = 0;
  *(double *)(this + 0x40) = local_40 * dVar3;
  *(double *)(this + 0x48) = dStack_38 * dVar3;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar4;
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x78) = 0x3ff0000000000000;
  return;
}

