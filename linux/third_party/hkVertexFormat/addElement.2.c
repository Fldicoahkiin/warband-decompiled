// hkVertexFormat::addElement(hkVertexFormat::Element const&)  Linux 0x11d36e0

/* hkVertexFormat::addElement(hkVertexFormat::Element const&) */

void __thiscall hkVertexFormat::addElement(hkVertexFormat *this,Element *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x100) < 0x20) {
    iVar1 = findElementIndex(this,param_1[2],param_1[3]);
    if (iVar1 < 0) {
      iVar1 = *(int *)(this + 0x100);
      *(undefined8 *)(this + (long)iVar1 * 8) = *(undefined8 *)param_1;
      *(int *)(this + 0x100) = iVar1 + 1;
      return;
    }
  }
  return;
}

