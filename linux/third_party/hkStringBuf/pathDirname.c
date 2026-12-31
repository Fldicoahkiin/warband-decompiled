// hkStringBuf::pathDirname()  Linux 0x1101200

/* hkStringBuf::pathDirname() */

void __thiscall hkStringBuf::pathDirname(hkStringBuf *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lastIndexOf(this,'/',0,0x7fffffff);
  iVar2 = lastIndexOf(this,'\\',0,0x7fffffff);
  if (iVar1 <= iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    clear(this);
    return;
  }
  slice(this,0,iVar1);
  return;
}

