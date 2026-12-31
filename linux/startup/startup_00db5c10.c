// _INIT_287  Linux 0xdb5c10

void _INIT_287(void)

{
  hkClass::hkClass((hkClass *)hkMemoryMeshVertexBufferClass,"hkMemoryMeshVertexBuffer",
                   (hkClass *)hkMeshVertexBufferClass,0x1b0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryMeshVertexBuffer::Members,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  DAT_04871fe0 = FUN_00db5bc0();
  hkMemoryMeshVertexBufferTypeInfo = "hkMemoryMeshVertexBuffer";
  DAT_04871fc8 = "!hkMemoryMeshVertexBuffer";
  DAT_04871fd0 = FUN_011cc450;
  DAT_04871fd8 = FUN_011cc440;
  DAT_04871fe8 = 0x1b0;
  return;
}

