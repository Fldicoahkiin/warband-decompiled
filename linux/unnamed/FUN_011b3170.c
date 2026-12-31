// FUN_011b3170  Linux 0x11b3170

int FUN_011b3170(hkXmlParser *param_1,Node **param_2,hkStreamReader *param_3)

{
  uint uVar1;
  StartElement *this;
  long *plVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  bool bVar9;
  undefined8 *local_48 [3];
  
  iVar3 = hkXmlParser::nextNode(param_1,param_2,param_3);
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x30) == 0)) {
    this = (StartElement *)*param_2;
    if (*(int *)(this + 0xc) == 1) {
      pcVar5 = (char *)hkXmlParser::StartElement::getAttribute(this,"class",(char *)0x0);
      iVar4 = *(int *)(param_1 + 0x28);
      if (iVar4 == 0) {
        if ((((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe) == (char *)0x0) ||
            (iVar4 = hkString::strCmp((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe),
                                      "hkobject"), iVar4 != 0)) ||
           ((pcVar5 != (char *)0x0 &&
            ((((iVar4 = hkString::strCmp(pcVar5,"hkClass"), iVar4 != 0 &&
               (iVar4 = hkString::strCmp(pcVar5,"hkClassMember"), iVar4 != 0)) &&
              (iVar4 = hkString::strCmp(pcVar5,"hkClassEnum"), iVar4 != 0)) &&
             (iVar4 = hkString::strCmp(pcVar5,"hkClassEnumItem"), iVar4 != 0)))))) {
          if (*(int *)(param_1 + 0x2c) == 0) {
            return 0;
          }
          if ((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe) == (char *)0x0) {
            return 0;
          }
          iVar3 = hkString::strCmp((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe),"hkobject"
                                  );
          if (iVar3 != 0) {
            return 0;
          }
          if (pcVar5 == (char *)0x0) {
            return 0;
          }
          iVar3 = hkString::strCmp(pcVar5,"hkClass");
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = hkString::strCmp(pcVar5,"hkClassMember");
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = hkString::strCmp(pcVar5,"hkClassEnum");
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = hkString::strCmp(pcVar5,"hkClassEnumItem");
          if (iVar3 == 0) {
            return 0;
          }
          local_48[0] = (undefined8 *)0x0;
          iVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1,this,local_48,param_3);
          if (*(short *)(this + 10) != 0) {
            do {
              uVar1 = *(uint *)(this + 8);
              LOCK();
              bVar9 = uVar1 == *(uint *)(this + 8);
              if (bVar9) {
                *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar9);
            if ((short)(uVar1 - 1) == 0) {
              (**(code **)(*(long *)this + 0x20))(this);
            }
          }
          if (iVar3 == 0) {
            iVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1,param_2,param_3);
          }
          if (local_48[0] == (undefined8 *)0x0) {
            return iVar3;
          }
          puVar6 = (undefined8 *)local_48[0][2];
          puVar8 = local_48[0];
          if (puVar6 != (undefined8 *)0x0) {
            puVar7 = (undefined8 *)*puVar6;
            if (local_48[0] == (undefined8 *)*puVar6) {
              *puVar6 = 0;
            }
            else {
              while (local_48[0] != (undefined8 *)puVar7[1]) {
                puVar7 = (undefined8 *)puVar7[1];
              }
              puVar7[1] = local_48[0][1];
            }
            local_48[0][2] = 0;
          }
          do {
            puVar6 = puVar8;
            while ((undefined8 *)*puVar6 != (undefined8 *)0x0) {
              puVar6 = (undefined8 *)*puVar6;
            }
            puVar7 = (undefined8 *)puVar6[2];
            puVar8 = (undefined8 *)puVar6[1];
            if ((undefined8 *)puVar6[1] == (undefined8 *)0x0) {
              puVar8 = puVar7;
            }
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0;
            }
            plVar2 = (long *)puVar6[3];
            if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
              do {
                uVar1 = *(uint *)(plVar2 + 1);
                LOCK();
                bVar9 = uVar1 == *(uint *)(plVar2 + 1);
                if (bVar9) {
                  *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar9);
              if ((short)(uVar1 - 1) == 0) {
                (**(code **)(*plVar2 + 0x20))();
              }
            }
            puVar6[3] = 0;
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar6,0x20);
          } while (puVar8 != (undefined8 *)0x0);
          return iVar3;
        }
        iVar4 = *(int *)(param_1 + 0x28);
      }
      *(int *)(param_1 + 0x28) = iVar4 + 1;
      if (((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
         (iVar4 = hkString::strCmp((char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe),"hkparam")
         , iVar4 == 0)) {
        pcVar5 = (char *)hkXmlParser::StartElement::getAttribute(this,"name",(char *)0x0);
        iVar4 = hkString::strCmp("attributes",pcVar5);
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          local_48[0] = (undefined8 *)0x0;
          iVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1,this,local_48,param_3);
          if (*(short *)(this + 10) != 0) {
            do {
              uVar1 = *(uint *)(this + 8);
              LOCK();
              bVar9 = uVar1 == *(uint *)(this + 8);
              if (bVar9) {
                *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar9);
            if ((short)(uVar1 - 1) == 0) {
              (**(code **)(*(long *)this + 0x20))(this);
            }
          }
          if (iVar3 == 0) {
            iVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1,param_2,param_3);
          }
          if (local_48[0] != (undefined8 *)0x0) {
            puVar6 = (undefined8 *)local_48[0][2];
            puVar8 = local_48[0];
            if (puVar6 != (undefined8 *)0x0) {
              puVar7 = (undefined8 *)*puVar6;
              if (local_48[0] == (undefined8 *)*puVar6) {
                *puVar6 = 0;
              }
              else {
                while (local_48[0] != (undefined8 *)puVar7[1]) {
                  puVar7 = (undefined8 *)puVar7[1];
                }
                puVar7[1] = local_48[0][1];
              }
              local_48[0][2] = 0;
            }
            do {
              while ((undefined8 *)*puVar8 != (undefined8 *)0x0) {
                puVar8 = (undefined8 *)*puVar8;
              }
              if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)puVar8[2];
                puVar7 = puVar6;
              }
              else {
                puVar6 = (undefined8 *)puVar8[2];
                puVar7 = (undefined8 *)puVar8[1];
              }
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = 0;
              }
              plVar2 = (long *)puVar8[3];
              if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
                do {
                  uVar1 = *(uint *)(plVar2 + 1);
                  LOCK();
                  bVar9 = uVar1 == *(uint *)(plVar2 + 1);
                  if (bVar9) {
                    *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar9);
                if ((short)(uVar1 - 1) == 0) {
                  (**(code **)(*plVar2 + 0x20))();
                }
              }
              puVar8[3] = 0;
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar8,0x20);
              puVar8 = puVar7;
            } while (puVar7 != (undefined8 *)0x0);
          }
        }
      }
    }
    else if ((*(int *)(this + 0xc) == 2) && (*(int *)(param_1 + 0x28) != 0)) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
  }
  return iVar3;
}

