// hkMatrix4d::get4x4ColumnMajor(float*) const  Linux 0x1392080

/* hkMatrix4d::get4x4ColumnMajor(float*) const */

void __thiscall hkMatrix4d::get4x4ColumnMajor(hkMatrix4d *this,float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *(double *)(this + 0x10);
  dVar2 = *(double *)(this + 0x18);
  dVar3 = *(double *)(this + 8);
  *param_1 = (float)*(double *)this;
  param_1[1] = (float)dVar3;
  param_1[2] = (float)dVar1;
  param_1[3] = (float)dVar2;
  dVar1 = *(double *)(this + 0x30);
  dVar2 = *(double *)(this + 0x38);
  dVar3 = *(double *)(this + 0x28);
  param_1[4] = (float)*(double *)(this + 0x20);
  param_1[5] = (float)dVar3;
  param_1[6] = (float)dVar1;
  param_1[7] = (float)dVar2;
  dVar1 = *(double *)(this + 0x50);
  dVar2 = *(double *)(this + 0x58);
  dVar3 = *(double *)(this + 0x48);
  param_1[8] = (float)*(double *)(this + 0x40);
  param_1[9] = (float)dVar3;
  param_1[10] = (float)dVar1;
  param_1[0xb] = (float)dVar2;
  dVar1 = *(double *)(this + 0x68);
  dVar2 = *(double *)(this + 0x70);
  dVar3 = *(double *)(this + 0x78);
  param_1[0xc] = (float)*(double *)(this + 0x60);
  param_1[0xd] = (float)dVar1;
  param_1[0xe] = (float)dVar2;
  param_1[0xf] = (float)dVar3;
  return;
}

