// ArrayArrayImplementation::asArray(int) const  Linux 0x1356800

/* ArrayArrayImplementation::asArray(int) const */

void __thiscall ArrayArrayImplementation::asArray(ArrayArrayImplementation *this,int param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(this + 0x10) + (long)param_1 * 8) == 0) {
    lVar1 = FUN_0134ed60(*(undefined8 *)(this + 0x20),*(undefined8 *)(*(long *)(this + 0x28) + 8),0)
    ;
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    *(long *)(*(long *)(this + 0x10) + (long)param_1 * 8) = lVar1;
    return;
  }
  return;
}

