// hkThreadMemory::onRowEmpty(int)  Linux 0x1120fd0

/* hkThreadMemory::onRowEmpty(int) */

undefined8 __thiscall hkThreadMemory::onRowEmpty(hkThreadMemory *this,int param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 local_38;
  undefined8 local_30 [3];
  
  iVar2 = *(int *)(this + 0x10);
  if (iVar2 == 0) {
    uVar5 = (**(code **)(**(long **)(this + 8) + 0x10))
                      (*(long **)(this + 8),*(undefined4 *)(this + (long)param_1 * 4 + 0x128));
    return uVar5;
  }
  iVar6 = 4;
  if (iVar2 < 5) {
    iVar6 = iVar2;
  }
  (**(code **)(**(long **)(this + 8) + 0x38))
            (*(long **)(this + 8),&local_38,iVar6,*(undefined4 *)(this + (long)param_1 * 4 + 0x128))
  ;
  lVar1 = (long)param_1 + 1;
  if (1 < iVar6) {
    puVar4 = local_30;
    puVar7 = *(undefined8 **)(this + lVar1 * 0x10 + 8);
    do {
      puVar3 = (undefined8 *)*puVar4;
      puVar4 = puVar4 + 1;
      *(int *)(this + lVar1 * 0x10 + 0x10) = *(int *)(this + lVar1 * 0x10 + 0x10) + 1;
      *puVar3 = puVar7;
      *(undefined8 **)(this + lVar1 * 0x10 + 8) = puVar3;
      puVar7 = puVar3;
    } while (puVar4 != local_30 + (ulong)(iVar6 - 2) + 1);
  }
  return local_38;
}

