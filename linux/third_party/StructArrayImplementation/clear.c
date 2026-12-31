// StructArrayImplementation::clear()  Linux 0x1351370

/* StructArrayImplementation::clear() */

void __thiscall StructArrayImplementation::clear(StructArrayImplementation *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x10) + 8 + lVar3);
      lVar3 = lVar3 + 0x10;
      (**(code **)(*(long *)*puVar1 + 0x18))();
    } while (iVar2 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x30) = 0;
  return;
}

