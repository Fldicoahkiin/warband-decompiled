// _INIT_285  Linux 0xdb58d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_285(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020aac88 = hkMeshSectionPrimitiveTypeEnum;
  _DAT_020aacd8 = hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkMemoryMeshShapeSectionClass,"hkMemoryMeshShapeSection",
                   (hkClass *)0x0,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_020aac00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkMemoryMeshShapeSectionTypeInfo = "hkMemoryMeshShapeSection";
  DAT_04871e88 = "!hkMemoryMeshShape::Section";
  DAT_04871e90 = FUN_011cc270;
  DAT_04871e98 = FUN_011cc2a0;
  DAT_04871ea0 = 0;
  DAT_04871ea8 = 0x38;
  hkClass::hkClass((hkClass *)hkMemoryMeshShapeClass,"hkMemoryMeshShape",(hkClass *)hkMeshShapeClass
                   ,0x48,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryMeshShape::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkMemoryMeshShape::hkMemoryMeshShape((hkMemoryMeshShape *)local_68,0);
  hkMemoryMeshShapeTypeInfo = "hkMemoryMeshShape";
  DAT_04871de8 = "!hkMemoryMeshShape";
  DAT_04871df0 = FUN_011cc290;
  DAT_04871df8 = FUN_011cc280;
  DAT_04871e08 = 0x48;
  DAT_04871e00 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

