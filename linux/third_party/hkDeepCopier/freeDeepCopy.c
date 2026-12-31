// hkDeepCopier::freeDeepCopy(void*)  Linux 0x137b6f0

/* hkDeepCopier::freeDeepCopy(void*) */

undefined8 hkDeepCopier::freeDeepCopy(void *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *in_FS_OFFSET;
  
  lVar3 = hkMemoryRouter::getEasyAllocSize
                    (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  iVar2 = *(int *)(lVar3 + -4 + (long)param_1);
  if ((iVar2 != 0) &&
     (puVar4 = (undefined8 *)((long)param_1 + (lVar3 - (iVar2 * 0x10 + 4))), 0 < iVar2)) {
    puVar1 = puVar4 + (ulong)(iVar2 - 1) * 2 + 2;
    do {
      if ((hkTypeInfo *)*puVar4 != (hkTypeInfo *)0x0) {
        hkTypeInfo::cleanupLoadedObject((hkTypeInfo *)*puVar4,(void *)puVar4[1]);
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar1);
  }
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  return 0;
}

