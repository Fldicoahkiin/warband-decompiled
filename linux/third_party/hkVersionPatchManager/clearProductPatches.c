// hkVersionPatchManager::clearProductPatches(char const*)  Linux 0x136c2a0

/* hkVersionPatchManager::clearProductPatches(char const*) */

void __thiscall
hkVersionPatchManager::clearProductPatches(hkVersionPatchManager *this,char *param_1)

{
  char *pcVar1;
  UidFromClassVersion *this_00;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *in_FS_OFFSET;
  byte bVar8;
  
  bVar8 = 0;
  uVar3 = hkString::strLen(param_1);
  iVar5 = *(int *)(this + 0x20) + -1;
  lVar6 = (long)iVar5 << 3;
  if (-1 < iVar5) {
    do {
      pcVar1 = *(char **)(*(long *)(*(long *)(this + 0x18) + lVar6) + 8);
      if (pcVar1 != (char *)0x0) {
        iVar2 = hkString::strNcmp(param_1,pcVar1,(int)uVar3);
        if (iVar2 == 0) {
          iVar2 = *(int *)(this + 0x20) + -1;
          *(int *)(this + 0x20) = iVar2;
          if (iVar5 != iVar2) {
            *(undefined8 *)(*(long *)(this + 0x18) + lVar6) =
                 *(undefined8 *)(*(long *)(this + 0x18) + (long)iVar2 * 8);
          }
        }
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -8;
    } while (iVar5 != -1);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28))
  ;
  this_00 = *(UidFromClassVersion **)(this + 0x10);
  if (this_00 != (UidFromClassVersion *)0x0) {
    UidFromClassVersion::~UidFromClassVersion(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x40);
  }
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  puVar7 = puVar4;
  for (lVar6 = 8; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar4);
  *(undefined4 *)(puVar4 + 4) = 0;
  puVar4[3] = 0;
  *(undefined4 *)((long)puVar4 + 0x24) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar4 + 5);
  *(undefined8 **)(this + 0x10) = puVar4;
  return;
}

