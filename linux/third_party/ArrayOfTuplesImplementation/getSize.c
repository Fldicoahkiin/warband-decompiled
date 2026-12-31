// ArrayOfTuplesImplementation::getSize() const  Linux 0x1350aa0

/* ArrayOfTuplesImplementation::getSize() const */

undefined1  [16] __thiscall ArrayOfTuplesImplementation::getSize(ArrayOfTuplesImplementation *this)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = (**(code **)(**(long **)(this + 0x18) + 0x30))();
  auVar2._0_8_ = (long)iVar1 / (long)*(int *)(this + 0x20) & 0xffffffff;
  auVar2._8_8_ = (long)iVar1 % (long)*(int *)(this + 0x20) & 0xffffffff;
  return auVar2;
}

