// hkXmlParser::expandNode(hkXmlParser::StartElement*, hkTree<hkRefPtr<hkXmlParser::Node>>&, hkStreamReader*)  Linux 0x1376940

/* hkXmlParser::expandNode(hkXmlParser::StartElement*, hkTree<hkRefPtr<hkXmlParser::Node> >&,
   hkStreamReader*) */

undefined8 __thiscall
hkXmlParser::expandNode
          (hkXmlParser *this,StartElement *param_1,hkTree *param_2,hkStreamReader *param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *in_FS_OFFSET;
  bool bVar13;
  long *local_68 [2];
  hkIstream local_58 [40];
  
  hkIstream::hkIstream(local_58,param_3);
  puVar7 = *(undefined8 **)param_2;
  if (puVar7 != (undefined8 *)0x0) {
    puVar11 = (undefined8 *)puVar7[2];
    if (puVar11 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)*puVar11;
      if (puVar7 == (undefined8 *)*puVar11) {
        *puVar11 = 0;
      }
      else {
        while (puVar7 != (undefined8 *)puVar4[1]) {
          puVar4 = (undefined8 *)puVar4[1];
        }
        puVar4[1] = puVar7[1];
      }
      puVar7[2] = 0;
    }
    do {
      puVar11 = puVar7;
      while ((undefined8 *)*puVar11 != (undefined8 *)0x0) {
        puVar11 = (undefined8 *)*puVar11;
      }
      if ((undefined8 *)puVar11[1] == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)puVar11[2];
        puVar7 = puVar4;
      }
      else {
        puVar4 = (undefined8 *)puVar11[2];
        puVar7 = (undefined8 *)puVar11[1];
      }
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
      }
      plVar5 = (long *)puVar11[3];
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar13 = uVar1 == *(uint *)(plVar5 + 1);
          if (bVar13) {
            *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      puVar11[3] = 0;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar11,0x20);
    } while (puVar7 != (undefined8 *)0x0);
    *(undefined8 *)param_2 = 0;
  }
  if (param_1 == (StartElement *)0x0) {
    plVar5 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *plVar5 = 0;
    plVar5[1] = 0;
    plVar5[2] = 0;
  }
  else {
    if (*(short *)(param_1 + 10) != 0) {
      do {
        uVar1 = *(uint *)(param_1 + 8);
        LOCK();
        bVar13 = uVar1 == *(uint *)(param_1 + 8);
        if (bVar13) {
          *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
    }
    plVar5 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *plVar5 = 0;
    plVar5[1] = 0;
    plVar5[2] = 0;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        uVar1 = *(uint *)(param_1 + 8);
        LOCK();
        bVar13 = uVar1 == *(uint *)(param_1 + 8);
        if (bVar13) {
          *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
    }
  }
  plVar5[3] = (long)param_1;
  plVar5[2] = 0;
  lVar8 = *(long *)param_2;
  if (*(long *)param_2 == 0) {
    *(long **)param_2 = plVar5;
  }
  else {
    while (*(long *)(lVar8 + 8) != 0) {
      lVar8 = *(long *)(lVar8 + 8);
    }
    *(long **)(lVar8 + 8) = plVar5;
  }
  if ((param_1 != (StartElement *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar13 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar13) {
        *(uint *)(param_1 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  do {
    local_68[0] = (long *)0x0;
LAB_01376b68:
    while( true ) {
      iVar3 = (**(code **)(*(long *)this + 0x28))(this,local_68,param_3);
      plVar2 = local_68[0];
      if (iVar3 != 0) {
        lVar8 = plVar5[3];
        uVar12 = 1;
        if (*(int *)(lVar8 + 0xc) != 1) {
          lVar8 = 0;
        }
        hkStringPtr::printf((char *)(this + 0x20),"Missing closing tag of \'%s\'",
                            *(ulong *)(lVar8 + 0x10) & 0xfffffffffffffffe);
        goto LAB_01376e3e;
      }
      uVar12 = 0;
      if (local_68[0] == (long *)0x0) goto LAB_01376e3e;
      iVar3 = *(int *)((long)local_68[0] + 0xc);
      if (iVar3 != 2) break;
      lVar8 = plVar5[3];
      if (*(int *)(lVar8 + 0xc) != 1) {
LAB_01376e1f:
        uVar12 = 1;
        hkStringPtr::printf((char *)(this + 0x20),"Unexpected end tag \'%s\'",
                            plVar2[2] & 0xfffffffffffffffe);
        goto LAB_01376e3e;
      }
      pcVar10 = (char *)(*(ulong *)(lVar8 + 0x10) & 0xfffffffffffffffe);
      pcVar9 = (char *)(local_68[0][2] & 0xfffffffffffffffe);
      if ((pcVar9 != (char *)0x0) && (pcVar10 != (char *)0x0)) {
        iVar3 = hkString::strCmp(pcVar10,pcVar9);
        if (iVar3 != 0) {
          pcVar9 = (char *)(plVar2[2] & 0xfffffffffffffffe);
          pcVar10 = (char *)(*(ulong *)(lVar8 + 0x10) & 0xfffffffffffffffe);
          goto LAB_01376ed2;
        }
        if (*(int *)(lVar8 + 0xc) != 1) goto LAB_01376e1f;
        plVar5 = (long *)plVar5[2];
        if (local_68[0] != (long *)0x0) goto LAB_01376fb4;
      }
      else {
        if ((pcVar10 != (char *)0x0) || (pcVar9 != (char *)0x0)) {
LAB_01376ed2:
          uVar12 = 1;
          hkStringPtr::printf((char *)(this + 0x20),"Expected tag to end \'%s\' but got \'%s\'",
                              pcVar10,pcVar9);
          goto LAB_01376e3e;
        }
        plVar5 = (long *)plVar5[2];
LAB_01376fb4:
        (**(code **)(*local_68[0] + 8))(local_68[0]);
      }
      if (plVar5 == (long *)0x0) {
        uVar12 = 0;
LAB_01376e3e:
        hkIstream::~hkIstream(local_58);
        return uVar12;
      }
    }
    if (iVar3 != 3) {
      if (iVar3 == 1) {
        if (*(short *)((long)local_68[0] + 10) != 0) {
          do {
            uVar1 = *(uint *)(local_68[0] + 1);
            LOCK();
            bVar13 = uVar1 == *(uint *)(local_68[0] + 1);
            if (bVar13) {
              *(uint *)(local_68[0] + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
        }
        plVar6 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar6[2] = 0;
        if (*(short *)((long)plVar2 + 10) != 0) {
          do {
            uVar1 = *(uint *)(plVar2 + 1);
            LOCK();
            bVar13 = uVar1 == *(uint *)(plVar2 + 1);
            if (bVar13) {
              *(uint *)(plVar2 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
        }
        plVar6[3] = (long)plVar2;
        plVar6[2] = (long)plVar5;
        lVar8 = *plVar5;
        if (*plVar5 == 0) {
          *plVar5 = (long)plVar6;
        }
        else {
          while (*(long *)(lVar8 + 8) != 0) {
            lVar8 = *(long *)(lVar8 + 8);
          }
          *(long **)(lVar8 + 8) = plVar6;
        }
        if (*(short *)((long)plVar2 + 10) != 0) {
          do {
            uVar1 = *(uint *)(plVar2 + 1);
            LOCK();
            bVar13 = uVar1 == *(uint *)(plVar2 + 1);
            if (bVar13) {
              *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*plVar2 + 0x20))(plVar2);
          }
        }
        if (*(short *)((long)local_68[0] + 10) != 0) {
          do {
            uVar1 = *(uint *)(local_68[0] + 1);
            LOCK();
            bVar13 = uVar1 == *(uint *)(local_68[0] + 1);
            if (bVar13) {
              *(uint *)(local_68[0] + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*local_68[0] + 0x20))();
          }
        }
        local_68[0] = (long *)0x0;
        plVar5 = plVar6;
      }
      goto LAB_01376b68;
    }
    if (*(short *)((long)local_68[0] + 10) != 0) {
      do {
        uVar1 = *(uint *)(local_68[0] + 1);
        LOCK();
        bVar13 = uVar1 == *(uint *)(local_68[0] + 1);
        if (bVar13) {
          *(uint *)(local_68[0] + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
    }
    puVar7 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar13 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar13) {
          *(uint *)(plVar2 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
    }
    puVar7[3] = plVar2;
    puVar7[2] = plVar5;
    lVar8 = *plVar5;
    if (*plVar5 == 0) {
      *plVar5 = (long)puVar7;
    }
    else {
      while (*(long *)(lVar8 + 8) != 0) {
        lVar8 = *(long *)(lVar8 + 8);
      }
      *(undefined8 **)(lVar8 + 8) = puVar7;
    }
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar13 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar13) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
    if (*(short *)((long)local_68[0] + 10) != 0) {
      do {
        uVar1 = *(uint *)(local_68[0] + 1);
        LOCK();
        bVar13 = uVar1 == *(uint *)(local_68[0] + 1);
        if (bVar13) {
          *(uint *)(local_68[0] + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar13);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*local_68[0] + 0x20))();
      }
    }
  } while( true );
}

