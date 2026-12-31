// hkDataWorldDict::getContents() const  Linux 0x134bfd0

/* hkDataWorldDict::getContents() const */

void * hkDataWorldDict::getContents(void *result,hkDataWorldDict *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(this + 0x10) + 0x48);
  *(long *)result = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) + 1 & 0xffff | *(uint *)(lVar1 + 8) & 0xffff0000;
  }
  return result;
}

