// rglMat3::rotate_about_up(float const&)  Windows 0x423f10

undefined4 __thiscall FUN_00423f10(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  undefined4 local_34;
  undefined4 local_24;
  
  fVar4 = (float10)fcos((float10)*param_1);
  fVar7 = (float10)fsin((float10)*param_1);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar4;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar7;
  fVar5 = (float)*(double *)PTR_DAT_0085e1a0;
  fVar6 = (float)*(double *)PTR_DAT_0085e1a4;
  fVar1 = *(float *)this;
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 8);
  *(float *)this = fVar6 * *(float *)this + fVar5 * *(float *)((int)this + 0x10);
  *(float *)((int)this + 4) =
       *(float *)((int)this + 0x14) * fVar5 + *(float *)((int)this + 4) * fVar6;
  *(float *)((int)this + 8) =
       *(float *)((int)this + 8) * fVar6 + *(float *)((int)this + 0x18) * fVar5;
  *(undefined4 *)((int)this + 0xc) = local_34;
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * fVar6 - fVar1 * fVar5;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar6 - fVar2 * fVar5;
  *(float *)((int)this + 0x18) = fVar6 * *(float *)((int)this + 0x18) - fVar3 * fVar5;
  *(undefined4 *)((int)this + 0x1c) = local_24;
  return local_24;
}

