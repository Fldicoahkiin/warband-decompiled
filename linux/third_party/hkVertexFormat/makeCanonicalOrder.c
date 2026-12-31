// hkVertexFormat::makeCanonicalOrder()  Linux 0x11d37e0

/* hkVertexFormat::makeCanonicalOrder() */

void __thiscall hkVertexFormat::makeCanonicalOrder(hkVertexFormat *this)

{
  char cVar1;
  
  cVar1 = isCanonicalOrder(this);
  if ((cVar1 == '\0') && (1 < *(int *)(this + 0x100))) {
    hkAlgorithm::
    quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
              ((Element *)this,0,*(int *)(this + 0x100) + -1,FUN_011d33b0);
    return;
  }
  return;
}

