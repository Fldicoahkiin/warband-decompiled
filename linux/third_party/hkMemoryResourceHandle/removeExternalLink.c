// hkMemoryResourceHandle::removeExternalLink(char const*)  Linux 0x137c120

/* hkMemoryResourceHandle::removeExternalLink(char const*) */

void __thiscall
hkMemoryResourceHandle::removeExternalLink(hkMemoryResourceHandle *this,char *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar4 = 0;
  if (0 < *(int *)(this + 0x28)) {
    do {
      lVar5 = lVar4 * 0x10;
      iVar2 = hkString::strCmp((char *)(*(ulong *)(*(long *)(this + 0x20) + lVar5) &
                                       0xfffffffffffffffe),param_1);
      iVar1 = (int)lVar4;
      if (iVar2 == 0) {
        lVar4 = *(long *)(this + 0x20);
        hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar4 + lVar5) + 8);
        hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar4 + lVar5));
        iVar2 = *(int *)(this + 0x28) + -1;
        *(int *)(this + 0x28) = iVar2;
        if (iVar2 == iVar1) {
          return;
        }
        puVar3 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x20));
        puVar6 = (undefined8 *)(lVar5 + *(long *)(this + 0x20));
        *puVar6 = *puVar3;
        puVar6[1] = puVar3[1];
        return;
      }
      lVar4 = lVar4 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x28));
  }
  return;
}

