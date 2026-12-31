// hkMemoryMeshVertexBuffer::setVertexFormat(hkVertexFormat const&)  Linux 0x11d16b0

/* hkMemoryMeshVertexBuffer::setVertexFormat(hkVertexFormat const&) */

void __thiscall
hkMemoryMeshVertexBuffer::setVertexFormat(hkMemoryMeshVertexBuffer *this,hkVertexFormat *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  hkVertexFormat::operator=((hkVertexFormat *)(this + 0xc),param_1);
  *(undefined4 *)(this + 0x1a8) = 0;
  uVar1 = calculateElementOffsets(param_1,(int *)(this + 0x110));
  *(undefined4 *)(this + 0x1a0) = uVar1;
  iVar2 = hkVertexFormat::calculateSharingType(param_1);
  this[0x1ad] = (hkMemoryMeshVertexBuffer)(iVar2 == 0);
  return;
}

