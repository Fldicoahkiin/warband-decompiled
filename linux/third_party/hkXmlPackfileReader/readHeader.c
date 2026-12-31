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
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 *in_FS_OFFSET;
  bool bVar13;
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
    pcVar9 = (char *)hkXmlParser::StartElement::getAttribute(local_d8[0],"class",(char *)0x0);
    if ((local_50 != 0) ||
       ((((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0 &&
         (iVar7 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe),
                                   "hkobject"), iVar7 == 0)) &&
        ((pcVar9 == (char *)0x0 ||
         ((((iVar7 = hkString::strCmp(pcVar9,"hkClass"), iVar7 == 0 ||
            (iVar7 = hkString::strCmp(pcVar9,"hkClassMember"), iVar7 == 0)) ||
           (iVar7 = hkString::strCmp(pcVar9,"hkClassEnum"), iVar7 == 0)) ||
          (iVar7 = hkString::strCmp(pcVar9,"hkClassEnumItem"), iVar7 == 0)))))))) {
      local_50 = local_50 + 1;
      if (((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
         (iVar7 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe),
                                   "hkparam"), iVar7 == 0)) {
        pcVar9 = (char *)hkXmlParser::StartElement::getAttribute(pSVar5,"name",(char *)0x0);
        iVar7 = hkString::strCmp("attributes",pcVar9);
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
              bVar13 = uVar2 == *(uint *)(pSVar5 + 8);
              if (bVar13) {
                *(uint *)(pSVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar13);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*(long *)pSVar5 + 0x20))(pSVar5);
            }
          }
          if (iVar7 == 0) {
            iVar8 = hkXmlParser::nextNode((hkXmlParser *)local_78,(Node **)local_d8,param_1);
            pSVar5 = local_d8[0];
            if (iVar8 == 0) {
              if (local_48 == 0) {
                if (*(int *)(local_d8[0] + 0xc) == 1) {
                  pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                             (local_d8[0],"class",(char *)0x0);
                  if ((local_50 == 0) &&
                     ((((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) == (char *)0x0 ||
                       (iVar8 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                         0xfffffffffffffffe),"hkobject"), iVar8 != 0
                       )) || (((pcVar9 != (char *)0x0 &&
                               (((iVar8 = hkString::strCmp(pcVar9,"hkClass"), iVar8 != 0 &&
                                 (iVar8 = hkString::strCmp(pcVar9,"hkClassMember"), iVar8 != 0)) &&
                                (iVar8 = hkString::strCmp(pcVar9,"hkClassEnum"), iVar8 != 0)))) &&
                              (iVar8 = hkString::strCmp(pcVar9,"hkClassEnumItem"), iVar8 != 0))))))
                  {
                    if (local_4c != 0) {
                      if ((char *)(*(ulong *)(pSVar5 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) {
                        iVar8 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                         0xfffffffffffffffe),"hkobject");
                        if ((iVar8 == 0) && (pcVar9 != (char *)0x0)) {
                          iVar8 = hkString::strCmp(pcVar9,"hkClass");
                          if (iVar8 != 0) {
                            iVar8 = hkString::strCmp(pcVar9,"hkClassMember");
                            if (iVar8 != 0) {
                              iVar8 = hkString::strCmp(pcVar9,"hkClassEnum");
                              if ((iVar8 != 0) &&
                                 (iVar8 = hkString::strCmp(pcVar9,"hkClassEnumItem"), iVar8 != 0))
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
                      iVar8 = hkString::strCmp((char *)(*(ulong *)(pSVar5 + 0x10) &
                                                       0xfffffffffffffffe),"hkparam");
                      if (iVar8 == 0) {
                        pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                                   (pSVar5,"name",(char *)0x0);
                        iVar8 = hkString::strCmp("attributes",pcVar9);
                        if (iVar8 == 0) {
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
              iVar7 = iVar8;
            }
          }
          if (local_c8 != (char *)0x0) {
            puVar3 = *(undefined8 **)(local_c8 + 0x10);
            pcVar9 = local_c8;
            if (puVar3 != (undefined8 *)0x0) {
              pcVar10 = (char *)*puVar3;
              if (local_c8 == (char *)*puVar3) {
                *puVar3 = 0;
              }
              else {
                for (; local_c8 != *(char **)(pcVar10 + 8); pcVar10 = *(char **)(pcVar10 + 8)) {
                }
                *(undefined8 *)(pcVar10 + 8) = *(undefined8 *)(local_c8 + 8);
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
              for (pcVar10 = pcVar9; *(char **)pcVar10 != (char *)0x0; pcVar10 = *(char **)pcVar10)
              {
              }
              if (*(char **)(pcVar10 + 8) == (char *)0x0) {
                pcVar12 = *(char **)(pcVar10 + 0x10);
                pcVar9 = pcVar12;
              }
              else {
                pcVar12 = *(char **)(pcVar10 + 0x10);
                pcVar9 = *(char **)(pcVar10 + 8);
              }
              if (pcVar12 != (char *)0x0) {
                pcVar12[0] = '\0';
                pcVar12[1] = '\0';
                pcVar12[2] = '\0';
                pcVar12[3] = '\0';
                pcVar12[4] = '\0';
                pcVar12[5] = '\0';
                pcVar12[6] = '\0';
                pcVar12[7] = '\0';
              }
              plVar4 = *(long **)(pcVar10 + 0x18);
              if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
                do {
                  uVar2 = *(uint *)(plVar4 + 1);
                  LOCK();
                  bVar13 = uVar2 == *(uint *)(plVar4 + 1);
                  if (bVar13) {
                    *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar13);
                if ((short)(uVar2 - 1) == 0) {
                  (**(code **)(*plVar4 + 0x20))();
                }
              }
              pcVar10[0x18] = '\0';
              pcVar10[0x19] = '\0';
              pcVar10[0x1a] = '\0';
              pcVar10[0x1b] = '\0';
              pcVar10[0x1c] = '\0';
              pcVar10[0x1d] = '\0';
              pcVar10[0x1e] = '\0';
              pcVar10[0x1f] = '\0';
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pcVar10,0x20);
            } while (pcVar9 != (char *)0x0);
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
       (((pcVar9 == (char *)0x0 || (iVar7 = hkString::strCmp(pcVar9,"hkClass"), iVar7 == 0)) ||
        ((iVar7 = hkString::strCmp(pcVar9,"hkClassMember"), iVar7 == 0 ||
         ((iVar7 = hkString::strCmp(pcVar9,"hkClassEnum"), iVar7 == 0 ||
          (iVar7 = hkString::strCmp(pcVar9,"hkClassEnumItem"), iVar7 == 0)))))))) goto LAB_011b5b38;
    local_48 = local_48 + 1;
    local_c8 = (char *)0x0;
    iVar7 = hkXmlParser::expandNode((hkXmlParser *)local_78,pSVar5,(hkTree *)&local_c8,param_1);
    local_48 = local_48 + -1;
    if (*(short *)(pSVar5 + 10) != 0) {
      do {
        uVar2 = *(uint *)(pSVar5 + 8);
        LOCK();
        bVar13 = uVar2 == *(uint *)(pSVar5 + 8);
        if (bVar13) {
          *(uint *)(pSVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)pSVar5 + 0x20))(pSVar5);
      }
    }
    if (iVar7 == 0) {
      iVar7 = FUN_011b3170(local_78,local_d8,param_1);
    }
    if (local_c8 != (char *)0x0) {
      puVar3 = *(undefined8 **)(local_c8 + 0x10);
      pcVar9 = local_c8;
      if (puVar3 != (undefined8 *)0x0) {
        pcVar10 = (char *)*puVar3;
        if (local_c8 == (char *)*puVar3) {
          *puVar3 = 0;
        }
        else {
          for (; local_c8 != *(char **)(pcVar10 + 8); pcVar10 = *(char **)(pcVar10 + 8)) {
          }
          *(undefined8 *)(pcVar10 + 8) = *(undefined8 *)(local_c8 + 8);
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
        for (pcVar10 = pcVar9; *(char **)pcVar10 != (char *)0x0; pcVar10 = *(char **)pcVar10) {
        }
        pcVar12 = *(char **)(pcVar10 + 0x10);
        pcVar9 = *(char **)(pcVar10 + 8);
        if (*(char **)(pcVar10 + 8) == (char *)0x0) {
          pcVar9 = pcVar12;
        }
        if (pcVar12 != (char *)0x0) {
          pcVar12[0] = '\0';
          pcVar12[1] = '\0';
          pcVar12[2] = '\0';
          pcVar12[3] = '\0';
          pcVar12[4] = '\0';
          pcVar12[5] = '\0';
          pcVar12[6] = '\0';
          pcVar12[7] = '\0';
        }
        plVar4 = *(long **)(pcVar10 + 0x18);
        if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(plVar4 + 1);
            LOCK();
            bVar13 = uVar2 == *(uint *)(plVar4 + 1);
            if (bVar13) {
              *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*plVar4 + 0x20))();
          }
        }
        pcVar10[0x18] = '\0';
        pcVar10[0x19] = '\0';
        pcVar10[0x1a] = '\0';
        pcVar10[0x1b] = '\0';
        pcVar10[0x1c] = '\0';
        pcVar10[0x1d] = '\0';
        pcVar10[0x1e] = '\0';
        pcVar10[0x1f] = '\0';
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pcVar10,0x20);
      } while (pcVar9 != (char *)0x0);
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
          pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                     (pSVar5,"toplevelobject",(char *)0x0);
          if (pcVar9 != (char *)0x0) {
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 0x10),pcVar9);
          }
          pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                     (pSVar5,"classversion",(char *)0x0);
          if (pcVar9 == (char *)0x0) {
LAB_011b5f38:
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 8),"Havok-3.0.0");
          }
          else {
            iVar7 = hkString::atoi(pcVar9,0);
            *(int *)param_2 = iVar7;
            if (iVar7 == 1) goto LAB_011b5f38;
            if ((iVar7 < 1) || (0xb < iVar7)) {
LAB_011b5f18:
              if (local_d8[0] != (StartElement *)0x0) {
                (**(code **)(*(long *)local_d8[0] + 8))();
              }
              goto LAB_011b5ac8;
            }
            pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                       (pSVar5,"contentsversion",(char *)0x0);
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "Havok-3.1.0";
            }
            hkStringPtr::operator=((hkStringPtr *)(param_2 + 8),pcVar9);
            if (9 < *(int *)param_2) {
              pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                         (pSVar5,"maxpredicate",(char *)0x0);
              if (pcVar9 != (char *)0x0) {
                uVar6 = hkString::atoi(pcVar9,0);
                *(undefined2 *)(param_2 + 0x18) = uVar6;
                pcVar9 = (char *)hkXmlParser::StartElement::getAttribute
                                           (pSVar5,"predicates",(char *)0x0);
                if (pcVar9 != (char *)0x0) {
                  iVar7 = hkString::strLen(pcVar9);
                  if ((*pcVar9 == '\"') && (pcVar9[(long)iVar7 + -1] == '\"')) {
                    pcVar10 = pcVar9 + 1;
                    pcVar9 = pcVar9 + (long)iVar7 + -1;
                    if (pcVar10 < pcVar9) {
                      do {
                        pcVar12 = pcVar10;
                        if (pcVar10 != pcVar9) {
                          cVar1 = *pcVar10;
                          while ((cVar1 != ',' && (pcVar12 = pcVar12 + 1, pcVar9 != pcVar12))) {
                            cVar1 = *pcVar12;
                          }
                        }
                        local_c8 = pcVar10;
                        local_c0 = pcVar12;
                        uVar6 = hkSubString::getInt((hkSubString *)&local_c8);
                        uVar2 = *(uint *)(param_2 + 0x28);
                        if (uVar2 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     param_2 + 0x20,2);
                          uVar2 = *(uint *)(param_2 + 0x28);
                        }
                        pcVar10 = pcVar12 + 1;
                        *(undefined2 *)(*(long *)(param_2 + 0x20) + (long)(int)uVar2 * 2) = uVar6;
                        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
                      } while (pcVar10 < pcVar9);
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
          uVar11 = 0;
          goto LAB_011b5acd;
        }
        if (local_d8[0] == (StartElement *)0x0) goto LAB_011b5ac8;
      }
    }
    (**(code **)(*(long *)local_d8[0] + 8))(local_d8[0]);
  }
LAB_011b5ac8:
  uVar11 = 1;
LAB_011b5acd:
  hkXmlObjectReader::~hkXmlObjectReader(local_98);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_b8);
  local_78[0] = &PTR_FUN_019bb690;
  hkXmlParser::~hkXmlParser((hkXmlParser *)local_78);
  return uVar11;
}

