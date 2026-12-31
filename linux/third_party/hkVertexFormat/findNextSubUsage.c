// hkVertexFormat::findNextSubUsage(hkVertexFormat::ComponentUsage) const  Linux 0x11d3550

/* hkVertexFormat::findNextSubUsage(hkVertexFormat::ComponentUsage) const */

uint __thiscall hkVertexFormat::findNextSubUsage(hkVertexFormat *this,hkVertexFormat param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x100) < 1) {
    return 0;
  }
  iVar2 = 0;
  uVar1 = 0;
  do {
    if ((this[(long)iVar2 * 8 + 2] == param_2) && (uVar1 <= (byte)this[(long)iVar2 * 8 + 3])) {
      uVar1 = (byte)this[(long)iVar2 * 8 + 3] + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != *(int *)(this + 0x100));
  return uVar1;
}

