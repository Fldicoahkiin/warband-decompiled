// hkTransformf::set4x4ColumnMajor(double const*)  Linux 0x1103310

/* WARNING: Removing unreachable block (ram,0x01103357) */
/* WARNING: Removing unreachable block (ram,0x0110334f) */
/* WARNING: Removing unreachable block (ram,0x01103347) */
/* hkTransformf::set4x4ColumnMajor(double const*) */

void __thiscall hkTransformf::set4x4ColumnMajor(hkTransformf *this,double *param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  dVar1 = param_1[0xe];
  dVar2 = param_1[0xd];
  auVar5._0_8_ = CONCAT44((float)param_1[1],(float)*param_1) << 0x20;
  auVar5._12_4_ = (float)param_1[2];
  auVar5._8_4_ = (float)param_1[1];
  auVar4._0_8_ = CONCAT44((float)param_1[5],(float)param_1[4]) << 0x20;
  auVar4._12_4_ = (float)param_1[6];
  auVar4._8_4_ = (float)param_1[5];
  auVar3._0_8_ = CONCAT44((float)param_1[9],(float)param_1[8]) << 0x20;
  auVar3._12_4_ = (float)param_1[10];
  auVar3._8_4_ = (float)param_1[9];
  *(float *)(this + 0x30) = (float)param_1[0xc];
  *(float *)(this + 0x34) = (float)dVar2;
  *(float *)(this + 0x38) = (float)dVar1;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  *(undefined1 (*) [16])this = auVar5 >> 0x20;
  *(undefined1 (*) [16])(this + 0x10) = auVar4 >> 0x20;
  *(undefined1 (*) [16])(this + 0x20) = auVar3 >> 0x20;
  return;
}

