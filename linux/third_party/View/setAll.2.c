// ArrayOfTuplesImplementation::View::setAll(float const*, int)  Linux 0x13507b0

/* ArrayOfTuplesImplementation::View::setAll(float const*, int) */

void __thiscall ArrayOfTuplesImplementation::View::setAll(View *this,float *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      fVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = *(int *)(this + 0x18) + iVar2;
      iVar2 = iVar2 + 1;
      (**(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x88))
                (fVar1,*(long **)(*(long *)(this + 0x10) + 0x18),iVar3);
    } while (iVar2 != param_2);
  }
  return;
}

