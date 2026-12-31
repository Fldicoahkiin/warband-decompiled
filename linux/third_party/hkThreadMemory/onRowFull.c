// hkThreadMemory::onRowFull(int, void*)  Linux 0x1121100

/* hkThreadMemory::onRowFull(int, void*) */

void __thiscall hkThreadMemory::onRowFull(hkThreadMemory *this,int param_1,void *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long local_58 [5];
  
  uVar1 = *(undefined4 *)(this + (long)param_1 * 4 + 0x128);
  if (*(int *)(this + 0x10) == 0) {
    (**(code **)(**(long **)(this + 8) + 0x18))(*(long **)(this + 8),param_2,uVar1);
    return;
  }
  lVar6 = (long)param_1 + 1;
  iVar5 = *(int *)(this + 0x10) / 2;
  iVar7 = *(int *)(this + lVar6 * 0x10 + 0x10);
  if (iVar5 < iVar7) {
    do {
      iVar4 = iVar7 - iVar5;
      if (4 < iVar4) {
        iVar4 = 4;
      }
      lVar3 = 0;
      if (0 < iVar4) {
        do {
          plVar2 = *(long **)(this + lVar6 * 0x10 + 8);
          if (plVar2 != (long *)0x0) {
            *(int *)(this + lVar6 * 0x10 + 0x10) = *(int *)(this + lVar6 * 0x10 + 0x10) + -1;
            *(long *)(this + lVar6 * 0x10 + 8) = *plVar2;
          }
          local_58[lVar3] = (long)plVar2;
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < iVar4);
      }
      iVar7 = iVar7 - iVar4;
      (**(code **)(**(long **)(this + 8) + 0x40))(*(long **)(this + 8),local_58,iVar4,uVar1);
    } while (iVar5 < iVar7);
    iVar7 = *(int *)(this + lVar6 * 0x10 + 0x10);
  }
  *(int *)(this + lVar6 * 0x10 + 0x10) = iVar7 + 1;
  *(undefined8 *)param_2 = *(undefined8 *)(this + lVar6 * 0x10 + 8);
  *(void **)(this + lVar6 * 0x10 + 8) = param_2;
  return;
}

