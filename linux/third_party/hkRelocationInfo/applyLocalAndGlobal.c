// hkRelocationInfo::applyLocalAndGlobal(void*)  Linux 0x1368460

/* hkRelocationInfo::applyLocalAndGlobal(void*) */

void __thiscall hkRelocationInfo::applyLocalAndGlobal(hkRelocationInfo *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar1 = iVar1 + 1;
      piVar2 = (int *)(*(long *)this + lVar3);
      lVar3 = lVar3 + 8;
      *(long *)((long)param_1 + (long)*piVar2) = (long)piVar2[1] + (long)param_1;
    } while (iVar1 < *(int *)(this + 8));
  }
  lVar3 = 0;
  iVar1 = 0;
  if (*(int *)(this + 0x18) < 1) {
    return;
  }
  do {
    iVar1 = iVar1 + 1;
    piVar2 = (int *)(*(long *)(this + 0x10) + lVar3);
    lVar3 = lVar3 + 0x20;
    *(undefined8 *)((long)param_1 + (long)*piVar2) = *(undefined8 *)(piVar2 + 2);
  } while (iVar1 < *(int *)(this + 0x18));
  return;
}

