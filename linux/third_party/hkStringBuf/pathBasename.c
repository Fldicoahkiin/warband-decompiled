// hkStringBuf::pathBasename()  Linux 0x1101190

/* hkStringBuf::pathBasename() */

void __thiscall hkStringBuf::pathBasename(hkStringBuf *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lastIndexOf(this,'/',0,0x7fffffff);
  iVar2 = lastIndexOf(this,'\\',0,0x7fffffff);
  if (iVar1 <= iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    return;
  }
  chompStart(this,iVar1 + 1);
  return;
}

