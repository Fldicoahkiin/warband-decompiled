// hkDataWorldCloner::clone()  Linux 0x135ec00

/* hkDataWorldCloner::clone() */

undefined8 __thiscall hkDataWorldCloner::clone(hkDataWorldCloner *this)

{
  int *piVar1;
  long *local_28 [2];
  long *local_18 [2];
  
  (**(code **)(**(long **)(this + 8) + 0x48))(local_28);
  copyObject(local_18,this,(hkDataObject *)local_28);
  if (local_18[0] != (long *)0x0) {
    piVar1 = (int *)((long)local_18[0] + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(local_18[0] + 1) =
         *(uint *)(local_18[0] + 1) - 1 & 0xffff | *(uint *)(local_18[0] + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*local_18[0] + 8))();
    }
  }
  if (local_28[0] != (long *)0x0) {
    piVar1 = (int *)((long)local_28[0] + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(local_28[0] + 1) =
         *(uint *)(local_28[0] + 1) - 1 & 0xffff | *(uint *)(local_28[0] + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*local_28[0] + 8))();
    }
  }
  return 0;
}

