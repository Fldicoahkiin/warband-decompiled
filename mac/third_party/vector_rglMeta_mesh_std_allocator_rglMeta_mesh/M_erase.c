// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::_M_erase(__gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>, __gnu_cxx::__normal_iterator<rglMeta_mesh**, std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>>)  macOS 0x100932062

/* WARNING: Removing unreachable block (ram,0x0001009320da) */

void FUN_100932062(int *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  size_t sVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  if (param_2 != 0) {
    plVar6 = *(long **)(param_1 + 0x16);
    plVar2 = *(long **)(param_1 + 0x18);
    if (plVar6 == plVar2) {
LAB_100932097:
      if ((plVar6 != plVar2) && (plVar3 = plVar6 + 1, plVar3 != plVar2)) {
        do {
          if (*plVar3 != param_2) {
            *plVar6 = *plVar3;
            plVar6 = plVar6 + 1;
          }
          plVar3 = plVar3 + 1;
        } while (plVar2 != plVar3);
        plVar2 = *(long **)(param_1 + 0x18);
      }
    }
    else {
      do {
        if (*plVar6 == param_2) goto LAB_100932097;
        plVar6 = plVar6 + 1;
      } while (plVar2 != plVar6);
      plVar6 = plVar2;
    }
    if (plVar2 == plVar6) {
      iVar1 = *param_1;
      if (0 < (long)iVar1) {
        lVar8 = *(long *)(param_1 + 2);
        lVar4 = 0;
        do {
          lVar7 = lVar4 * 0x248;
          plVar6 = *(long **)(lVar8 + 0x208 + lVar7);
          plVar2 = *(long **)(lVar8 + 0x210 + lVar7);
          if (plVar6 == plVar2) {
LAB_100932135:
            if ((plVar6 != plVar2) && (plVar3 = plVar6 + 1, plVar3 != plVar2)) {
              do {
                if (*plVar3 != param_2) {
                  *plVar6 = *plVar3;
                  plVar6 = plVar6 + 1;
                }
                plVar3 = plVar3 + 1;
              } while (plVar2 != plVar3);
              lVar8 = *(long *)(param_1 + 2);
              plVar2 = *(long **)(lVar8 + 0x210 + lVar7);
            }
          }
          else {
            do {
              if (*plVar6 == param_2) goto LAB_100932135;
              plVar6 = plVar6 + 1;
            } while (plVar2 != plVar6);
            plVar6 = plVar2;
          }
          if (plVar2 != plVar6) {
            plVar3 = (long *)(lVar8 + 0x210 + lVar7);
            sVar5 = *plVar3 - (long)plVar2;
            lVar8 = (long)sVar5 >> 3;
            if (lVar8 != 0) {
              _memmove(plVar6,plVar2,sVar5);
            }
            *plVar3 = (long)(plVar6 + lVar8);
            return;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < iVar1);
      }
    }
    else {
      *(long **)(param_1 + 0x18) = plVar6;
    }
  }
  return;
}

