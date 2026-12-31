// hkVertexFormat::isCanonicalOrder() const  Linux 0x11d35e0

/* hkVertexFormat::isCanonicalOrder() const */

undefined8 __thiscall hkVertexFormat::isCanonicalOrder(hkVertexFormat *this)

{
  hkVertexFormat hVar1;
  hkVertexFormat hVar2;
  int iVar3;
  long lVar4;
  hkVertexFormat *phVar5;
  hkVertexFormat *phVar6;
  
  if (*(int *)(this + 0x100) < 2) {
    return 1;
  }
  hVar1 = this[2];
  phVar6 = this + 8;
  hVar2 = this[10];
  if ((byte)hVar1 <= (byte)hVar2) {
    lVar4 = 1;
    phVar5 = this;
    while (((byte)hVar1 < (byte)hVar2 || ((byte)phVar5[3] < (byte)phVar6[3]))) {
      iVar3 = (int)lVar4 + 1;
      if (iVar3 == *(int *)(this + 0x100)) {
        return 1;
      }
      phVar5 = this + lVar4 * 8;
      phVar6 = this + (long)iVar3 * 8;
      hVar1 = phVar5[2];
      hVar2 = phVar6[2];
      if ((byte)hVar2 < (byte)hVar1) {
        return 0;
      }
      lVar4 = (long)iVar3;
    }
  }
  return 0;
}

