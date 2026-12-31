// hkMatrix4f::get4x4ColumnMajor(float*) const  Linux 0x1388e10

/* hkMatrix4f::get4x4ColumnMajor(float*) const */

void __thiscall hkMatrix4f::get4x4ColumnMajor(hkMatrix4f *this,float *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)param_1 = *(undefined8 *)this;
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 6) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  return;
}

