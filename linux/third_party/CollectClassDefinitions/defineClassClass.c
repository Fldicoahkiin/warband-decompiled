// CollectClassDefinitions::defineClassClass(hkClass const&)  Linux 0x11ad7c0

/* CollectClassDefinitions::defineClassClass(hkClass const&) */

void __thiscall
CollectClassDefinitions::defineClassClass(CollectClassDefinitions *this,hkClass *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *phVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  float fVar18;
  ulong uVar19;
  Dummy *pDVar20;
  byte *pbVar21;
  undefined8 uVar22;
  long *plVar23;
  long *plVar24;
  long lVar25;
  hkClass *phVar26;
  undefined8 *puVar27;
  uint *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long lVar32;
  undefined1 uVar33;
  long in_FS_OFFSET;
  char *in_stack_fffffffffffff618;
  undefined8 in_stack_fffffffffffff620;
  undefined4 uVar34;
  double in_stack_fffffffffffff628;
  undefined4 uVar35;
  char *local_978;
  char *local_970;
  long local_968;
  uint local_960;
  uint local_95c;
  undefined4 local_958 [20];
  undefined4 local_908 [4];
  byte local_8f8;
  undefined1 uStack_8f7;
  undefined2 uStack_8f6;
  float fStack_8f4;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  float local_8e4;
  float local_8e0;
  float local_8dc;
  float local_8d0;
  char *local_8b8;
  undefined4 local_8b0;
  uint local_8ac;
  char local_8a8 [128];
  undefined8 local_828;
  undefined4 local_820;
  uint local_81c;
  undefined8 local_798;
  undefined4 local_790;
  uint local_78c;
  undefined8 local_708;
  undefined4 local_700;
  uint local_6fc;
  undefined8 local_678;
  undefined4 local_670;
  uint local_66c;
  undefined8 local_5e8;
  undefined4 local_5e0;
  uint local_5dc;
  undefined8 local_558;
  undefined4 local_550;
  uint local_54c;
  char *local_4c8;
  undefined4 local_4c0;
  uint local_4bc;
  char local_4b8 [128];
  char *local_438;
  undefined4 local_430;
  uint local_42c;
  char local_428 [128];
  char *local_3a8;
  undefined4 local_3a0;
  uint local_39c;
  char local_398 [128];
  char *local_318;
  undefined4 local_310;
  uint local_30c;
  char local_308 [128];
  undefined1 *local_288;
  undefined4 local_280;
  uint local_27c;
  undefined1 local_278 [128];
  undefined1 *local_1f8;
  undefined4 local_1f0;
  uint local_1ec;
  undefined1 local_1e8 [128];
  undefined1 *local_168;
  undefined4 local_160;
  uint local_15c;
  undefined1 local_158 [128];
  char *local_d8;
  undefined4 local_d0;
  uint local_cc;
  char local_c8 [136];
  long local_40;
  
  phVar1 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x140);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar19 = hkClass::getName(param_1);
  pDVar20 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                               (phVar1,uVar19);
  cVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(phVar1,pDVar20);
  if (cVar10 == '\0') {
    uVar19 = hkClass::getName(param_1);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(phVar1,uVar19,1);
    pbVar21 = (byte *)hkClass::getFlags(param_1);
    if ((*pbVar21 & 1) == 0) {
      local_8a8[0] = '\0';
      local_8b8 = local_8a8;
      local_8ac = 0x80000080;
      local_8b0 = 1;
      uVar12 = hkClass::getSignature(param_1,0);
      uVar22 = hkClass::getName(param_1);
      hkStringBuf::printf((char *)&local_8b8,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar22,
                          (ulong)uVar12);
      hkStringBuf::operator+=((hkStringBuf *)(this + 0x10),local_8b8);
      iVar13 = (int)(*(long **)(this + 8))[1];
      if (0 < iVar13) {
        plVar23 = (long *)**(long **)(this + 8);
        if (param_1 != (hkClass *)*plVar23) {
          plVar23 = plVar23 + 1;
          plVar24 = plVar23;
          do {
            if (plVar24 == plVar23 + (iVar13 - 1)) goto LAB_011ad90f;
            phVar26 = (hkClass *)*plVar24;
            plVar24 = plVar24 + 1;
          } while (param_1 != phVar26);
        }
        lVar25 = hkClass::getParent(param_1);
        if (lVar25 != 0) {
          phVar26 = (hkClass *)hkClass::getParent(param_1);
          defineClassClass(this,phVar26);
        }
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_828,"HK_NULL");
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_798,"HK_NULL");
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_708,"HK_NULL");
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_678,"HK_NULL");
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_5e8,"0");
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_558,"HK_NULL");
        local_4c8 = local_4b8;
        local_438 = local_428;
        local_3a8 = local_398;
        local_318 = local_308;
        local_4bc = 0x80000080;
        local_4c0 = 1;
        local_4b8[0] = '\0';
        local_42c = 0x80000080;
        local_430 = 1;
        local_428[0] = '\0';
        local_39c = 0x80000080;
        local_3a0 = 1;
        local_398[0] = '\0';
        local_30c = 0x80000080;
        local_310 = 1;
        local_308[0] = '\0';
        lVar25 = hkClass::getParent(param_1);
        if (lVar25 != 0) {
          phVar26 = (hkClass *)hkClass::getParent(param_1);
          uVar22 = hkClass::getName(phVar26);
          hkStringBuf::printf((char *)&local_828,"&%sClass",uVar22);
        }
        hkClass::getNumDeclaredInterfaces(param_1);
        iVar13 = hkClass::getNumDeclaredEnums(param_1);
        if (0 < iVar13) {
          uVar22 = hkClass::getName(param_1);
          hkStringBuf::printf((char *)&local_708,"reinterpret_cast<const hkClassEnum*>(%sEnums)",
                              uVar22);
          uVar22 = hkClass::getName(param_1);
          hkStringBuf::printf((char *)&local_8b8,
                              "\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",uVar22);
          hkStringBuf::operator+=((hkStringBuf *)&local_438,local_8b8);
          for (uVar12 = 0; iVar13 = hkClass::getNumDeclaredEnums(param_1), (int)uVar12 < iVar13;
              uVar12 = uVar12 + 1) {
            puVar27 = (undefined8 *)hkClass::getDeclaredEnum(param_1,uVar12);
            uVar19 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      **)(this + 0x130),(ulong)puVar27,0);
            phVar1 = *(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> **)
                      (this + 0x138);
            pDVar20 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                               findKey(phVar1,uVar19);
            cVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                               (phVar1,pDVar20);
            if (cVar10 == '\0') {
              lVar25 = 0;
              iVar13 = 0;
              hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                        (*(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> **)
                          (this + 0x138),uVar19,1);
              hkStringBuf::appendPrintf
                        ((char *)&local_4c8,
                         "\tstatic const hkInternalClassEnumItem %sEnumItems[] =\r\n\t{\r\n",uVar19)
              ;
              if (0 < *(int *)(puVar27 + 2)) {
                do {
                  iVar13 = iVar13 + 1;
                  puVar28 = (uint *)(puVar27[1] + lVar25);
                  lVar25 = lVar25 + 0x10;
                  hkStringBuf::appendPrintf
                            ((char *)&local_4c8,"\t\t{%d, \"%s\"},\r\n",(ulong)*puVar28,
                             *(undefined8 *)(puVar28 + 2));
                } while (iVar13 < *(int *)(puVar27 + 2));
              }
              hkStringBuf::operator+=((hkStringBuf *)&local_4c8,"\t};\r\n");
              hkStringBuf::printf((char *)&local_8b8,
                                  "\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",*puVar27,uVar19
                                  ,(ulong)*(uint *)(puVar27 + 2));
              hkStringBuf::operator+=((hkStringBuf *)&local_438,local_8b8);
              uVar22 = hkClass::getName(param_1);
              hkStringBuf::printf((char *)&local_8b8,
                                  "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                                  ,uVar19,uVar22,(ulong)uVar12);
              hkStringBuf::operator+=((hkStringBuf *)&local_3a8,local_8b8);
            }
          }
          hkStringBuf::operator+=((hkStringBuf *)&local_438,"\t};\r\n");
        }
        hkStringBuf::operator+=((hkStringBuf *)&local_438,local_3a8);
        hkStringBuf::operator+=((hkStringBuf *)&local_318,local_4c8);
        hkStringBuf::operator+=((hkStringBuf *)&local_318,local_438);
        iVar13 = hkClass::getNumDeclaredMembers(param_1);
        uVar34 = (undefined4)((ulong)in_stack_fffffffffffff618 >> 0x20);
        uVar35 = (undefined4)((ulong)in_stack_fffffffffffff628 >> 0x20);
        if (0 < iVar13) {
          iVar13 = 0;
          local_968 = 0;
          local_960 = 0;
          local_95c = 0x80000000;
          local_958[0] = 0;
          uVar22 = hkClass::getName(param_1);
          hkStringBuf::printf((char *)&local_678,
                              "reinterpret_cast<const hkClassMember*>(%sClass_Members)",uVar22);
          uVar22 = hkClass::getName(param_1);
          hkStringBuf::printf((char *)&local_5e8,
                              "int(sizeof(%sClass_Members)/sizeof(hkInternalClassMember))",uVar22);
          uVar22 = hkClass::getName(param_1);
          hkStringBuf::printf((char *)&local_8b8,
                              "\tstatic hkInternalClassMember %sClass_Members[] =\r\n\t{\r\n",uVar22
                             );
          hkStringBuf::operator+=((hkStringBuf *)&local_318,local_8b8);
          while( true ) {
            uVar34 = (undefined4)((ulong)in_stack_fffffffffffff620 >> 0x20);
            iVar14 = hkClass::getNumDeclaredMembers(param_1);
            uVar35 = (undefined4)((ulong)in_stack_fffffffffffff628 >> 0x20);
            if (iVar14 <= iVar13) break;
            hkStringBuf::hkStringBuf((hkStringBuf *)&local_168,"HK_NULL");
            hkStringBuf::hkStringBuf((hkStringBuf *)&local_d8,"HK_NULL");
            puVar27 = (undefined8 *)hkClass::getDeclaredMember(param_1,iVar13);
            iVar14 = hkClass::getMemberIndexByName(param_1,(char *)*puVar27);
            iVar14 = hkClass::getDefault(param_1,iVar14,(hkTypedUnion *)local_958);
            if (iVar14 == 0) {
              if (local_960 == (local_95c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_968,4);
              }
              *(int *)(local_968 + (long)(int)local_960 * 4) = iVar13;
              local_960 = local_960 + 1;
            }
            if ((hkClass *)puVar27[1] != (hkClass *)0x0) {
              pbVar21 = (byte *)hkClass::getFlags((hkClass *)puVar27[1]);
              if ((*pbVar21 & 1) == 0) {
                uVar22 = hkClass::getName((hkClass *)puVar27[1]);
                hkStringBuf::printf((char *)&local_168,"&%sClass",uVar22);
              }
              defineClassClass(this,(hkClass *)puVar27[1]);
            }
            if (puVar27[2] != 0) {
              uVar22 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                       getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                        **)(this + 0x130),puVar27[2],0);
              hkStringBuf::printf((char *)&local_d8,"%sEnum",uVar22);
            }
            hkClassEnum::getNameOfValue
                      (*(hkClassEnum **)this,(uint)*(byte *)(puVar27 + 3),&local_978);
            hkClassEnum::getNameOfValue
                      (*(hkClassEnum **)this,(uint)*(byte *)((long)puVar27 + 0x19),&local_970);
            in_stack_fffffffffffff628 =
                 (double)CONCAT44(uVar35,(uint)*(ushort *)((long)puVar27 + 0x1c));
            in_stack_fffffffffffff620 = CONCAT44(uVar34,(uint)*(ushort *)((long)puVar27 + 0x1a));
            in_stack_fffffffffffff618 = local_970;
            hkStringBuf::printf((char *)&local_8b8,
                                "\t\t{ \"%s\", %s, %s, hkClassMember::%s, hkClassMember::%s, %d, %d, 0, HK_NULL },\r\n"
                                ,*puVar27,local_168,local_d8,local_978,local_970,
                                in_stack_fffffffffffff620,in_stack_fffffffffffff628);
            hkStringBuf::operator+=((hkStringBuf *)&local_318,local_8b8);
            local_d0 = 0;
            if (-1 < (int)local_cc) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
            }
            local_d8 = (char *)0x0;
            local_cc = 0x80000000;
            local_160 = 0;
            if (-1 < (int)local_15c) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_168,local_15c & 0x3fffffff);
            }
            iVar13 = iVar13 + 1;
          }
          hkStringBuf::operator+=((hkStringBuf *)&local_318,"\t};\r\n");
          uVar34 = (undefined4)((ulong)in_stack_fffffffffffff618 >> 0x20);
          uVar35 = (undefined4)((ulong)in_stack_fffffffffffff628 >> 0x20);
          if (0 < (int)local_960) {
            uVar22 = hkClass::getName(param_1);
            hkStringBuf::printf((char *)&local_558,"&%s_Default",uVar22);
            hkStringBuf::operator=((hkStringBuf *)&local_8b8,"\tnamespace\r\n\t{\r\n");
            local_288 = local_278;
            local_27c = 0x80000080;
            local_280 = 1;
            local_278[0] = 0;
            if (0 < (int)local_960) {
              lVar25 = 0;
              iVar13 = 0;
              do {
                puVar27 = (undefined8 *)
                          hkClass::getDeclaredMember(param_1,*(int *)(local_968 + lVar25));
                local_c8[0] = '\0';
                local_cc = 0x80000080;
                local_d0 = 1;
                uVar2 = *(undefined1 *)((long)puVar27 + 0x19);
                uVar12 = (uint)*(byte *)(puVar27 + 3);
                local_d8 = local_c8;
                hkStringBuf::operator=((hkStringBuf *)&local_d8,"");
                if ((uVar12 - 1 < 0x12) || (uVar12 == 0x1e)) {
                  if ((uVar12 - 0xc < 7) || (uVar12 == 1)) {
                    hkStringBuf::operator=((hkStringBuf *)&local_d8,"_");
                  }
                  lVar32 = hkClassMember::getClassMemberTypeProperties(uVar12);
                  hkStringBuf::operator+=((hkStringBuf *)&local_d8,*(char **)(lVar32 + 8));
                }
                else if ((uVar12 == 0x1f) || (uVar12 == 0x18)) {
                  lVar32 = hkClassMember::getClassMemberTypeProperties(uVar2);
                  hkStringBuf::operator=((hkStringBuf *)&local_d8,*(char **)(lVar32 + 8));
                }
                hkStringBuf::appendPrintf((char *)&local_288,"\t\t\t%s m_%s;\r\n",local_d8,*puVar27)
                ;
                local_d0 = 0;
                if (-1 < (int)local_cc) {
                  (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                            (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
                }
                iVar13 = iVar13 + 1;
                lVar25 = lVar25 + 4;
              } while (iVar13 < (int)local_960);
            }
            uVar12 = hkClass::getNumDeclaredMembers(param_1);
            uVar22 = hkClass::getName(param_1);
            iVar13 = 0;
            iVar14 = 0;
            hkStringBuf::appendPrintf
                      ((char *)&local_8b8,
                       "\t\tstruct %s_DefaultStruct\r\n\t\t{\r\n\t\t\tint s_defaultOffsets[%d];\r\n\t\t\ttypedef hkInt8 _hkBool;\r\n\t\t\ttypedef hkReal _hkVector4[4];\r\n\t\t\ttypedef hkReal _hkQuaternion[4];\r\n\t\t\ttypedef hkReal _hkMatrix3[12];\r\n\t\t\ttypedef hkReal _hkRotation[12];\r\n\t\t\ttypedef hkReal _hkQsTransform[12];\r\n\t\t\ttypedef hkReal _hkMatrix4[16];\r\n\t\t\ttypedef hkReal _hkTransform[16];\r\n%s\t\t};\r\n"
                       ,uVar22,(ulong)uVar12);
            local_1f8 = local_1e8;
            local_1ec = 0x80000080;
            local_168 = local_158;
            local_1f0 = 1;
            local_1e8[0] = 0;
            local_15c = 0x80000080;
            local_160 = 1;
            local_158[0] = 0;
LAB_011ae827:
            iVar17 = hkClass::getNumDeclaredMembers(param_1);
            puVar9 = local_168;
            puVar8 = local_1f8;
            uVar34 = (undefined4)((ulong)in_stack_fffffffffffff618 >> 0x20);
            uVar35 = (undefined4)((ulong)in_stack_fffffffffffff628 >> 0x20);
            if (iVar13 < iVar17) {
              if ((iVar14 < (int)local_960) && (*(int *)(local_968 + (long)iVar14 * 4) == iVar13)) {
                puVar27 = (undefined8 *)hkClass::getDeclaredMember(param_1,iVar13);
                uVar22 = hkClass::getName(param_1);
                hkStringBuf::appendPrintf
                          ((char *)&local_1f8,"HK_OFFSET_OF(%s_DefaultStruct,m_%s)",uVar22);
                hkStringBuf::operator+=((hkStringBuf *)&local_1f8,",");
                local_908[0] = 0;
                iVar17 = hkClass::getMemberIndexByName(param_1,(char *)*puVar27);
                hkClass::getDefault(param_1,iVar17,(hkTypedUnion *)local_908);
                local_cc = 0x80000080;
                local_d0 = 1;
                local_c8[0] = '\0';
                uVar2 = *(undefined1 *)((long)puVar27 + 0x19);
                uVar11 = *(undefined1 *)(puVar27 + 3);
LAB_011ae8fd:
                uVar33 = uVar2;
                local_d8 = local_c8;
                switch(uVar11) {
                default:
                  goto switchD_011ae97f_caseD_0;
                case 1:
                  pcVar3 = "&hidden=true";
                  if (local_8f8 == 0) {
                    pcVar3 = "&hidden=false";
                  }
                  hkStringBuf::operator=((hkStringBuf *)&local_d8,pcVar3 + 8);
                  goto LAB_011ae910;
                case 2:
                  hkStringBuf::printf((char *)&local_d8,&DAT_014e0dd1,
                                      (ulong)(uint)(int)(char)local_8f8);
                  goto LAB_011ae910;
                case 3:
                  uVar19 = (ulong)(uint)(int)(char)local_8f8;
                  break;
                case 4:
                  uVar19 = (ulong)local_8f8;
                  goto LAB_011aec89;
                case 5:
                  uVar19 = (ulong)(uint)(int)CONCAT11(uStack_8f7,local_8f8);
                  break;
                case 6:
                  uVar19 = (ulong)CONCAT11(uStack_8f7,local_8f8);
                  goto LAB_011aec89;
                case 7:
                  uVar19 = (ulong)CONCAT22(uStack_8f6,CONCAT11(uStack_8f7,local_8f8));
                  break;
                case 8:
                  uVar19 = (ulong)CONCAT22(uStack_8f6,CONCAT11(uStack_8f7,local_8f8));
LAB_011aec89:
                  hkStringBuf::printf((char *)&local_d8,&DAT_014450ba,uVar19);
                  goto LAB_011ae910;
                case 9:
                  hkStringBuf::printf((char *)&local_d8,&DAT_014450bd,
                                      CONCAT44(fStack_8f4,
                                               CONCAT22(uStack_8f6,CONCAT11(uStack_8f7,local_8f8))))
                  ;
                  goto LAB_011ae910;
                case 10:
                case 0x1e:
                  hkStringBuf::printf((char *)&local_d8,&DAT_014450c2,
                                      CONCAT44(fStack_8f4,
                                               CONCAT22(uStack_8f6,CONCAT11(uStack_8f7,local_8f8))))
                  ;
                  goto LAB_011ae910;
                case 0xb:
                  fVar18 = (float)CONCAT22(uStack_8f6,CONCAT11(uStack_8f7,local_8f8));
                  goto LAB_011aec1a;
                case 0xc:
                case 0xd:
                  hkStringBuf::printf((char *)&local_d8,
                                      (double)(float)CONCAT22(uStack_8f6,
                                                              CONCAT11(uStack_8f7,local_8f8)),
                                      (double)fStack_8f4,(double)local_8f0,(double)local_8ec,
                                      "{%ff, %ff, %ff, %ff}");
                  goto LAB_011ae910;
                case 0xe:
                case 0xf:
                case 0x10:
                  in_stack_fffffffffffff628 = (double)local_8d0;
                  hkStringBuf::printf((char *)&local_d8,
                                      (double)(float)CONCAT22(uStack_8f6,
                                                              CONCAT11(uStack_8f7,local_8f8)),
                                      (double)fStack_8f4,(double)local_8f0,(double)local_8ec,
                                      (double)local_8e8,(double)local_8e4,(double)local_8e0,
                                      (double)local_8dc,
                                      "{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}"
                                     );
                  goto LAB_011ae910;
                case 0x11:
                case 0x12:
                  in_stack_fffffffffffff628 = (double)local_8d0;
                  hkStringBuf::printf((char *)&local_d8,
                                      (double)(float)CONCAT22(uStack_8f6,
                                                              CONCAT11(uStack_8f7,local_8f8)),
                                      (double)fStack_8f4,(double)local_8f0,(double)local_8ec,
                                      (double)local_8e8,(double)local_8e4,(double)local_8e0,
                                      (double)local_8dc,
                                      "{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}"
                                     );
                  goto LAB_011ae910;
                case 0x18:
                case 0x1f:
                  goto switchD_011ae97f_caseD_18;
                case 0x20:
                  fVar18 = (float)((int)CONCAT11(uStack_8f7,local_8f8) << 0x10);
LAB_011aec1a:
                  hkStringBuf::printf((char *)&local_d8,(double)fVar18,&DAT_014e0dd6);
                  goto LAB_011ae910;
                }
                hkStringBuf::printf((char *)&local_d8,"%i",uVar19);
                goto LAB_011ae910;
              }
              hkStringBuf::operator+=((hkStringBuf *)&local_1f8,"-1,");
              goto LAB_011ae824;
            }
            uVar22 = hkClass::getName(param_1);
            uVar29 = hkClass::getName(param_1);
            hkStringBuf::appendPrintf
                      ((char *)&local_8b8,
                       "\t\tconst %s_DefaultStruct %s_Default =\r\n\t\t{\r\n\t\t\t{%s},\r\n\t\t\t%s\r\n\t\t};\r\n"
                       ,uVar29,uVar22,puVar8,puVar9);
            hkStringBuf::operator+=((hkStringBuf *)&local_8b8,"\t}\r\n");
            local_160 = 0;
            if (-1 < (int)local_15c) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_168,local_15c & 0x3fffffff);
            }
            local_168 = (undefined1 *)0x0;
            local_15c = 0x80000000;
            local_1f0 = 0;
            if (-1 < (int)local_1ec) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_1f8,local_1ec & 0x3fffffff);
            }
            local_1f8 = (undefined1 *)0x0;
            local_1ec = 0x80000000;
            local_280 = 0;
            if (-1 < (int)local_27c) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_288,local_27c & 0x3fffffff);
            }
            hkStringBuf::operator+=((hkStringBuf *)&local_318,local_8b8);
          }
          local_960 = 0;
          if (-1 < (int)local_95c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_968,local_95c << 2);
          }
        }
        uVar7 = local_558;
        uVar6 = local_5e8;
        uVar5 = local_678;
        uVar15 = hkClass::getNumDeclaredEnums(param_1);
        uVar4 = local_708;
        uVar16 = hkClass::getNumDeclaredInterfaces(param_1);
        uVar29 = local_798;
        uVar22 = local_828;
        uVar30 = hkClass::getName(param_1);
        uVar31 = hkClass::getName(param_1);
        hkStringBuf::printf((char *)&local_8b8,
                            "\thkClass %sClass(\r\n\t\t\"%s\",\r\n\t\t%s,\r\n\t\t0,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%s,\r\n\t\t%s\r\n\t);\r\n"
                            ,uVar31,uVar30,uVar22,uVar29,CONCAT44(uVar34,uVar16),uVar4,
                            CONCAT44(uVar35,uVar15),uVar5,uVar6,uVar7);
        hkStringBuf::operator+=((hkStringBuf *)&local_318,local_8b8);
        hkStringBuf::operator+=((hkStringBuf *)(this + 0xa0),local_318);
        local_310 = 0;
        if (-1 < (int)local_30c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_318,local_30c & 0x3fffffff);
        }
        local_318 = (char *)0x0;
        local_30c = 0x80000000;
        local_3a0 = 0;
        if (-1 < (int)local_39c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_3a8,local_39c & 0x3fffffff);
        }
        local_3a8 = (char *)0x0;
        local_39c = 0x80000000;
        local_430 = 0;
        if (-1 < (int)local_42c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_438,local_42c & 0x3fffffff);
        }
        local_438 = (char *)0x0;
        local_42c = 0x80000000;
        local_4c0 = 0;
        if (-1 < (int)local_4bc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_4c8,local_4bc & 0x3fffffff);
        }
        local_4c8 = (char *)0x0;
        local_4bc = 0x80000000;
        local_550 = 0;
        if (-1 < (int)local_54c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_558,local_54c & 0x3fffffff);
        }
        local_558 = 0;
        local_54c = 0x80000000;
        local_5e0 = 0;
        if (-1 < (int)local_5dc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_5e8,local_5dc & 0x3fffffff);
        }
        local_5e8 = 0;
        local_5dc = 0x80000000;
        local_670 = 0;
        if (-1 < (int)local_66c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_678,local_66c & 0x3fffffff);
        }
        local_678 = 0;
        local_66c = 0x80000000;
        local_700 = 0;
        if (-1 < (int)local_6fc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_708,local_6fc & 0x3fffffff);
        }
        local_708 = 0;
        local_6fc = 0x80000000;
        local_790 = 0;
        if (-1 < (int)local_78c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_798,local_78c & 0x3fffffff);
        }
        local_798 = 0;
        local_78c = 0x80000000;
        local_820 = 0;
        if (-1 < (int)local_81c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_828,local_81c & 0x3fffffff);
        }
        local_828 = 0;
        local_81c = 0x80000000;
      }
LAB_011ad90f:
      local_8b0 = 0;
      if (-1 < (int)local_8ac) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_8b8,local_8ac & 0x3fffffff);
      }
    }
    else {
      lVar25 = hkClass::getParent(param_1);
      if (lVar25 != 0) {
        phVar26 = (hkClass *)hkClass::getParent(param_1);
        defineClassClass(this,phVar26);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
switchD_011ae97f_caseD_18:
  uVar2 = 0;
  uVar11 = uVar33;
  goto LAB_011ae8fd;
switchD_011ae97f_caseD_0:
LAB_011ae910:
  in_stack_fffffffffffff618 = (char *)0x0;
  iVar14 = iVar14 + 1;
  hkStringBuf::appendJoin
            ((hkStringBuf *)&local_168,local_d8,",",(char *)0x0,(char *)0x0,(char *)0x0,(char *)0x0)
  ;
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
  }
LAB_011ae824:
  iVar13 = iVar13 + 1;
  goto LAB_011ae827;
}

