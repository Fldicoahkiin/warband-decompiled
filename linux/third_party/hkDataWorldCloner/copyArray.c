// hkDataWorldCloner::copyArray(hkDataArray&, hkDataArray const&, int)  Linux 0x135ec80

/* WARNING: Removing unreachable block (ram,0x0135f02f) */
/* WARNING: Removing unreachable block (ram,0x0135f040) */
/* hkDataWorldCloner::copyArray(hkDataArray&, hkDataArray const&, int) */

void __thiscall
hkDataWorldCloner::copyArray
          (hkDataWorldCloner *this,hkDataArray *param_1,hkDataArray *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  Type *this_00;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  long local_90;
  int local_7c;
  long *local_78 [2];
  undefined8 *local_68;
  int local_60;
  int local_5c;
  long *local_58;
  int local_50;
  long *local_48;
  int local_40;
  undefined4 uStack_3c;
  
  this_00 = (Type *)(**(code **)(**(long **)param_1 + 0x10))();
  switch(*(undefined4 *)this_00) {
  case 2:
  case 4:
    if (0 < param_3) {
      iVar3 = 0;
      do {
        uVar4 = (**(code **)(**(long **)param_2 + 0xa0))(*(long **)param_2,iVar3);
        iVar8 = iVar3 + 1;
        (**(code **)(**(long **)param_1 + 0xa8))(*(long **)param_1,iVar3,uVar4);
        iVar3 = iVar8;
      } while (iVar8 != param_3);
      return;
    }
    break;
  case 3:
    iVar3 = 0;
    if (0 < param_3) {
      do {
        (**(code **)(**(long **)param_2 + 0x80))(*(long **)param_2,iVar3);
        iVar8 = iVar3 + 1;
        (**(code **)(**(long **)param_1 + 0x88))(*(long **)param_1,iVar3);
        iVar3 = iVar8;
      } while (iVar8 != param_3);
      return;
    }
    break;
  case 5:
    iVar3 = 0;
    if (0 < param_3) {
      do {
        uVar4 = (**(code **)(**(long **)param_2 + 0x70))(*(long **)param_2,iVar3);
        iVar8 = iVar3 + 1;
        (**(code **)(**(long **)param_1 + 0x78))(*(long **)param_1,iVar3,uVar4);
        iVar3 = iVar8;
      } while (iVar8 != param_3);
      return;
    }
    break;
  case 6:
    (**(code **)(**(long **)param_1 + 0x28))(*(long **)param_1,param_3);
    plVar5 = (long *)(**(code **)(**(long **)param_2 + 0x38))();
    iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5);
    puVar9 = (undefined8 *)0x0;
    local_60 = 0;
    local_5c = 0x80000000;
    local_68 = (undefined8 *)0x0;
    if (iVar3 == 0) {
LAB_0135efc0:
      local_5c = -0x80000000;
    }
    else {
      local_7c = iVar3 << 5;
      puVar9 = (undefined8 *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_7c);
      local_5c = local_7c;
      if (local_7c < 0) {
        local_5c = local_7c + 0x1f;
      }
      local_5c = local_5c >> 5;
      if (local_5c == 0) goto LAB_0135efc0;
    }
    local_68 = puVar9;
    local_60 = iVar3;
    if (iVar3 < 1) {
      (**(code **)(*plVar5 + 0x68))(plVar5,&local_68);
    }
    else {
      puVar7 = puVar9;
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7 = puVar7 + 4;
      } while (puVar7 != puVar9 + (ulong)(iVar3 - 1U) * 4 + 4);
      (**(code **)(*plVar5 + 0x68))(plVar5,&local_68);
      local_90 = 0;
      do {
        puVar9 = (undefined8 *)(local_90 + (long)local_68);
        iVar8 = *(int *)puVar9[2];
        if (iVar8 == 8) {
LAB_0135f2e8:
          local_78[0] = (long *)(**(code **)(**(long **)param_1 + 0x58))(*(long **)param_1,*puVar9);
          if (local_78[0] != (long *)0x0) {
            *(int *)((long)local_78[0] + 0xc) = *(int *)((long)local_78[0] + 0xc) + 1;
            *(uint *)(local_78[0] + 1) =
                 *(uint *)(local_78[0] + 1) + 1 & 0xffff | *(uint *)(local_78[0] + 1) & 0xffff0000;
          }
          local_58 = (long *)(**(code **)(**(long **)param_2 + 0x58))(*(long **)param_2,*puVar9);
          if (local_58 != (long *)0x0) {
            *(int *)((long)local_58 + 0xc) = *(int *)((long)local_58 + 0xc) + 1;
            *(uint *)(local_58 + 1) =
                 *(uint *)(local_58 + 1) + 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
          }
          uVar2 = (**(code **)(*local_58 + 0x30))(local_58);
          (**(code **)(*local_78[0] + 0x28))(local_78[0],uVar2);
          iVar8 = (**(code **)(*local_58 + 0x30))();
          copyArray(this,(hkDataArray *)local_78,(hkDataArray *)&local_58,iVar8);
          if (local_58 != (long *)0x0) {
            piVar1 = (int *)((long)local_58 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(local_58 + 1) =
                 *(uint *)(local_58 + 1) - 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*local_58 + 8))();
            }
          }
          if (local_78[0] != (long *)0x0) {
            piVar1 = (int *)((long)local_78[0] + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(local_78[0] + 1) =
                 *(uint *)(local_78[0] + 1) - 1 & 0xffff | *(uint *)(local_78[0] + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*local_78[0] + 8))();
            }
          }
        }
        else {
          if (iVar8 == 9) {
            if (**(int **)((int *)puVar9[2] + 2) != 3) goto LAB_0135f2e8;
          }
          else if (iVar8 == 1) goto LAB_0135f1d0;
          plVar5 = (long *)(**(code **)(**(long **)param_1 + 0x58))(*(long **)param_1,*puVar9);
          if (plVar5 != (long *)0x0) {
            *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
            *(uint *)(plVar5 + 1) =
                 *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
          }
          plVar6 = (long *)(**(code **)(**(long **)param_2 + 0x58))(*(long **)param_2,*puVar9);
          if (plVar6 != (long *)0x0) {
            *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
            *(uint *)(plVar6 + 1) =
                 *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
          }
          iVar8 = 0;
          if (0 < param_3) {
            do {
              local_58 = plVar6;
              local_50 = iVar8;
              local_48 = plVar5;
              local_40 = iVar8;
              copySimpleValue<hkDataArray_Value>(this,plVar5,CONCAT44(uStack_3c,iVar8),&local_58);
              iVar8 = iVar8 + 1;
            } while (iVar8 != param_3);
          }
          if (plVar6 != (long *)0x0) {
            piVar1 = (int *)((long)plVar6 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(plVar6 + 1) =
                 *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
          if (plVar5 != (long *)0x0) {
            piVar1 = (int *)((long)plVar5 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(plVar5 + 1) =
                 *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
        }
LAB_0135f1d0:
        local_90 = local_90 + 0x20;
      } while (local_90 != ((ulong)(iVar3 - 1U) + 1) * 0x20);
    }
    local_60 = 0;
    if (-1 < local_5c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_68,local_5c << 5);
    }
    break;
  case 7:
    (**(code **)(**(long **)param_1 + 0x28))(*(long **)param_1,param_3);
    if (0 < param_3) {
      iVar3 = 0;
      do {
        local_58 = (long *)(**(code **)(**(long **)param_2 + 0xb0))(*(long **)param_2,iVar3);
        if (local_58 != (long *)0x0) {
          *(int *)((long)local_58 + 0xc) = *(int *)((long)local_58 + 0xc) + 1;
          *(uint *)(local_58 + 1) =
               *(uint *)(local_58 + 1) + 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
        }
        copyObject(&local_48,this,(hkDataObject *)&local_58);
        (**(code **)(**(long **)param_1 + 0xb8))(*(long **)param_1,iVar3,local_48);
        if (local_48 != (long *)0x0) {
          piVar1 = (int *)((long)local_48 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(local_48 + 1) =
               *(uint *)(local_48 + 1) - 1 & 0xffff | *(uint *)(local_48 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*local_48 + 8))();
          }
        }
        if (local_58 != (long *)0x0) {
          piVar1 = (int *)((long)local_58 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(local_58 + 1) =
               *(uint *)(local_58 + 1) - 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*local_58 + 8))();
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != param_3);
      return;
    }
    break;
  case 8:
    (**(code **)(**(long **)param_1 + 0x28))(*(long **)param_1,param_3);
    if (0 < param_3) {
      iVar3 = 0;
      do {
        local_58 = (long *)(**(code **)(**(long **)param_1 + 0xc0))(*(long **)param_1,iVar3);
        if (local_58 != (long *)0x0) {
          *(int *)((long)local_58 + 0xc) = *(int *)((long)local_58 + 0xc) + 1;
          *(uint *)(local_58 + 1) =
               *(uint *)(local_58 + 1) + 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
        }
        local_48 = (long *)(**(code **)(**(long **)param_2 + 0xc0))(*(long **)param_2,iVar3);
        if (local_48 != (long *)0x0) {
          *(int *)((long)local_48 + 0xc) = *(int *)((long)local_48 + 0xc) + 1;
          *(uint *)(local_48 + 1) =
               *(uint *)(local_48 + 1) + 1 & 0xffff | *(uint *)(local_48 + 1) & 0xffff0000;
        }
        uVar2 = (**(code **)(*local_48 + 0x30))(local_48);
        (**(code **)(*local_58 + 0x28))(local_58,uVar2);
        iVar8 = (**(code **)(*local_48 + 0x30))();
        copyArray(this,(hkDataArray *)&local_58,(hkDataArray *)&local_48,iVar8);
        if (local_48 != (long *)0x0) {
          piVar1 = (int *)((long)local_48 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(local_48 + 1) =
               *(uint *)(local_48 + 1) - 1 & 0xffff | *(uint *)(local_48 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*local_48 + 8))();
          }
        }
        if (local_58 != (long *)0x0) {
          piVar1 = (int *)((long)local_58 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(local_58 + 1) =
               *(uint *)(local_58 + 1) - 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
          if (*piVar1 == 0) {
            (**(code **)(*local_58 + 8))();
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != param_3);
      return;
    }
    break;
  case 9:
    iVar3 = hkTypeManager::Type::getTupleSize(this_00);
    if (**(int **)(this_00 + 8) == 3) {
      if (0 < param_3) {
        iVar3 = 0;
        do {
          uVar4 = (**(code **)(**(long **)param_2 + 0x60))(*(long **)param_2,iVar3);
          iVar8 = iVar3 + 1;
          (**(code **)(**(long **)param_1 + 0x68))(*(long **)param_1,iVar3,uVar4);
          iVar3 = iVar8;
        } while (iVar8 != param_3);
      }
    }
    else {
      (**(code **)(**(long **)param_1 + 0x28))(*(long **)param_1,param_3);
      if (0 < param_3) {
        iVar8 = 0;
        do {
          local_58 = (long *)(**(code **)(**(long **)param_2 + 0xc0))(*(long **)param_2,iVar8);
          if (local_58 != (long *)0x0) {
            *(int *)((long)local_58 + 0xc) = *(int *)((long)local_58 + 0xc) + 1;
            *(uint *)(local_58 + 1) =
                 *(uint *)(local_58 + 1) + 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
          }
          local_48 = (long *)(**(code **)(**(long **)param_1 + 0xc0))(*(long **)param_1,iVar8);
          if (local_48 != (long *)0x0) {
            *(int *)((long)local_48 + 0xc) = *(int *)((long)local_48 + 0xc) + 1;
            *(uint *)(local_48 + 1) =
                 *(uint *)(local_48 + 1) + 1 & 0xffff | *(uint *)(local_48 + 1) & 0xffff0000;
          }
          (**(code **)(*local_48 + 0x28))(local_48,iVar3);
          copyArray(this,(hkDataArray *)&local_48,(hkDataArray *)&local_58,iVar3);
          if (local_48 != (long *)0x0) {
            piVar1 = (int *)((long)local_48 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(local_48 + 1) =
                 *(uint *)(local_48 + 1) - 1 & 0xffff | *(uint *)(local_48 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*local_48 + 8))();
            }
          }
          if (local_58 != (long *)0x0) {
            piVar1 = (int *)((long)local_58 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(local_58 + 1) =
                 *(uint *)(local_58 + 1) - 1 & 0xffff | *(uint *)(local_58 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*local_58 + 8))();
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != param_3);
      }
    }
  }
  return;
}

