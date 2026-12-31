// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums(hkInternalClassEnum const*, int)  Linux 0x11c9c10

/* hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums(hkInternalClassEnum const*,
   int) */

undefined8 * __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::allocateEnums
          (ClassAllocationsTracker *this,hkInternalClassEnum *param_1,int param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *in_FS_OFFSET;
  undefined8 *local_40;
  
  if (param_1 == (hkInternalClassEnum *)0x0) {
    local_40 = (undefined8 *)0x0;
  }
  else {
    local_40 = (undefined8 *)
               hkMemoryRouter::easyAlloc
                         (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2 * 0x28);
    hkString::memCpy(local_40,param_1,param_2 * 0x28);
    if (0 < param_2) {
      puVar6 = local_40;
      do {
        lVar4 = 0;
        uVar1 = hkString::strDup((char *)*puVar6);
        puVar6[3] = 0;
        *puVar6 = uVar1;
        iVar3 = 0;
        pvVar2 = (void *)hkMemoryRouter::easyAlloc
                                   (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                    *(int *)(puVar6 + 2) << 4);
        puVar6[1] = pvVar2;
        hkString::memCpy(pvVar2,*(void **)(param_1 + 8),*(int *)(puVar6 + 2) << 4);
        if (0 < *(int *)(puVar6 + 2)) {
          do {
            iVar3 = iVar3 + 1;
            lVar5 = puVar6[1] + lVar4;
            lVar4 = lVar4 + 0x10;
            uVar1 = hkString::strDup(*(char **)(lVar5 + 8));
            *(undefined8 *)(lVar5 + 8) = uVar1;
          } while (iVar3 < *(int *)(puVar6 + 2));
        }
        puVar6 = puVar6 + 5;
        param_1 = param_1 + 0x28;
      } while (puVar6 != local_40 + (ulong)(param_2 - 1) * 5 + 5);
    }
  }
  return local_40;
}

