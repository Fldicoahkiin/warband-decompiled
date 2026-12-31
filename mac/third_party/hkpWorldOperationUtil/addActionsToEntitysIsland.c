// hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  macOS 0x1007ad050

void FUN_1007ad050(long param_1,long param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined1 *local_d8;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [128];
  undefined1 local_48 [8];
  long local_40;
  long local_38;
  
  lVar3 = *(long *)(param_2 + 0x128);
  local_d8 = local_c8;
  local_d0 = 0;
  local_cc = -0x7ffffff0;
  if (0 < (int)param_3[1]) {
    lVar7 = 0;
    do {
      plVar4 = *(long **)(*param_3 + lVar7 * 8);
      lVar8 = *(long *)(param_1 + 0x30);
      FUN_1007ba6f0(lVar3,plVar4);
      puVar1 = (uint *)(plVar4 + 1);
      if (lVar3 == lVar8) {
        if (0xffff < *(uint *)(plVar4 + 1)) {
          do {
            uVar2 = *puVar1;
            uVar9 = uVar2 + 0xffff & 0xffff;
            cVar6 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,puVar1);
          } while (cVar6 == '\0');
          if (uVar9 == 0) {
            (**(code **)(*plVar4 + 0x20))(plVar4);
          }
        }
      }
      else {
        if (0xffff < *(uint *)(plVar4 + 1)) {
          do {
            uVar2 = *puVar1;
            uVar9 = uVar2 + 0xffff & 0xffff;
            cVar6 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,puVar1);
          } while (cVar6 == '\0');
          if (uVar9 == 0) {
            (**(code **)(*plVar4 + 0x20))(plVar4);
          }
        }
        local_d0 = 0;
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_d8);
        lVar8 = 0;
        if (0 < local_d0) {
          do {
            lVar5 = *(long *)(local_d8 + lVar8 * 8);
            if ((((lVar5 != param_2) && (*(char *)(lVar5 + 0x15c) != '\x05')) &&
                (*(char *)(param_2 + 0x15c) != '\x05')) &&
               (*(long *)(lVar5 + 0x128) != *(long *)(param_2 + 0x128))) {
              if (*(int *)(*(long *)(lVar5 + 0x10) + 0xe8) == 0) {
                FUN_1007aea00();
              }
              else {
                local_48[0] = 0xd;
                local_40 = lVar5;
                local_38 = param_2;
                FUN_1007bcf90(*(long *)(lVar5 + 0x10),local_48);
              }
            }
            lVar8 = lVar8 + 1;
          } while ((int)lVar8 < local_d0);
        }
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < (int)param_3[1]);
    local_d0 = 0;
    if (-1 < local_cc) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d8,local_cc << 3);
    }
  }
  return;
}

