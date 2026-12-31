// __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>> std::_V2::__rotate<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, std::random_access_iterator_tag)  Linux 0xe34920

/* __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >
   std::_V2::__rotate<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > > >(__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, std::random_access_iterator_tag)
    */

undefined8 *
std::_V2::
__rotate<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>>
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if (param_2 == param_1) {
    return param_3;
  }
  if (param_3 == param_2) {
    return param_1;
  }
  lVar2 = (long)param_3 - (long)param_1 >> 3;
  lVar8 = (long)param_2 - (long)param_1 >> 3;
  puVar3 = (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
  if (lVar8 == lVar2 - lVar8) {
    puVar3 = param_2;
    do {
      uVar1 = *param_1;
      puVar4 = param_1 + 1;
      *param_1 = *puVar3;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      param_1 = puVar4;
    } while (param_2 != puVar4);
    return param_2;
  }
  lVar9 = lVar2 - lVar8;
  lVar7 = lVar8;
  if (lVar9 <= lVar8) goto LAB_00e349cb;
  do {
    if (lVar7 == 1) {
      uVar1 = *param_1;
      sVar5 = (long)param_1 + (lVar2 * 8 - (long)(param_1 + 1));
      if ((long)sVar5 >> 3 != 0) {
        memmove(param_1,param_1 + 1,sVar5);
      }
      param_1[lVar2 + -1] = uVar1;
      return puVar3;
    }
    if (0 < lVar9) {
      lVar8 = 0;
      do {
        uVar1 = param_1[lVar8];
        param_1[lVar8] = param_1[lVar7 + lVar8];
        param_1[lVar7 + lVar8] = uVar1;
        lVar8 = lVar8 + 1;
      } while (lVar9 != lVar8);
      param_1 = param_1 + lVar9;
    }
    if (lVar2 % lVar7 == 0) {
      return puVar3;
    }
    lVar8 = lVar7 - lVar2 % lVar7;
    lVar2 = lVar7;
    while (lVar9 = lVar2 - lVar8, lVar7 = lVar8, lVar9 <= lVar8) {
LAB_00e349cb:
      if (lVar9 == 1) {
        sVar5 = lVar2 * 8 - 8;
        uVar1 = param_1[lVar2 + -1];
        if ((long)sVar5 >> 3 != 0) {
          memmove((void *)((long)param_1 + (lVar2 * 8 - sVar5)),param_1,sVar5);
        }
        *param_1 = uVar1;
        return puVar3;
      }
      puVar4 = param_1 + lVar2;
      param_1 = puVar4 + -lVar9;
      if (0 < lVar8) {
        lVar7 = 0;
        puVar6 = param_1;
        do {
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
          uVar1 = *puVar6;
          lVar7 = lVar7 + 1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        } while (lVar7 != lVar8);
        param_1 = param_1 + -lVar7;
      }
      lVar8 = lVar2 % lVar9;
      if (lVar8 == 0) {
        return puVar3;
      }
      lVar2 = lVar9;
    }
  } while( true );
}

