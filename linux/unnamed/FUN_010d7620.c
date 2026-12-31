// FUN_010d7620  Linux 0x10d7620

long FUN_010d7620(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lStack_38;
  
  lStack_38 = (long)param_2 - (long)param_1;
  if (0x87 < lStack_38) {
    if (param_3 != 0) {
      puVar5 = param_2;
LAB_010d7653:
      uVar6 = param_1[1];
      param_3 = param_3 + -1;
      uVar8 = puVar5[-1];
      uVar3 = param_1[((long)puVar5 - (long)param_1 >> 3) - ((long)puVar5 - (long)param_1 >> 0x3f)
                      >> 1];
      if (uVar6 < uVar3) {
        if (uVar3 < uVar8) {
LAB_010d7745:
          uVar8 = *param_1;
          *param_1 = uVar3;
          param_1[((long)puVar5 - (long)param_1 >> 3) - ((long)puVar5 - (long)param_1 >> 0x3f) >> 1]
               = uVar8;
          uVar8 = param_1[1];
          uVar6 = *param_1;
          uVar3 = puVar5[-1];
          goto LAB_010d76ab;
        }
        if (uVar6 < uVar8) {
LAB_010d7696:
          uVar3 = *param_1;
          *param_1 = uVar8;
          puVar5[-1] = uVar3;
          uVar8 = param_1[1];
          uVar6 = *param_1;
          goto LAB_010d76ab;
        }
      }
      else if (uVar8 <= uVar6) {
        if (uVar3 < uVar8) goto LAB_010d7696;
        goto LAB_010d7745;
      }
      uVar8 = *param_1;
      *param_1 = uVar6;
      param_1[1] = uVar8;
      uVar3 = puVar5[-1];
LAB_010d76ab:
      puVar2 = puVar5;
      puVar7 = param_1 + 2;
      do {
        param_2 = puVar7 + -1;
        if (uVar6 <= uVar8) {
          puVar1 = puVar2 + -1;
          if (uVar6 < uVar3) {
            puVar2 = puVar2 + -2;
            do {
              puVar1 = puVar2;
              uVar3 = *puVar1;
              puVar2 = puVar1 + -1;
            } while (uVar6 < uVar3);
          }
          puVar2 = puVar1;
          if (puVar2 <= param_2) goto LAB_010d770d;
          puVar7[-1] = uVar3;
          *puVar2 = uVar8;
          uVar3 = puVar2[-1];
          uVar6 = *param_1;
        }
        uVar8 = *puVar7;
        puVar7 = puVar7 + 1;
      } while( true );
    }
LAB_010d7778:
    for (lVar4 = (lStack_38 >> 3) + -2 >> 1;
        std::
        __adjust_heap<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,long,rglEntity*,__gnu_cxx::__ops::_Iter_less_iter>
                  (param_1,lVar4,lStack_38 >> 3,param_1[lVar4]), lVar4 != 0; lVar4 = lVar4 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar8 = *param_2;
      *param_2 = *param_1;
      lStack_38 = 0;
      std::
      __adjust_heap<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,long,rglEntity*,__gnu_cxx::__ops::_Iter_less_iter>
                (param_1,0,(long)param_2 - (long)param_1 >> 3,uVar8);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return lStack_38;
LAB_010d770d:
  FUN_010d7620(param_2,puVar5,param_3);
  lStack_38 = (long)param_2 - (long)param_1;
  if (lStack_38 < 0x88) {
    return lStack_38;
  }
  if (param_3 == 0) goto LAB_010d7778;
  puVar5 = param_2;
  goto LAB_010d7653;
}

