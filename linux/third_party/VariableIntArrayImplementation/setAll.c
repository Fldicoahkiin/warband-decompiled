// VariableIntArrayImplementation::setAll(long const*, int)  Linux 0x1350560

/* VariableIntArrayImplementation::setAll(long const*, int) */

void __thiscall
VariableIntArrayImplementation::setAll
          (VariableIntArrayImplementation *this,long *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  (**(code **)(*(long *)this + 0x28))(this,param_2);
  if (0 < param_2) {
    do {
      lVar1 = *param_1;
      iVar3 = iVar2 + 1;
      param_1 = param_1 + 1;
      (**(code **)(*(long *)this + 0xa8))(this,iVar2,lVar1);
      iVar2 = iVar3;
    } while (iVar3 != param_2);
  }
  return;
}

