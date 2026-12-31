// Presentation_container::set_object_value(int, int)  Linux 0x1059070

/* Presentation_container::set_object_value(int, int) */

void __thiscall
Presentation_container::set_object_value(Presentation_container *this,int param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  
  lVar3 = (long)param_1;
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if ((iVar2 == 2) ||
     (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 3)) {
    auVar4._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar4._0_4_ = (float)param_2;
    (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x98))(auVar4._0_8_);
    lVar3 = *(long *)(*(long *)this + lVar3 * 8);
    fVar5 = *(float *)(lVar3 + 0x308);
    if ((*(float *)(lVar3 + 0x304) < fVar5) ||
       (fVar5 = *(float *)(lVar3 + 0x30c), fVar5 < *(float *)(lVar3 + 0x304))) {
      *(float *)(lVar3 + 0x304) = fVar5;
    }
    return;
  }
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if ((iVar2 == 5) ||
     (((iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 0xb ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 0xc)) ||
      (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 0xe)))) {
    plVar1 = *(long **)(*(long *)this + lVar3 * 8);
    iVar2 = *(int *)((long)plVar1 + 0x2fc);
    if ((*(int *)((long)plVar1 + 0x2fc) <= param_2) &&
       (iVar2 = (int)plVar1[0x60], param_2 <= (int)plVar1[0x60])) {
      iVar2 = param_2;
    }
                    /* WARNING: Could not recover jumptable at 0x01059236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x88))(plVar1,iVar2);
    return;
  }
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if (((iVar2 != 1) &&
      (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 != 10)) &&
     (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 != 9)) {
    return;
  }
  plVar1 = *(long **)(*(long *)this + lVar3 * 8);
  if (*(int *)((long)plVar1 + 0x31c) != 1) {
    return;
  }
  if (2 < param_2) {
    param_2 = 2;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  (**(code **)(*plVar1 + 0x88))(plVar1,param_2);
  *(bool *)(*(long *)(*(long *)this + lVar3 * 8) + 0x318) = param_2 != 0;
  return;
}

