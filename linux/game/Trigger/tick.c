// Trigger::tick(int)  Linux 0xedded0

/* Trigger::tick(int) */

void __thiscall Trigger::tick(Trigger *this,int param_1)

{
  float __x;
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 == 2) {
    if ((float)((&rgl_cur_msec)[*(int *)(this + 0x180)] - *(long *)(this + 0x188)) / 100000.0 <
        *(float *)(this + 8)) {
      return;
    }
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x168) = (&rgl_cur_msec)[*(int *)(this + 0x160)];
LAB_00eddf7a:
    __x = *(float *)this;
    if (__x <= -0.1) {
      fVar6 = floorf(__x);
      iVar3 = (int)fVar6;
      if (0.5 < __x - fVar6) {
        iVar3 = (int)fVar6 + 1;
      }
      if (param_1 != iVar3) {
        return;
      }
      cVar2 = Statement_block::run((Statement_block *)(this + 0x10),param_1);
      if (cVar2 != '\0') goto LAB_00ede068;
LAB_00eddfd3:
      iVar3 = *(int *)(this + 0xc);
      goto LAB_00eddeeb;
    }
    if (param_1 < 0) {
      return;
    }
    if ((float)((&rgl_cur_msec)[*(int *)(this + 0x160)] - *(long *)(this + 0x168)) / 100000.0 < __x)
    {
      return;
    }
    *(undefined8 *)(this + 0x168) = (&rgl_cur_msec)[*(int *)(this + 0x160)];
    cVar2 = Statement_block::run((Statement_block *)(this + 0x10),param_1);
    if (cVar2 == '\0') goto LAB_00eddfd3;
    lVar4 = (long)*(int *)(this + 0x170);
    lVar5 = (&rgl_cur_msec)[lVar4];
    *(undefined4 *)(this + 0xc) = 1;
    *(long *)(this + 0x178) = lVar5;
  }
  else {
    if (iVar3 == 0) goto LAB_00eddf7a;
LAB_00eddeeb:
    if (iVar3 != 1) {
      return;
    }
    lVar4 = (long)*(int *)(this + 0x170);
    lVar5 = *(long *)(this + 0x178);
  }
  if ((float)((&rgl_cur_msec)[lVar4] - lVar5) / 100000.0 < *(float *)(this + 4)) {
    return;
  }
LAB_00ede068:
  uVar1 = (&rgl_cur_msec)[*(int *)(this + 0x180)];
  *(undefined4 *)(this + 0xc) = 2;
  *(undefined8 *)(this + 0x188) = uVar1;
  Statement_block::run((Statement_block *)(this + 0xb8),param_1);
  return;
}

