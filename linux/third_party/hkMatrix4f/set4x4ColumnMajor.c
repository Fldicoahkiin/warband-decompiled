// hkMatrix4f::set4x4ColumnMajor(float const*)  Linux 0x1388e30

/* hkMatrix4f::set4x4ColumnMajor(float const*) */

void __thiscall hkMatrix4f::set4x4ColumnMajor(hkMatrix4f *this,float *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}

