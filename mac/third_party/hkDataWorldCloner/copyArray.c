// hkDataWorldCloner::copyArray(hkDataArray&, hkDataArray const&, int)  macOS 0x1008497f0

void FUN_1008497f0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long *local_98;
  int local_90;
  long *local_88;
  long *local_80;
  void *local_78;
  int local_70;
  int local_6c;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  int local_34;
  
  puVar3 = (undefined4 *)(**(code **)(*(long *)*param_2 + 0x10))();
  switch(*puVar3) {
  case 2:
  case 4:
    if (0 < param_4) {
      iVar8 = 0;
      do {
        plVar5 = (long *)*param_2;
        uVar4 = (**(code **)(*(long *)*param_3 + 0xa0))((long *)*param_3,iVar8);
        (**(code **)(*plVar5 + 0xa8))(plVar5,iVar8,uVar4);
        iVar8 = iVar8 + 1;
      } while (param_4 != iVar8);
    }
    break;
  case 3:
    if (0 < param_4) {
      iVar8 = 0;
      do {
        plVar5 = (long *)*param_2;
        (**(code **)(*(long *)*param_3 + 0x80))((long *)*param_3,iVar8);
        (**(code **)(*plVar5 + 0x88))(plVar5,iVar8);
        iVar8 = iVar8 + 1;
      } while (param_4 != iVar8);
    }
    break;
  case 5:
    if (0 < param_4) {
      iVar8 = 0;
      do {
        plVar5 = (long *)*param_2;
        uVar4 = (**(code **)(*(long *)*param_3 + 0x70))((long *)*param_3,iVar8);
        (**(code **)(*plVar5 + 0x78))(plVar5,iVar8,uVar4);
        iVar8 = iVar8 + 1;
      } while (param_4 != iVar8);
    }
    break;
  case 6:
    (**(code **)(*(long *)*param_2 + 0x28))();
    plVar5 = (long *)(**(code **)(*(long *)*param_3 + 0x38))();
    iVar8 = (**(code **)(*plVar5 + 0x50))(plVar5);
    local_78 = (void *)0x0;
    local_70 = 0;
    local_6c = 0x80000000;
    if (iVar8 == 0) {
      local_78 = (void *)0x0;
      local_70 = 0;
      local_6c = -0x80000000;
    }
    else {
      local_34 = iVar8 << 5;
      local_78 = (void *)(**(code **)(DAT_103b87f50 + 0x20))();
      local_6c = -0x80000000;
      if (0x3e < local_34 + 0x1fU) {
        local_6c = (int)(((uint)(local_34 >> 0x1f) >> 0x1b) + local_34) >> 5;
      }
      local_70 = iVar8;
      if (0 < iVar8) {
        _memset(local_78,0,(ulong)(iVar8 - 1) * 0x20 + 0x20);
      }
    }
    if (0 < iVar8 - local_70) {
      _memset((void *)((long)local_70 * 0x20 + (long)local_78),0,
              (ulong)((iVar8 - local_70) - 1) * 0x20 + 0x20);
    }
    local_70 = iVar8;
    (**(code **)(*plVar5 + 0x68))(plVar5,&local_78);
    if (0 < iVar8) {
      lVar11 = 0;
      do {
        piVar1 = *(int **)((long)local_78 + lVar11 * 0x20 + 0x10);
        iVar10 = *piVar1;
        if (iVar10 != 1) {
          puVar9 = (undefined8 *)((long)local_78 + lVar11 * 0x20);
          if ((iVar10 == 8) || ((iVar10 == 9 && (**(int **)(piVar1 + 2) != 3)))) {
            plVar5 = (long *)(**(code **)(*(long *)*param_2 + 0x58))((long *)*param_2,*puVar9);
            if (plVar5 != (long *)0x0) {
              *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
              *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
            }
            local_80 = plVar5;
            plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0x58))((long *)*param_3,*puVar9);
            if (plVar6 != (long *)0x0) {
              *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
              *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
            }
            local_88 = plVar6;
            uVar2 = (**(code **)(*plVar6 + 0x30))(plVar6);
            (**(code **)(*plVar5 + 0x28))(plVar5,uVar2);
            uVar2 = (**(code **)(*plVar6 + 0x30))(plVar6);
            FUN_1008497f0(param_1,&local_80,&local_88,uVar2);
            if (plVar6 != (long *)0x0) {
              *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
              piVar1 = (int *)((long)plVar6 + 0xc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)(*plVar6 + 8))(plVar6);
              }
            }
            if (plVar5 != (long *)0x0) {
              *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
              piVar1 = (int *)((long)plVar5 + 0xc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                lVar7 = *plVar5;
                goto LAB_100849f97;
              }
            }
          }
          else {
            plVar5 = (long *)(**(code **)(*(long *)*param_2 + 0x58))((long *)*param_2,*puVar9);
            if (plVar5 != (long *)0x0) {
              *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
              *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
            }
            plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0x58))((long *)*param_3,*puVar9);
            if (plVar6 != (long *)0x0) {
              *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
              *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
            }
            iVar10 = 0;
            if (0 < param_4) {
              do {
                local_98 = plVar6;
                local_90 = iVar10;
                hkDataWorldCloner::copySimpleValue<hkDataArray_Value>
                          (param_1,plVar5,iVar10,&local_98);
                iVar10 = iVar10 + 1;
              } while (param_4 != iVar10);
            }
            if (plVar6 != (long *)0x0) {
              *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
              piVar1 = (int *)((long)plVar6 + 0xc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)(*plVar6 + 8))(plVar6);
              }
            }
            if (plVar5 != (long *)0x0) {
              *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
              piVar1 = (int *)((long)plVar5 + 0xc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                lVar7 = *plVar5;
LAB_100849f97:
                (**(code **)(lVar7 + 8))(plVar5);
              }
            }
          }
        }
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 != iVar8);
    }
    local_70 = 0;
    if (-1 < local_6c) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_78,local_6c << 5);
    }
    break;
  case 7:
    (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,param_4);
    if (0 < param_4) {
      iVar8 = 0;
      do {
        plVar5 = (long *)*param_2;
        plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0xb0))((long *)*param_3,iVar8);
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
          *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        }
        local_68 = plVar6;
        FUN_10084a020(&local_60,param_1,&local_68);
        (**(code **)(*plVar5 + 0xb8))(plVar5,iVar8,local_60);
        if (local_60 != (long *)0x0) {
          *(short *)(local_60 + 1) = (short)local_60[1] + -1;
          piVar1 = (int *)((long)local_60 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*local_60 + 8))();
          }
        }
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
          piVar1 = (int *)((long)plVar6 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        iVar8 = iVar8 + 1;
      } while (param_4 != iVar8);
    }
    break;
  case 8:
    (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,param_4);
    if (0 < param_4) {
      iVar8 = 0;
      do {
        plVar5 = (long *)(**(code **)(*(long *)*param_2 + 0xc0))((long *)*param_2,iVar8);
        if (plVar5 != (long *)0x0) {
          *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
          *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        }
        local_50 = plVar5;
        plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0xc0))((long *)*param_3,iVar8);
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
          *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        }
        local_58 = plVar6;
        uVar2 = (**(code **)(*plVar6 + 0x30))(plVar6);
        (**(code **)(*plVar5 + 0x28))(plVar5,uVar2);
        uVar2 = (**(code **)(*plVar6 + 0x30))(plVar6);
        FUN_1008497f0(param_1,&local_50,&local_58,uVar2);
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
          piVar1 = (int *)((long)plVar6 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        if (plVar5 != (long *)0x0) {
          *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
          piVar1 = (int *)((long)plVar5 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
        iVar8 = iVar8 + 1;
      } while (param_4 != iVar8);
    }
    break;
  case 9:
    uVar2 = FUN_100851040(puVar3);
    if (**(int **)(puVar3 + 2) == 3) {
      if (0 < param_4) {
        iVar8 = 0;
        do {
          plVar5 = (long *)*param_2;
          uVar4 = (**(code **)(*(long *)*param_3 + 0x60))((long *)*param_3,iVar8);
          (**(code **)(*plVar5 + 0x68))(plVar5,iVar8,uVar4);
          iVar8 = iVar8 + 1;
        } while (param_4 != iVar8);
      }
    }
    else {
      (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,param_4);
      if (0 < param_4) {
        iVar8 = 0;
        do {
          plVar5 = (long *)(**(code **)(*(long *)*param_3 + 0xc0))((long *)*param_3,iVar8);
          if (plVar5 != (long *)0x0) {
            *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
            *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
          }
          local_40 = plVar5;
          plVar6 = (long *)(**(code **)(*(long *)*param_2 + 0xc0))((long *)*param_2,iVar8);
          local_48 = plVar6;
          if (plVar6 == (long *)0x0) {
            (**(code **)(lRam0000000000000000 + 0x28))(0,uVar2);
            FUN_1008497f0(param_1,&local_48,&local_40,uVar2);
          }
          else {
            *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
            *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
            (**(code **)(*plVar6 + 0x28))(plVar6,uVar2);
            FUN_1008497f0(param_1,&local_48,&local_40,uVar2);
            *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
            piVar1 = (int *)((long)plVar6 + 0xc);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
          if (plVar5 != (long *)0x0) {
            *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
            piVar1 = (int *)((long)plVar5 + 0xc);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
          iVar8 = iVar8 + 1;
        } while (param_4 != iVar8);
      }
    }
  }
  return;
}

