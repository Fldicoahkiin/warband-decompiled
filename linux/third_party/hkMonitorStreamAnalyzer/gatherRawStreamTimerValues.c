// hkMonitorStreamAnalyzer::gatherRawStreamTimerValues(char const*, char const*, hkMonitorStreamFrameInfo const&, char const**, int, float*)  Linux 0x1118580

/* hkMonitorStreamAnalyzer::gatherRawStreamTimerValues(char const*, char const*,
   hkMonitorStreamFrameInfo const&, char const**, int, float*) */

void hkMonitorStreamAnalyzer::gatherRawStreamTimerValues
               (char *param_1,char *param_2,hkMonitorStreamFrameInfo *param_3,char **param_4,
               int param_5,float *param_6)

{
  char **ppcVar1;
  float fVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  Node *pNVar7;
  ulong uVar8;
  Node *pNVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  Node *pNVar13;
  Node *pNVar14;
  undefined1 *puVar15;
  int local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  float local_50;
  float local_4c;
  undefined2 local_48;
  undefined2 local_46;
  
  if (0 < param_5) {
    local_dc = param_5 * 0xb0;
    pNVar7 = (Node *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                               (&hkContainerTempAllocator::s_alloc,&local_dc);
    iVar5 = -0x80000000;
    if (local_dc / 0xb0 != 0) {
      iVar5 = local_dc / 0xb0;
    }
    pNVar13 = pNVar7 + 0x60;
    uVar8 = (ulong)(param_5 - 1U);
    pNVar14 = pNVar13;
    do {
      pNVar9 = pNVar14 + 0xb0;
      *(undefined8 *)(pNVar13 + (long)(pNVar14 + (-0x60 - (long)pNVar7))) = 0;
      *(undefined4 *)(pNVar13 + (long)(pNVar14 + (-0x58 - (long)pNVar7))) = 0;
      *(undefined4 *)(pNVar13 + (long)(pNVar14 + (-0x54 - (long)pNVar7))) = 0x80000000;
      pNVar14 = pNVar9;
    } while (pNVar9 != pNVar7 + uVar8 * 0xb0 + 0x110);
    pNVar13 = pNVar7 + 0x68;
    ppcVar1 = param_4 + uVar8 + 1;
    pNVar14 = pNVar7;
    do {
      pcVar3 = *param_4;
      Node::Node((Node *)&local_d8,0,pcVar3,0);
      *(undefined8 *)pNVar14 = local_d8;
      *(undefined8 *)(pNVar14 + 8) = local_d0;
      *(undefined8 *)(pNVar14 + 0x10) = local_c8;
      *(undefined8 *)(pNVar14 + 0x18) = local_c0;
      *(undefined8 *)(pNVar14 + 0x20) = local_b8;
      *(undefined8 *)(pNVar14 + 0x28) = local_b0;
      *(undefined8 *)(pNVar14 + 0x30) = local_a8;
      *(undefined8 *)(pNVar14 + 0x38) = local_a0;
      *(undefined8 *)(pNVar14 + 0x40) = local_98;
      *(undefined8 *)(pNVar14 + 0x48) = local_90;
      *(undefined8 *)(pNVar14 + 0x50) = local_88;
      *(undefined8 *)(pNVar14 + 0x58) = local_80;
      fVar2 = *(float *)(pNVar14 + 0x6c);
      if ((int)((uint)fVar2 & 0x3fffffff) < (int)local_70) {
        if (-1 < (int)fVar2) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(pNVar13 + -8),
                     (int)fVar2 << 3);
        }
        local_dc = (int)local_70 << 3;
        lVar11 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                           (&hkContainerHeapAllocator::s_alloc,&local_dc);
        *(long *)(pNVar13 + -8) = lVar11;
        iVar6 = local_dc;
        if (local_dc < 0) {
          iVar6 = local_dc + 7;
        }
        *(int *)(pNVar13 + 4) = iVar6 >> 3;
      }
      else {
        lVar11 = *(long *)(pNVar13 + -8);
      }
      *(float *)pNVar13 = local_70;
      lVar12 = 0;
      if (0 < (int)local_70) {
        do {
          *(undefined8 *)(lVar11 + lVar12 * 8) = *(undefined8 *)(local_78 + lVar12 * 8);
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < (int)local_70);
      }
      param_4 = param_4 + 1;
      pNVar13 = pNVar13 + 0xb0;
      *(undefined8 *)(pNVar14 + 0x70) = local_68;
      *(undefined8 *)(pNVar14 + 0x78) = local_60;
      *(undefined8 *)(pNVar14 + 0x80) = local_58;
      *(float *)(pNVar14 + 0x88) = local_50;
      *(float *)(pNVar14 + 0x8c) = local_4c;
      *(undefined2 *)(pNVar14 + 0x90) = local_48;
      *(undefined2 *)(pNVar14 + 0x92) = local_46;
      Node::~Node((Node *)&local_d8);
      uVar10 = hkString::strLen(pcVar3);
      *(undefined8 *)(pNVar14 + 0xa0) = 0;
      *(float *)(pNVar14 + 0xa8) = 0.0;
      *(int *)(pNVar14 + 0x98) = (int)uVar10 + 1;
      pNVar14 = pNVar14 + 0xb0;
    } while (param_4 != ppcVar1);
    if (param_1 < param_2) {
      pNVar13 = pNVar7 + uVar8 * 0xb0 + 0xb0;
      do {
        puVar4 = *(undefined1 **)param_1;
        if (puVar4 < (undefined1 *)0x100) {
          param_1 = param_1 + 4;
          goto switchD_01118879_caseD_46;
        }
        puVar15 = puVar4 + 2;
        if (puVar4[2] == '/') {
          puVar15 = puVar4 + 3;
        }
        switch(*puVar4) {
        case 0x45:
          pNVar14 = pNVar7;
          do {
            if (*(TimerCommand **)(pNVar14 + 0xa0) != (TimerCommand *)0x0) {
              if (*(int *)(pNVar14 + 0xa8) == 0) {
                Node::setTimers(pNVar14,param_3,*(TimerCommand **)(pNVar14 + 0xa0),
                                (TimerCommand *)param_1);
                *(undefined8 *)(pNVar14 + 0xa0) = 0;
              }
              else {
                *(int *)(pNVar14 + 0xa8) = *(int *)(pNVar14 + 0xa8) + -1;
              }
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          break;
        default:
          goto switchD_01118879_caseD_46;
        case 0x4c:
          pNVar14 = pNVar7;
          do {
            if (*(long *)(pNVar14 + 0xa0) == 0) {
              iVar6 = hkString::memCmp(puVar15,*(void **)(pNVar14 + 0x80),
                                       (int)*(float *)(pNVar14 + 0x98));
              if (iVar6 == 0) {
                *(char **)(pNVar14 + 0xa0) = param_1;
                *(float *)(pNVar14 + 0xa8) = 1.4013e-45;
              }
              else {
                iVar6 = hkString::memCmp((void *)(*(long *)(param_1 + 0x10) + 2),
                                         *(void **)(pNVar14 + 0x80),(int)*(float *)(pNVar14 + 0x98))
                ;
                if (iVar6 == 0) {
                  *(char **)(pNVar14 + 0xa0) = param_1;
                  *(float *)(pNVar14 + 0xa8) = 0.0;
                }
              }
            }
            else {
              *(int *)(pNVar14 + 0xa8) = (int)*(float *)(pNVar14 + 0xa8) + 2;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          goto switchD_01118879_caseD_4f;
        case 0x4d:
          pNVar14 = pNVar7;
          do {
            iVar6 = hkString::memCmp(puVar15,*(void **)(pNVar14 + 0x80),
                                     (int)*(float *)(pNVar14 + 0x98));
            if (iVar6 == 0) {
              *(undefined2 *)(pNVar14 + 0x90) = 2;
              *(undefined4 *)(pNVar14 + (long)*(int *)(param_3 + 8) * 4) =
                   *(undefined4 *)(param_1 + 8);
              *(int *)(pNVar14 + (long)*(int *)(param_3 + 8) * 4 + 0x30) =
                   *(int *)(pNVar14 + (long)*(int *)(param_3 + 8) * 4 + 0x30) + 1;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          break;
        case 0x4e:
        case 0x50:
        case 0x70:
          goto switchD_01118879_caseD_4e;
        case 0x4f:
        case 0x6d:
          goto switchD_01118879_caseD_4f;
        case 0x52:
        case 0x54:
          pNVar14 = pNVar7;
          do {
            if (*(long *)(pNVar14 + 0xa0) == 0) {
              iVar6 = hkString::memCmp(puVar15,*(void **)(pNVar14 + 0x80),
                                       (int)*(float *)(pNVar14 + 0x98));
              if (iVar6 == 0) {
                *(char **)(pNVar14 + 0xa0) = param_1;
                *(float *)(pNVar14 + 0xa8) = 0.0;
              }
            }
            else {
              *(int *)(pNVar14 + 0xa8) = (int)*(float *)(pNVar14 + 0xa8) + 1;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          break;
        case 0x53:
          pNVar14 = pNVar7;
          do {
            if (*(TimerCommand **)(pNVar14 + 0xa0) == (TimerCommand *)0x0) {
              iVar6 = hkString::memCmp(puVar15,*(void **)(pNVar14 + 0x80),*(int *)(pNVar14 + 0x98));
              if (iVar6 == 0) {
                *(char **)(pNVar14 + 0xa0) = param_1;
                *(undefined4 *)(pNVar14 + 0xa8) = 0;
              }
            }
            else if (*(int *)(pNVar14 + 0xa8) == 0) {
              Node::setTimers(pNVar14,param_3,*(TimerCommand **)(pNVar14 + 0xa0),
                              (TimerCommand *)param_1);
              *(undefined8 *)(pNVar14 + 0xa0) = 0;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          break;
        case 0x57:
          pNVar14 = pNVar7;
          do {
            if (*(long *)(pNVar14 + 0xa0) != 0) {
              if (*(int *)(pNVar14 + 0xa8) == 0) {
                Node::setTimers(pNVar14,param_3,(MultiTimerCommand *)param_1);
                *(undefined8 *)(pNVar14 + 0xa0) = 0;
              }
              else {
                *(int *)(pNVar14 + 0xa8) = *(int *)(pNVar14 + 0xa8) + -1;
              }
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          goto switchD_01118879_caseD_4f;
        case 0x59:
          pNVar14 = pNVar7;
          do {
            if (*(long *)(pNVar14 + 0xa0) == 0) {
              iVar6 = hkString::memCmp(puVar15,*(void **)(pNVar14 + 0x80),
                                       (int)*(float *)(pNVar14 + 0x98));
              if (iVar6 == 0) {
                *(char **)(pNVar14 + 0xa0) = param_1;
                *(float *)(pNVar14 + 0xa8) = 0.0;
              }
            }
            else {
              *(int *)(pNVar14 + 0xa8) = (int)*(float *)(pNVar14 + 0xa8) + 1;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
          goto switchD_01118879_caseD_4e;
        case 0x6c:
          pNVar14 = pNVar7;
          do {
            if (*(TimerCommand **)(pNVar14 + 0xa0) != (TimerCommand *)0x0) {
              iVar6 = *(int *)(pNVar14 + 0xa8);
              if (iVar6 < 2) {
                Node::setTimers(pNVar14,param_3,*(TimerCommand **)(pNVar14 + 0xa0),
                                (TimerCommand *)param_1);
                iVar6 = *(int *)(pNVar14 + 0xa8);
                *(undefined8 *)(pNVar14 + 0xa0) = 0;
              }
              *(int *)(pNVar14 + 0xa8) = iVar6 + -2;
            }
            pNVar14 = pNVar14 + 0xb0;
          } while (pNVar14 != pNVar13);
        }
        param_1 = param_1 + 0x10;
switchD_01118879_caseD_46:
      } while (param_1 < param_2);
    }
    lVar11 = 0;
    pNVar13 = pNVar7;
    do {
      fVar2 = *(float *)pNVar13;
      pNVar13 = pNVar13 + 0xb0;
      param_6[lVar11] = fVar2;
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < param_5);
    lVar11 = 0;
    do {
      lVar12 = lVar11 + (long)(int)(param_5 - 1U) * 0xb0;
      lVar11 = lVar11 + -0xb0;
      Node::~Node(pNVar7 + lVar12);
    } while (lVar11 != uVar8 * -0xb0 + -0xb0);
    if (-1 < iVar5) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,pNVar7,iVar5 * 0xb0);
    }
  }
  return;
switchD_01118879_caseD_4e:
  param_1 = param_1 + 8;
  goto switchD_01118879_caseD_46;
switchD_01118879_caseD_4f:
  param_1 = param_1 + 0x18;
  goto switchD_01118879_caseD_46;
}

