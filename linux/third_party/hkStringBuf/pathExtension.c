// hkStringBuf::pathExtension()  Linux 0x1101260

/* hkStringBuf::pathExtension() */

void __thiscall hkStringBuf::pathExtension(hkStringBuf *this)

{
  int iVar1;
  
  iVar1 = lastIndexOf(this,'.',0,0x7fffffff);
  if (iVar1 == -1) {
    clear(this);
    return;
  }
  chompStart(this,iVar1);
  return;
}

