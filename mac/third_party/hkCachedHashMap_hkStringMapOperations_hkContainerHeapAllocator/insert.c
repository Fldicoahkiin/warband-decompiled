// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert  macOS 0x100807800

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::insert(unsigned long, unsigned
   long) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  cVar2 = *(char *)param_1;
  uVar11 = 0;
  if (cVar2 != '\0') {
    uVar11 = 0;
    pcVar6 = (char *)param_1;
    do {
      pcVar6 = pcVar6 + 1;
      uVar11 = (long)cVar2 + uVar11 * 0x1f;
      cVar2 = *pcVar6;
    } while (cVar2 != '\0');
    uVar11 = uVar11 & 0x7fffffffffffffff;
  }
  iVar3 = *(int *)(this + 0xc);
  if (iVar3 < *(int *)(this + 8) * 2) {
    lVar5 = *(long *)this;
    iVar8 = iVar3 * 0x30 + 0x30;
    uVar4 = (**(code **)(DAT_103b87f60 + 0x10))(&DAT_103b87f60,iVar8);
    *(undefined8 *)this = uVar4;
    FUN_10080c4d0(uVar4,0xff,iVar8);
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar3 * 2 + 1;
    if (-1 < iVar3) {
      puVar9 = (ulong *)(lVar5 + 0x10);
      iVar8 = 0;
      do {
        if (puVar9[-2] != 0xffffffffffffffff) {
          insert(this,puVar9[-1],*puVar9);
        }
        puVar9 = puVar9 + 3;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3 + 1);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar5,(iVar3 + 1) * 0x18);
    iVar3 = *(int *)(this + 0xc);
  }
  uVar10 = (long)iVar3 & uVar11;
  lVar5 = *(long *)this;
  uVar7 = *(ulong *)(lVar5 + uVar10 * 0x18);
  if (uVar7 != 0xffffffffffffffff) {
    do {
      if (uVar7 == uVar11) {
        iVar3 = _strcmp((char *)param_1,*(char **)(lVar5 + 8 + uVar10 * 0x18));
        if (iVar3 == 0) {
          lVar5 = *(long *)this;
          goto LAB_10080796d;
        }
        iVar3 = *(int *)(this + 0xc);
        lVar5 = *(long *)this;
      }
      uVar10 = (long)iVar3 & uVar10 + 1;
      uVar7 = *(ulong *)(lVar5 + uVar10 * 0x18);
    } while (uVar7 != 0xffffffffffffffff);
  }
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
LAB_10080796d:
  lVar1 = uVar10 * 0x18;
  *(ulong *)(lVar5 + lVar1) = uVar11;
  *(ulong *)(*(long *)this + 8 + lVar1) = param_1;
  *(ulong *)(*(long *)this + 0x10 + lVar1) = param_2;
  return;
}

