// hkVertexFormat::addElement(hkVertexFormat::ComponentUsage, hkVertexFormat::ComponentType, int, int)  Linux 0x11d3660

/* hkVertexFormat::addElement(hkVertexFormat::ComponentUsage, hkVertexFormat::ComponentType, int,
   int) */

void __thiscall
hkVertexFormat::addElement
          (hkVertexFormat *this,hkVertexFormat param_2,hkVertexFormat param_3,hkVertexFormat param_4
          ,hkVertexFormat param_5)

{
  hkVertexFormat *phVar1;
  hkVertexFormat hVar2;
  
  if (*(int *)(this + 0x100) < 0x20) {
    hVar2 = (hkVertexFormat)findNextSubUsage();
    phVar1 = this + (long)*(int *)(this + 0x100) * 8;
    *(int *)(this + 0x100) = *(int *)(this + 0x100) + 1;
    *phVar1 = param_3;
    phVar1[1] = param_4;
    phVar1[2] = param_2;
    phVar1[3] = hVar2;
    phVar1[4] = param_5;
  }
  return;
}

