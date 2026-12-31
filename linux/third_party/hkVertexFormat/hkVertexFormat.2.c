// hkVertexFormat::hkVertexFormat(hkVertexFormat const&)  Linux 0x11d3540

/* hkVertexFormat::hkVertexFormat(hkVertexFormat const&) */

void __thiscall hkVertexFormat::hkVertexFormat(hkVertexFormat *this,hkVertexFormat *param_1)

{
  int iVar1;
  long lVar2;
  
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_1 + 0x100);
  iVar1 = *(int *)(param_1 + 0x100);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      *(undefined8 *)(this + lVar2) = *(undefined8 *)(param_1 + lVar2);
      lVar2 = lVar2 + 8;
    } while (lVar2 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  return;
}

