// ArrayOfTuplesImplementation::View::setAll(unsigned char const*, int)  Linux 0x1350750

/* ArrayOfTuplesImplementation::View::setAll(unsigned char const*, int) */

void __thiscall ArrayOfTuplesImplementation::View::setAll(View *this,uchar *param_1,int param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  
  if (0 < param_2) {
    puVar2 = param_1;
    do {
      iVar3 = (int)puVar2;
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      (**(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x98))
                (*(long **)(*(long *)(this + 0x10) + 0x18),
                 (iVar3 - (int)param_1) + *(int *)(this + 0x18),uVar1);
    } while (puVar2 != param_1 + (ulong)(param_2 - 1) + 1);
  }
  return;
}

