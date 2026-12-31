// hkUnionFind::clear()  Linux 0x13904a0

/* hkUnionFind::clear() */

void __thiscall hkUnionFind::clear(hkUnionFind *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(**(long **)this + lVar2) = 0xffffffff;
      lVar2 = lVar2 + 4;
    } while (iVar1 < *(int *)(this + 8));
  }
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}

