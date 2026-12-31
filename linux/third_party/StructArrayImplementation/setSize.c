// StructArrayImplementation::setSize(int)  Linux 0x1351410

/* StructArrayImplementation::setSize(int) */

void __thiscall StructArrayImplementation::setSize(StructArrayImplementation *this,int param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  *(int *)(this + 0x30) = param_1;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar1 = *(long **)(lVar3 * 0x10 + *(long *)(this + 0x10) + 8);
      (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x18));
  }
  return;
}

