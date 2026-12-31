// Presentation_container::set_object_boundaries(int, int, int)  Linux 0x1059240

/* Presentation_container::set_object_boundaries(int, int, int) */

void __thiscall
Presentation_container::set_object_boundaries
          (Presentation_container *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  lVar2 = (long)param_1;
  iVar1 = (**(code **)(**(long **)(*(long *)this + lVar2 * 8) + 0x1d8))();
  if ((iVar1 != 2) &&
     (iVar1 = (**(code **)(**(long **)(*(long *)this + lVar2 * 8) + 0x1d8))(), iVar1 != 3)) {
    return;
  }
  lVar2 = *(long *)(*(long *)this + lVar2 * 8);
  fVar3 = (float)param_2 / (float)(int)basic_game._2056_4_;
  fVar4 = (float)param_3 / (float)(int)basic_game._2056_4_;
  *(float *)(lVar2 + 0x308) = fVar3;
  *(float *)(lVar2 + 0x30c) = fVar4;
  if (*(float *)(lVar2 + 0x304) < fVar3) {
    *(float *)(lVar2 + 0x304) = fVar3;
    return;
  }
  if (*(float *)(lVar2 + 0x304) <= fVar4) {
    return;
  }
  *(float *)(lVar2 + 0x304) = fVar4;
  return;
}

