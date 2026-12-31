// rglResource_manager::garbage_collect_render_target_textures(bool)  macOS 0x100a5d308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a5d308(undefined4 param_1)

{
  long *plVar1;
  long *plVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined *local_50;
  undefined1 local_48;
  void *local_40;
  undefined4 local_34;
  
  if (DAT_10384beb0 != DAT_10384beb8) {
    plVar1 = DAT_10384beb0;
    plVar2 = DAT_10384beb8;
    local_34 = param_1;
    do {
      lVar6 = *plVar1;
      if (((*(int *)(lVar6 + 0xb4) - 1U < 2) && (*(int *)(lVar6 + 0xa0) == 0)) &&
         (((char)param_1 != '\0' ||
          ((*(int *)(lVar6 + 0xcc) != 0x24 && (*(int *)(lVar6 + 0xcc) != 0x71)))))) {
        local_50 = &DAT_103839800;
        local_48 = 1;
        FUN_100a64712(&DAT_103839800,1);
        FUN_1009061d4(lVar6);
        plVar1 = DAT_10384be98;
        if (DAT_10384be98 == DAT_10384bea0) {
LAB_100a5d3a5:
          if (plVar1 != DAT_10384bea0) {
            lVar5 = *plVar1;
            if (lVar5 != 0) {
              local_40 = (void *)(lVar5 + -8);
              if (*(long *)(lVar5 + -8) != 0) {
                lVar4 = *(long *)(lVar5 + -8) * 0x118;
                do {
                  FUN_100a5ad76(lVar5 + -0x118 + lVar4);
                  lVar4 = lVar4 + -0x118;
                } while (lVar4 != 0);
              }
              operator_delete__(local_40);
            }
            param_1 = local_34;
            sVar3 = (long)DAT_10384bea0 - (long)(plVar1 + 1);
            lVar5 = (long)sVar3 >> 3;
            if (lVar5 != 0) {
              _memmove(plVar1,plVar1 + 1,sVar3);
            }
            DAT_10384bea0 = plVar1 + lVar5;
          }
        }
        else {
          do {
            if (*plVar1 == lVar6) goto LAB_100a5d3a5;
            plVar1 = plVar1 + 1;
          } while (DAT_10384bea0 != plVar1);
        }
        if (DAT_10384bf78 != &DAT_10384bf70) {
          plVar1 = DAT_10384bf78;
          do {
            plVar2 = (long *)plVar1[1];
            if (plVar1[2] == lVar6) {
              lVar5 = *plVar1;
              *(long **)(lVar5 + 8) = plVar2;
              *(long *)plVar1[1] = lVar5;
              _DAT_10384bf80 = _DAT_10384bf80 + -1;
              operator_delete(plVar1);
              break;
            }
            plVar1 = plVar2;
          } while (plVar2 != &DAT_10384bf70);
        }
        plVar1 = DAT_10384beb0;
        if (DAT_10384beb0 == DAT_10384beb8) {
LAB_100a5d479:
          if (plVar1 != DAT_10384beb8) {
            sVar3 = (long)DAT_10384beb8 - (long)(plVar1 + 1);
            lVar6 = (long)sVar3 >> 3;
            if (lVar6 != 0) {
              _memmove(plVar1,plVar1 + 1,sVar3);
            }
            DAT_10384beb8 = plVar1 + lVar6;
          }
        }
        else {
          do {
            if (*plVar1 == lVar6) goto LAB_100a5d479;
            plVar1 = plVar1 + 1;
          } while (DAT_10384beb8 != plVar1);
        }
        FUN_1008df9c8(&local_50);
        plVar1 = DAT_10384beb0;
        plVar2 = DAT_10384beb8;
      }
      else {
        plVar1 = plVar1 + 1;
      }
    } while (plVar1 != plVar2);
  }
  return;
}

