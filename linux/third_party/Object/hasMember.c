// StructArrayImplementation::Object::hasMember(char const*) const  Linux 0x1351050

/* StructArrayImplementation::Object::hasMember(char const*) const */

undefined8 StructArrayImplementation::Object::hasMember(char *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  lVar2 = (**(code **)(*(long *)param_1 + 0x100))();
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
  if (iVar1 < 1) {
    return 0;
  }
  plVar3 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
  if (lVar2 != *plVar3) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar1) {
        return 0;
      }
      plVar3 = plVar3 + 2;
    } while (lVar2 != *plVar3);
  }
  return 1;
}

