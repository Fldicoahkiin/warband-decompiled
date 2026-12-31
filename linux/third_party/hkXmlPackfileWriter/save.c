// hkXmlPackfileWriter::save(hkStreamWriter*, hkPackfileWriter::Options const&)  Linux 0x11b74e0

/* hkXmlPackfileWriter::save(hkStreamWriter*, hkPackfileWriter::Options const&) */

bool __thiscall
hkXmlPackfileWriter::save(hkXmlPackfileWriter *this,hkStreamWriter *param_1,Options *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  ushort *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong *puVar14;
  char *pcVar15;
  long lVar16;
  ushort *puVar17;
  ushort *puVar18;
  long in_FS_OFFSET;
  undefined8 local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  hkOstream local_1f8 [32];
  undefined **local_1d8;
  hkXmlPackfileWriter *local_1d0;
  hkXmlPackfileWriter *local_1c8;
  hkXmlPackfileWriter *local_1c0;
  undefined8 local_1b8;
  uint local_1b0;
  undefined4 local_1ac;
  char local_1a8 [32];
  undefined **local_188 [2];
  undefined8 local_178;
  undefined4 local_170;
  uint local_16c;
  char local_148;
  char local_147 [263];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_1d8 = &PTR_FUN_0194b170;
  local_1d0 = this + 0x20;
  local_1c8 = this + 0x68;
  local_1c0 = this + 0x30;
  local_1b8 = 0;
  local_1b0 = 0;
  local_1ac = 0xffffffff;
  hkXmlObjectWriter::hkXmlObjectWriter((hkXmlObjectWriter *)local_188,&local_1d8,param_2[9]);
  iVar3 = hkPackfileWriter::sectionTagToIndex
                    ((hkPackfileWriter *)this,hkPackfileWriter::SECTION_TAG_TYPES);
  if ((param_2[8] == (Options)0x0) && (0 < *(int *)(this + 0x18))) {
    lVar16 = 0;
    iVar12 = 0;
    do {
      while (puVar14 = (ulong *)(*(long *)(this + 0x10) + lVar16), (int)puVar14[4] != iVar3) {
LAB_011b7a28:
        iVar12 = iVar12 + 1;
        lVar16 = lVar16 + 0x28;
        if (*(int *)(this + 0x18) <= iVar12) goto LAB_011b75ae;
      }
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1b8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar14[2],0);
      if (puVar14[2] == *puVar14) goto LAB_011b7a28;
      iVar12 = iVar12 + 1;
      lVar16 = lVar16 + 0x28;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1b8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*puVar14,0);
    } while (iVar12 < *(int *)(this + 0x18));
  }
LAB_011b75ae:
  hkOstream::hkOstream(local_1f8,param_1);
  hkOstream::printf((char *)local_1f8,"<?xml version=\"1.0\" encoding=\"ascii\"?>\n");
  pcVar15 = *(char **)(param_2 + 0x10);
  if (pcVar15 == (char *)0x0) {
    hkPackfileWriter::getCurrentVersion(local_1a8,0x20);
    pcVar15 = local_1a8;
  }
  uVar5 = *(ulong *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0xb0) * 0x28 + 0x10);
  if (uVar5 == 0) goto LAB_011b7a92;
  do {
    uVar4 = uVar5;
    uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       local_1c8,uVar4,0);
  } while (uVar5 != 0);
  pcVar6 = (char *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)local_1c0,uVar4,0);
  if (pcVar6 != (char *)0x0) {
    hkString::strNcpy(&local_148,"@",0x100);
    hkString::strNcpy(local_147,pcVar6,0xff);
    hkString::strLen(&local_148);
    goto LAB_011b7675;
  }
  iVar12 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                     ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                      &local_1b8,uVar4,0xffffffffffffffff);
  if (iVar12 == -1) {
    iVar12 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        local_1d0,uVar4,0);
    if (iVar12 == -1) goto LAB_011b7a92;
    iVar12 = (local_1b0 & 0x7fffffff) + 1;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1b8,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar4,(long)iVar12);
  }
  else if (iVar12 == 0) {
LAB_011b7a92:
    hkString::strNcpy(&local_148,"null",0x100);
    goto LAB_011b7675;
  }
  hkString::snprintf(&local_148,0x100,"#%04i",iVar12);
LAB_011b7675:
  hkOstream::printf((char *)local_1f8,
                    "<hkpackfile classversion=\"%d\" contentsversion=\"%s\" toplevelobject=\"%s\" maxpredicate=\"%d\" predicates=\""
                    ,0xb,pcVar15,&local_148,0x15);
  puVar17 = *(ushort **)(param_2 + 0x18);
  puVar7 = puVar17 + *(int *)(param_2 + 0x20);
  if (puVar17 != puVar7) {
    do {
      puVar18 = puVar17 + 1;
      puVar10 = &DAT_01446b80;
      if (puVar18 != puVar7) {
        puVar10 = &DAT_014f4d49;
      }
      hkOstream::printf((char *)local_1f8,&DAT_014e19b5,(ulong)*puVar17,puVar10);
      puVar7 = (ushort *)(*(long *)(param_2 + 0x18) + (long)*(int *)(param_2 + 0x20) * 2);
      puVar17 = puVar18;
    } while (puVar18 != puVar7);
  }
  lVar16 = 0;
  iVar12 = 0;
  hkOstream::printf((char *)local_1f8,"\">\n");
  hkXmlObjectWriter::adjustIndent((hkXmlObjectWriter *)local_188,1);
  if (0 < *(int *)(this + 0xa8)) {
    do {
      iVar12 = iVar12 + 1;
      puVar8 = (undefined8 *)(*(long *)(this + 0xa0) + lVar16);
      lVar16 = lVar16 + 0x10;
      uVar1 = *puVar8;
      uVar9 = hkClass::getName((hkClass *)puVar8[1]);
      hkOstream::printf((char *)local_1f8,"\t<!-- Skipped %s at address %p -->\n",uVar9,uVar1);
    } while (iVar12 < *(int *)(this + 0xa8));
  }
  iVar12 = *(int *)(this + 0x80);
  uVar5 = 0;
  local_200 = 0;
  local_208 = 0;
  local_1fc = 0xffffffff;
  if (0 < iVar12) {
    do {
      iVar13 = (int)uVar5;
      if ((param_2[8] != (Options)0x0) || (iVar3 != iVar13)) {
        hkOstream::printf((char *)local_1f8,"\n\t<hksection name=\"%s\">\n",
                          *(undefined8 *)(*(long *)(this + 0x78) + uVar5 * 8));
        hkXmlObjectWriter::adjustIndent((hkXmlObjectWriter *)local_188,1);
        if (-1 < *(int *)(this + 0x18) + -1) {
          iVar12 = *(int *)(this + 0x18) + -1;
          do {
            iVar11 = iVar12 + -1;
            FUN_011b6df0(local_188,param_1,local_1f8,this + 0x10,iVar12,uVar5 & 0xffffffff,
                         this + 0xe8,this + 0x40,&local_1d8,&local_208);
            iVar12 = iVar11;
          } while (iVar11 != -1);
        }
        hkXmlObjectWriter::adjustIndent((hkXmlObjectWriter *)local_188,-1);
        hkOstream::printf((char *)local_1f8,"\n\t</hksection>");
        iVar12 = *(int *)(this + 0x80);
      }
      uVar5 = uVar5 + 1;
    } while (iVar13 + 1 < iVar12);
  }
  hkXmlObjectWriter::adjustIndent((hkXmlObjectWriter *)local_188,-1);
  hkOstream::printf((char *)local_1f8,"\n\n</hkpackfile>\n");
  (**(code **)(*(long *)param_1 + 0x38))(param_1);
  cVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_208,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_208);
  hkOstream::~hkOstream(local_1f8);
  local_170 = 0;
  local_188[0] = &PTR__hkXmlObjectWriter_019d8d30;
  if (-1 < (int)local_16c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_178,local_16c & 0x3fffffff);
  }
  local_178 = 0;
  local_16c = 0x80000000;
  local_188[0] = &PTR__hkBaseObject_0196b1b0;
  local_1d8 = &PTR_FUN_0194b170;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1b8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1b8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar2 == '\0';
}

