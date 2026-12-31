// hkMeshVertexBufferUtil::cloneBuffer(hkMeshSystem*, hkMeshVertexBuffer*)  Linux 0x11d8e80

/* hkMeshVertexBufferUtil::cloneBuffer(hkMeshSystem*, hkMeshVertexBuffer*) */

hkMeshVertexBuffer *
hkMeshVertexBufferUtil::cloneBuffer(hkMeshSystem *param_1,hkMeshVertexBuffer *param_2)

{
  undefined4 uVar1;
  hkMeshVertexBuffer *phVar2;
  hkVertexFormat ahStack_128 [280];
  
  hkVertexFormat::hkVertexFormat(ahStack_128);
  (**(code **)(*(long *)param_2 + 0x38))(param_2,ahStack_128);
  uVar1 = (**(code **)(*(long *)param_2 + 0x40))(param_2);
  phVar2 = (hkMeshVertexBuffer *)(**(code **)(*(long *)param_1 + 0x50))(param_1,ahStack_128,uVar1);
  convert(param_2,phVar2);
  return phVar2;
}

