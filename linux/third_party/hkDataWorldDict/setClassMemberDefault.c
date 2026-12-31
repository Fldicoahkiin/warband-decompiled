// hkDataWorldDict::setClassMemberDefault(hkDataClass&, char const*, void const*)  Linux 0x134caa0

/* hkDataWorldDict::setClassMemberDefault(hkDataClass&, char const*, void const*) */

void __thiscall
hkDataWorldDict::setClassMemberDefault
          (hkDataWorldDict *this,hkDataClass *param_1,char *param_2,void *param_3)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  
  uVar4 = 0;
  lVar1 = *(long *)param_1;
  lVar2 = *(long *)(this + 0x10);
  if (param_2 != (char *)0x0) {
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (lVar2 + 0x78),(ulong)param_2,0);
    if (uVar4 == 0) {
      uVar4 = hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar2 + 0x78),
                 uVar4,uVar4);
    }
  }
  iVar6 = *(int *)(lVar1 + 0x48) + -1;
  if (iVar6 < 0) {
    puVar5 = (ulong *)(*(long *)(lVar1 + 0x40) + -0x20);
  }
  else {
    lVar1 = *(long *)(lVar1 + 0x40);
    puVar5 = (ulong *)(lVar1 + (long)iVar6 * 0x20);
    if (uVar4 != *puVar5) {
      puVar3 = (ulong *)(lVar1 + -0x20 + (long)iVar6 * 0x20);
      do {
        puVar5 = puVar3;
        iVar6 = iVar6 + -1;
        if (iVar6 == -1) {
          puVar5 = (ulong *)(lVar1 + -0x20);
          break;
        }
        puVar3 = puVar5 + -4;
      } while (*puVar5 != uVar4);
    }
  }
  puVar5[3] = (ulong)param_3;
  return;
}

