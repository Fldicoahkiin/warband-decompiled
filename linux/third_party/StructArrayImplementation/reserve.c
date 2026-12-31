// StructArrayImplementation::reserve(int)  Linux 0x13513c0

/* StructArrayImplementation::reserve(int) */

void __thiscall StructArrayImplementation::reserve(StructArrayImplementation *this,int param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar1 = *(long **)(lVar3 * 0x10 + *(long *)(this + 0x10) + 8);
      (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x18));
  }
  return;
}

