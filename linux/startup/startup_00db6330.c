// _INIT_292  Linux 0xdb6330

void _INIT_292(void)

{
  hkClass::hkClass((hkClass *)hkMultipleVertexBufferVertexBufferInfoClass,
                   "hkMultipleVertexBufferVertexBufferInfo",(hkClass *)0x0,0x18,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_019bc6c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkMultipleVertexBufferVertexBufferInfoTypeInfo = "hkMultipleVertexBufferVertexBufferInfo";
  DAT_04872748 = "!hkMultipleVertexBuffer::VertexBufferInfo";
  DAT_04872750 = FUN_011cc5c0;
  DAT_04872758 = FUN_011cc610;
  DAT_04872760 = 0;
  DAT_04872768 = 0x18;
  hkClass::hkClass((hkClass *)hkMultipleVertexBufferElementInfoClass,
                   "hkMultipleVertexBufferElementInfo",(hkClass *)0x0,2,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01960f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkMultipleVertexBufferElementInfoTypeInfo = "hkMultipleVertexBufferElementInfo";
  DAT_048726a8 = "!hkMultipleVertexBuffer::ElementInfo";
  DAT_048726b8 = FUN_011cc5d0;
  DAT_048726b0 = 0;
  DAT_048726c0 = 0;
  DAT_048726c8 = 2;
  hkClass::hkClass((hkClass *)hkMultipleVertexBufferLockedElementClass,
                   "hkMultipleVertexBufferLockedElement",(hkClass *)0x0,7,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01960fc0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkMultipleVertexBufferLockedElementTypeInfo = "hkMultipleVertexBufferLockedElement";
  DAT_04872608 = "!hkMultipleVertexBuffer::LockedElement";
  DAT_04872618 = FUN_011cc5e0;
  DAT_04872610 = 0;
  DAT_04872620 = 0;
  DAT_04872628 = 7;
  hkClass::hkClass((hkClass *)hkMultipleVertexBufferClass,"hkMultipleVertexBuffer",
                   (hkClass *)hkMeshVertexBufferClass,0x158,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMultipleVertexBuffer::Members,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  DAT_04872580 = FUN_00db62e0();
  hkMultipleVertexBufferTypeInfo = "hkMultipleVertexBuffer";
  DAT_04872568 = "!hkMultipleVertexBuffer";
  DAT_04872570 = FUN_011cc600;
  DAT_04872578 = FUN_011cc5f0;
  DAT_04872588 = 0x158;
  return;
}

