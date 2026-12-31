// Mission_object::setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)  Linux 0xe99970

/* Mission_object::setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)
    */

void __thiscall
Mission_object::setup_animation
          (Mission_object *this,rglMatrix_frame *param_1,float *param_2,int *param_3,float *param_4)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
  tick(this,0.0);
  lVar2 = (&rgl_cur_msec)[*(int *)(this + 0x178)];
  if (-1 < *(int *)(this + 0x16c)) {
    fVar3 = (float)(lVar2 - *(long *)(this + 0x180)) / 100000.0;
    if (fVar3 < *(float *)(this + 0x170)) {
      fVar3 = (fVar3 / *(float *)(this + 0x170)) * *(float *)(this + 0x18c);
      *(float *)(this + 0x198) = *(float *)(this + 0x19c) + fVar3;
      *(float *)(this + 400) = fVar3 + *(float *)(this + 400);
    }
  }
  if (*param_4 == 0.0) {
    *(undefined4 *)(this + 0x19c) = 0;
    this[0x194] = (Mission_object)0x0;
  }
  else {
    this[0x194] = (Mission_object)0x1;
    *(undefined4 *)(this + 0x19c) = *(undefined4 *)(this + 0x198);
  }
  *(undefined8 *)(this + 0x11c) = *(undefined8 *)(this + 0x1c);
  *(undefined8 *)(this + 0x124) = *(undefined8 *)(this + 0x24);
  *(undefined8 *)(this + 300) = *(undefined8 *)(this + 0x2c);
  *(undefined8 *)(this + 0x134) = *(undefined8 *)(this + 0x34);
  *(undefined8 *)(this + 0x13c) = *(undefined8 *)(this + 0x3c);
  *(undefined8 *)(this + 0x144) = *(undefined8 *)(this + 0x44);
  *(undefined8 *)(this + 0x14c) = *(undefined8 *)(this + 0x4c);
  *(undefined8 *)(this + 0x154) = *(undefined8 *)(this + 0x54);
  *(undefined8 *)(this + 0xdc) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xe4) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xec) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0xf4) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0xfc) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x104) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x10c) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x114) = *(undefined8 *)(param_1 + 0x38);
  iVar1 = *param_3;
  fVar3 = *param_2;
  *(undefined4 *)(this + 0x188) = 0;
  *(float *)(this + 0x170) = fVar3;
  *(long *)(this + 0x180) = lVar2;
  *(int *)(this + 0x16c) = iVar1;
  *(float *)(this + 0x18c) = *param_4;
  return;
}

