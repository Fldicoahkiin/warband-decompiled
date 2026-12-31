// std::_Rb_tree<unsigned char*, std::pair<unsigned char* const, int>, std::_Select1st<std::pair<unsigned char* const, int>>, std::less<unsigned char*>, std::allocator<std::pair<unsigned char* const, int>>>::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned char* const, int>>, unsigned char* const&)  macOS 0x1008dfc03

void FUN_1008dfc03(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  bool bVar8;
  
  bVar8 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar8;
  do {
    if (bVar8) {
      return;
    }
    plVar4 = (long *)param_2[2];
    if ((char)plVar4[3] != '\0') {
      return;
    }
    plVar3 = (long *)plVar4[2];
    lVar5 = *plVar3;
    if ((long *)lVar5 == plVar4) {
      lVar5 = plVar3[1];
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
        if ((long *)*plVar4 != param_2) {
          plVar1 = (long *)plVar4[1];
          lVar5 = *plVar1;
          plVar4[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar4;
            plVar3 = (long *)plVar4[2];
          }
          plVar1[2] = (long)plVar3;
          plVar3 = (long *)plVar4[2];
          plVar7 = plVar3 + 1;
          if ((long *)*plVar3 == plVar4) {
            plVar7 = plVar3;
          }
          *plVar7 = (long)plVar1;
          *plVar1 = (long)plVar4;
          plVar4[2] = (long)plVar1;
          plVar3 = (long *)plVar1[2];
          plVar4 = plVar1;
        }
        *(undefined1 *)(plVar4 + 3) = 1;
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = (long *)*plVar3;
        lVar5 = plVar4[1];
        *plVar3 = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
        }
        plVar4[2] = plVar3[2];
        puVar2 = (undefined8 *)plVar3[2];
        puVar6 = puVar2 + 1;
        if ((long *)*puVar2 == plVar3) {
          puVar6 = puVar2;
        }
        *puVar6 = plVar4;
        plVar4[1] = (long)plVar3;
        goto LAB_1008dfd64;
      }
    }
    else if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
      if ((long *)*plVar4 == param_2) {
        lVar5 = param_2[1];
        *plVar4 = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar4;
          plVar3 = (long *)plVar4[2];
        }
        param_2[2] = (long)plVar3;
        puVar2 = (undefined8 *)plVar4[2];
        puVar6 = puVar2 + 1;
        if ((long *)*puVar2 == plVar4) {
          puVar6 = puVar2;
        }
        *puVar6 = param_2;
        param_2[1] = (long)plVar4;
        plVar4[2] = (long)param_2;
        plVar3 = (long *)param_2[2];
      }
      else {
        param_2 = plVar4;
      }
      *(undefined1 *)(param_2 + 3) = 1;
      *(undefined1 *)(plVar3 + 3) = 0;
      plVar4 = (long *)plVar3[1];
      lVar5 = *plVar4;
      plVar3[1] = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar3;
      }
      plVar4[2] = plVar3[2];
      puVar2 = (undefined8 *)plVar3[2];
      puVar6 = puVar2 + 1;
      if ((long *)*puVar2 == plVar3) {
        puVar6 = puVar2;
      }
      *puVar6 = plVar4;
      *plVar4 = (long)plVar3;
LAB_1008dfd64:
      plVar3[2] = (long)plVar4;
      return;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
    bVar8 = plVar3 == param_1;
    *(bool *)(plVar3 + 3) = bVar8;
    *(undefined1 *)(lVar5 + 0x18) = 1;
    param_2 = plVar3;
  } while( true );
}

