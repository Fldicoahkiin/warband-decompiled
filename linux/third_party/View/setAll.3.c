// ArrayOfTuplesImplementation::View::setAll(int const*, int)  Linux 0x1350810

/* ArrayOfTuplesImplementation::View::setAll(int const*, int) */

void __thiscall ArrayOfTuplesImplementation::View::setAll(View *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar3 = *(int *)(this + 0x18) + iVar2;
      iVar2 = iVar2 + 1;
      (**(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x98))
                (*(long **)(*(long *)(this + 0x10) + 0x18),iVar3,iVar1);
    } while (iVar2 != param_2);
  }
  return;
}

