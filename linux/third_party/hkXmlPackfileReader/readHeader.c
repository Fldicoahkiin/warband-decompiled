// hkXmlPackfileReader::readHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&)  Linux 0x11b5a30

/* hkXmlPackfileReader::readHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&) */

undefined8 __thiscall
hkXmlPackfileReader::readHeader
          (hkXmlPackfileReader *this,hkStreamReader *param_1,XmlPackfileHeader *param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  StartElement *pSVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 *in_FS_OFFSET;
  bool bVar14;
  StartElement *local_d8 [2];
  char *local_c8;
  char *local_c0;
  hkStringMap local_b8 [32];
  hkXmlObjectReader local_98 [32];
  undefined **local_78 [5];
  int local_50;
  int local_4c;
  int local_48;
  
  hkXmlParser::hkXmlParser((hkXmlParser *)local_78);
  local_78[0] = &PTR_FUN_019bb690;
  local_50 = 0;
  local_4c = 0;
  local_48 = 1;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_b8);
  hkXmlObjectReader::hkXmlObjectReader(local_98,(hkXmlParser *)local_78,local_b8);
  iVar7 = hkXmlParser::nextNode((hkXmlParser *)local_78,(Node **)local_d8,param_1);
  pSVar5 = local_d8[0];
  if (iVar7 != 0) goto LAB_011b5abd;
  if (local_48 != 0) goto LAB_011b5b38;
  iVar7 = *(int *)(local_d8[0] + 0xc);
  if (iVar7 == 1) {
    pcVar10 = (char *)hkXmlParser::StartElement::getAttribute(local_d8[0],"class",(char *)0x0);
    if ((local_50 != 0) ||
       ((((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0 &&
         (iVar7 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe),
                                   "hkobject"), iVar7 == 0)) &&
        ((pcVar10 == (char *)0x0 ||
         ((((iVar7 = hkString::strCmp(pcVar10,"hkClass"), iVar7 == 0 ||
            (iVar7 = hkString::strCmp(pcVar10,"hkClassMember"), iVar7 == 0)) ||
           (iVar7 = hkString::strCmp(pcVar10,"hkClassEnum"), iVar7 == 0)) ||
          (iVar7 = hkString::strCmp(pcVar10,"hkClassEnumItem"), iVar7 == 0)))))))) {
      local_50 = local_50 + 1;
      if (((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
         (iVar7 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe),
                                   "hkparam"), iVar7 == 0)) {
        pcVar10 = (char *)hkXmlParser::StartElement::getAttribute(pSVar5,"name",(char *)0x0);
        iVar7 = hkString::strCmp("attributes",pcVar10);
        if (iVar7 == 0) {
          local_50 = local_50 + -1;
          local_48 = local_48 + 1;
          local_c8 = (char *)0x0;
          iVar7 = hkXmlParser::expandNode
                            ((hkXmlParser *)local_78,pSVar5,(hkTree *)&local_c8,param_1);
          local_48 = local_48 + -1;
          if (*(short *)(pSVar5 + 10) != 0) {
            do {
              uVar2 = *(uint *)(pSVar5 + 8);
              LOCK();
              bVar14 = uVar2 == *(uint *)(pSVar5 + 8);
              if (bVar14) {
                *(uint *)(pSVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar14);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*(long *)pSVar5 + 0x20))(pSVar5);
            }
          }
          if (iVar7 == 0) {
            iVar9 = hkXmlParser::nextNode((hkXmlParser *)local_78,(Node **)local_d8,param_1);
            pSVar5 = local_d8[0];
            if (iVar9 == 0) {
              if (local_48 == 0) {
                if (*(int *)(local_d8[0] + 0xc) == 1) {
                  pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                              (local_d8[0],"class",(char *)0x0);
                  if ((local_50 == 0) &&
                     ((((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) == (char *)0x0 ||
                       (iVar9 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                         0xfffffffffffffffe),"hkobject"), iVar9 != 0
                       )) || (((pcVar10 != (char *)0x0 &&
                               (((iVar9 = hkString::strCmp(pcVar10,"hkClass"), iVar9 != 0 &&
                                 (iVar9 = hkString::strCmp(pcVar10,"hkClassMember"), iVar9 != 0)) &&
                                (iVar9 = hkString::strCmp(pcVar10,"hkClassEnum"), iVar9 != 0)))) &&
                              (iVar9 = hkString::strCmp(pcVar10,"hkClassEnumItem"), iVar9 != 0))))))
                  {
                    if (local_4c != 0) {
                      if ((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) {
                        iVar9 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                         0xfffffffffffffffe),"hkobject");
                        if ((iVar9 == 0) && (pcVar10 != (char *)0x0)) {
                          iVar9 = hkString::strCmp(pcVar10,"hkClass");
                          if (iVar9 != 0) {
                            iVar9 = hkString::strCmp(pcVar10,"hkClassMember");
                            if (iVar9 != 0) {
                              iVar9 = hkString::strCmp(pcVar10,"hkClassEnum");
                              if ((iVar9 != 0) &&
                                 (iVar9 = hkString::strCmp(pcVar10,"hkClassEnumItem"), iVar9 != 0))
                              goto LAB_011b6326;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    local_50 = local_50 + 1;
                    if ((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) {
                      iVar9 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                       0xfffffffffffffffe),"hkparam");
                      if (iVar9 == 0) {
                        pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                                    (pSVar5,"name",(char *)0x0);
                        iVar9 = hkString::strCmp("attributes",pcVar10);
                        if (iVar9 == 0) {
                          local_50 = local_50 + -1;
LAB_011b6326:
                          iVar7 = FUN_011b19a0(local_78,pSVar5,local_d8,param_1);
                        }
                      }
                    }
                  }
                }
                else if ((*(int *)(local_d8[0] + 0xc) == 2) && (local_50 != 0)) {
                  local_50 = local_50 + -1;
                }
              }
            }
            else {
              iVar7 = iVar9;
            }
          }
          if (local_c8 != (char *)0x0) {
            puVar3 = *(undefined8 **)(local_c8 + 0x10);
            pcVar10 = local_c8;
            if (puVar3 != (undefined8 *)0x0) {
              pcVar11 = (char *)*puVar3;
              if (local_c8 == (char *)*puVar3) {
                *puVar3 = 0;
              }
              else {
                for (; local_c8 != *(char **)(pcVar11 + 8); pcVar11 = *(char **)(pcVar11 + 8)) {
                }
                *(undefined8 *)(pcVar11 + 8) = *(undefined8 *)(local_c8 + 8);
              }
              local_c8[0x10] = '\0';
              local_c8[0x11] = '\0';
              local_c8[0x12] = '\0';
              local_c8[0x13] = '\0';
              local_c8[0x14] = '\0';
              local_c8[0x15] = '\0';
              local_c8[0x16] = '\0';
              local_c8[0x17] = '\0';
            }
            do {
              for (pcVar11 = pcVar10; *(char **)pcVar11 != (char *)0x0; pcVar11 = *(char **)pcVar11)
              {
              }
              if (*(char **)(pcVar11 + 8) == (char *)0x0) {
                pcVar13 = *(char **)(pcVar11 + 0x10);
                pcVar10 = pcVar13;
              }
              else {
                pcVar13 = *(char **)(pcVar11 + 0x10);
                pcVar10 = *(char **)(pcVar11 + 8);
              }
              if (pcVar13 != (char *)0x0) {
                pcVar13[0] = '\0';
                pcVar13[1] = '\0';
                pcVar13[2] = '\0';
                pcVar13[3] = '\0';
                pcVar13[4] = '\0';
                pcVar13[5] = '\0';
                pcVar13[6] = '\0';
                pcVar13[7] = '\0';
              }
              plVar4 = *(long **)(pcVar11 + 0x18);
              if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
                do {
                  uVar2 = *(uint *)(plVar4 + 1);
                  LOCK();
                  bVar14 = uVar2 == *(uint *)(plVar4 + 1);
                  if (bVar14) {
                    *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar14);
                if ((short)(uVar2 - 1) == 0) {
                  (**(code **)(*plVar4 + 0x20))();
                }
              }
              pcVar11[0x18] = '\0';
              pcVar11[0x19] = '\0';
              pcVar11[0x1a] = '\0';
              pcVar11[0x1b] = '\0';
              pcVar11[0x1c] = '\0';
              pcVar11[0x1d] = '\0';
              pcVar11[0x1e] = '\0';
              pcVar11[0x1f] = '\0';
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pcVar11,0x20);
            } while (pcVar10 != (char *)0x0);
          }
          goto LAB_011b5abd;
        }
      }
LAB_011b5b38:
      iVar7 = *(int *)(local_d8[0] + 0xc);
      goto LAB_011b5b40;
    }
    if ((((local_4c == 0) ||
         ((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) == (char *)0x0)) ||
        (iVar7 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe),
                                  "hkobject"), iVar7 != 0)) ||
       (((pcVar10 == (char *)0x0 || (iVar7 = hkString::strCmp(pcVar10,"hkClass"), iVar7 == 0)) ||
        ((iVar7 = hkString::strCmp(pcVar10,"hkClassMember"), iVar7 == 0 ||
         ((iVar7 = hkString::strCmp(pcVar10,"hkClassEnum"), iVar7 == 0 ||
          (iVar7 = hkString::strCmp(pcVar10,"hkClassEnumItem"), iVar7 == 0))))))))
    goto LAB_011b5b38;
    local_48 = local_48 + 1;
    local_c8 = (char *)0x0;
    iVar7 = hkXmlParser::expandNode((hkXmlParser *)local_78,pSVar5,(hkTree *)&local_c8,param_1);
    local_48 = local_48 + -1;
    if (*(short *)(pSVar5 + 10) != 0) {
      do {
        uVar2 = *(uint *)(pSVar5 + 8);
        LOCK();
        bVar14 = uVar2 == *(uint *)(pSVar5 + 8);
        if (bVar14) {
          *(uint *)(pSVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar14);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)pSVar5 + 0x20))(pSVar5);
      }
    }
    if (iVar7 == 0) {
      iVar7 = FUN_011b3170(local_78,local_d8,param_1);
    }
    if (local_c8 != (char *)0x0) {
      puVar3 = *(undefined8 **)(local_c8 + 0x10);
      pcVar10 = local_c8;
      if (puVar3 != (undefined8 *)0x0) {
        pcVar11 = (char *)*puVar3;
        if (local_c8 == (char *)*puVar3) {
          *puVar3 = 0;
        }
        else {
          for (; local_c8 != *(char **)(pcVar11 + 8); pcVar11 = *(char **)(pcVar11 + 8)) {
          }
          *(undefined8 *)(pcVar11 + 8) = *(undefined8 *)(local_c8 + 8);
        }
        local_c8[0x10] = '\0';
        local_c8[0x11] = '\0';
        local_c8[0x12] = '\0';
        local_c8[0x13] = '\0';
        local_c8[0x14] = '\0';
        local_c8[0x15] = '\0';
        local_c8[0x16] = '\0';
        local_c8[0x17] = '\0';
      }
      do {
        for (pcVar11 = pcVar10; *(char **)pcVar11 != (char *)0x0; pcVar11 = *(char **)pcVar11) {
        }
        pcVar13 = *(char **)(pcVar11 + 0x10);
        pcVar10 = *(char **)(pcVar11 + 8);
        if (*(char **)(pcVar11 + 8) == (char *)0x0) {
          pcVar10 = pcVar13;
        }
        if (pcVar13 != (char *)0x0) {
          pcVar13[0] = '\0';
          pcVar13[1] = '\0';
          pcVar13[2] = '\0';
          pcVar13[3] = '\0';
          pcVar13[4] = '\0';
          pcVar13[5] = '\0';
          pcVar13[6] = '\0';
          pcVar13[7] = '\0';
        }
        plVar4 = *(long **)(pcVar11 + 0x18);
        if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(plVar4 + 1);
            LOCK();
            bVar14 = uVar2 == *(uint *)(plVar4 + 1);
            if (bVar14) {
              *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar14);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*plVar4 + 0x20))();
          }
        }
        pcVar11[0x18] = '\0';
        pcVar11[0x19] = '\0';
        pcVar11[0x1a] = '\0';
        pcVar11[0x1b] = '\0';
        pcVar11[0x1c] = '\0';
        pcVar11[0x1d] = '\0';
        pcVar11[0x1e] = '\0';
        pcVar11[0x1f] = '\0';
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pcVar11,0x20);
      } while (pcVar10 != (char *)0x0);
    }
LAB_011b5abd:
    if (iVar7 != 1) goto LAB_011b5b38;
  }
  else {
    if (iVar7 == 2) {
      if (local_50 != 0) {
        local_50 = local_50 + -1;
        iVar7 = *(int *)(local_d8[0] + 0xc);
        goto LAB_011b5b40;
      }
    }
    else {
LAB_011b5b40:
      pSVar5 = local_d8[0];
      if ((iVar7 == 1) &&
         ((char *)(*(ulong *)(local_d8[0] + 0x10) & 0xfffffffffffffffe) != (char *)0x0)) {
        iVar7 = hkString::strCmp((char *)(*(ulong *)(local_d8[0] + 0x10) & 0xfffffffffffffffe),
                                 "hkpackfile");
        if (iVar7 == 0) {
          pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                      (pSVar5,"toplevelobject",(char *)0x0);
          if (pcVar10 != (char *)0x0) {
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 0x10),pcVar10);
          }
          pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                      (pSVar5,"classversion",(char *)0x0);
          if (pcVar10 == (char *)0x0) {
LAB_011b5f38:
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 8),"Havok-3.0.0");
          }
          else {
            iVar7 = hkString::atoi(pcVar10,0);
            *(int *)param_2 = iVar7;
            if (iVar7 == 1) goto LAB_011b5f38;
            if ((iVar7 < 1) || (0xb < iVar7)) {
LAB_011b5f18:
              if (local_d8[0] != (StartElement *)0x0) {
                (**(code **)(*(long *)local_d8[0] + 8))();
              }
              goto LAB_011b5ac8;
            }
            pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                        (pSVar5,"contentsversion",(char *)0x0);
            if (pcVar10 == (char *)0x0) {
              pcVar10 = "Havok-3.1.0";
            }
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 8),pcVar10);
            if (9 < *(int *)param_2) {
              pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                          (pSVar5,"maxpredicate",(char *)0x0);
              if (pcVar10 != (char *)0x0) {
                uVar8 = hkString::atoi(pcVar10,0);
                *(short *)(param_2 + 0x18) = (short)uVar8;
                pcVar10 = (char *)hkXmlParser::StartElement::getAttribute
                                            (pSVar5,"predicates",(char *)0x0);
                if (pcVar10 != (char *)0x0) {
                  uVar12 = hkString::strLen(pcVar10);
                  if ((*pcVar10 == '\"') && (pcVar10[(long)(int)uVar12 + -1] == '\"')) {
                    pcVar11 = pcVar10 + 1;
                    pcVar10 = pcVar10 + (long)(int)uVar12 + -1;
                    if (pcVar11 < pcVar10) {
                      do {
                        pcVar13 = pcVar11;
                        if (pcVar11 != pcVar10) {
                          cVar1 = *pcVar11;
                          while ((cVar1 != ',' && (pcVar13 = pcVar13 + 1, pcVar10 != pcVar13))) {
                            cVar1 = *pcVar13;
                          }
                        }
                        local_c8 = pcVar11;
                        local_c0 = pcVar13;
                        uVar6 = hkSubString::getInt((hkSubString *)&local_c8);
                        uVar2 = *(uint *)(param_2 + 0x28);
                        if (uVar2 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     param_2 + 0x20,2);
                          uVar2 = *(uint *)(param_2 + 0x28);
                        }
                        pcVar11 = pcVar13 + 1;
                        *(undefined2 *)(*(long *)(param_2 + 0x20) + (long)(int)uVar2 * 2) = uVar6;
                        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
                      } while (pcVar11 < pcVar10);
                    }
                  }
                  goto LAB_011b5f48;
                }
              }
              goto LAB_011b5f18;
            }
          }
LAB_011b5f48:
          if (local_d8[0] != (StartElement *)0x0) {
            (**(code **)(*(long *)local_d8[0] + 8))();
          }
          uVar12 = 0;
          goto LAB_011b5acd;
        }
        if (local_d8[0] == (StartElement *)0x0) goto LAB_011b5ac8;
      }
    }
    (**(code **)(*(long *)local_d8[0] + 8))(local_d8[0]);
  }
LAB_011b5ac8:
  uVar12 = 1;
LAB_011b5acd:
  hkXmlObjectReader::~hkXmlObjectReader(local_98);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_b8);
  local_78[0] = &PTR_FUN_019bb690;
  hkXmlParser::~hkXmlParser((hkXmlParser *)local_78);
  return uVar12;
}

