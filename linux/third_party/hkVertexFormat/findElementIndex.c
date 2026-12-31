// hkVertexFormat::findElementIndex(hkVertexFormat::ComponentUsage, int) const  Linux 0x11d3590

/* hkVertexFormat::findElementIndex(hkVertexFormat::ComponentUsage, int) const */

int __thiscall
hkVertexFormat::findElementIndex(hkVertexFormat *this,hkVertexFormat param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (0 < *(int *)(this + 0x100)) {
    iVar1 = 0;
    while( true ) {
      if ((this[(long)iVar1 * 8 + 2] == param_2) && ((byte)this[(long)iVar1 * 8 + 3] == param_3))
      break;
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(this + 0x100)) {
        return -1;
      }
    }
  }
  return iVar1;
}

