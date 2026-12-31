// void std::__make_heap<__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element, std::allocator<rglAIque_element>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>>(__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element, std::allocator<rglAIque_element>>>, __gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element, std::allocator<rglAIque_element>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>)  Linux 0xdf0490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__make_heap<__gnu_cxx::__normal_iterator<rglAIque_element*,
   std::vector<rglAIque_element, std::allocator<rglAIque_element> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element> >
   >(__gnu_cxx::__normal_iterator<rglAIque_element*, std::vector<rglAIque_element,
   std::allocator<rglAIque_element> > >, __gnu_cxx::__normal_iterator<rglAIque_element*,
   std::vector<rglAIque_element, std::allocator<rglAIque_element> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element> >) */

void std::
     __make_heap<__gnu_cxx::__normal_iterator<rglAIque_element*,std::vector<rglAIque_element,std::allocator<rglAIque_element>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>>
               (long param_1,long param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  
  lVar14 = param_2 - param_1 >> 4;
  if (lVar14 < 2) {
    return;
  }
  bVar13 = (byte)lVar14 & 1 ^ 1;
  lVar12 = lVar14 + -2 >> 1;
  lVar16 = lVar14 + -1 >> 1;
  puVar15 = (undefined8 *)(lVar12 * 0x10 + param_1);
  lVar14 = lVar12;
  do {
    uVar5 = *puVar15;
    uVar2 = *(undefined4 *)(puVar15 + 1);
    fVar3 = *(float *)((long)puVar15 + 0xc);
    if (lVar14 < lVar16) {
      lVar9 = lVar14;
      while( true ) {
        lVar10 = (lVar9 + 1) * 2;
        puVar8 = (undefined8 *)((lVar9 + 1) * 0x20 + param_1);
        lVar11 = lVar10 + -1;
        fVar4 = *(float *)((long)puVar8 + 0xc);
        puVar7 = (undefined8 *)(lVar11 * 0x10 + param_1);
        pfVar1 = (float *)((long)puVar7 + 0xc);
        if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
          puVar7 = puVar8;
          lVar11 = lVar10;
        }
        uVar6 = puVar7[1];
        puVar8 = (undefined8 *)(param_1 + lVar9 * 0x10);
        *puVar8 = *puVar7;
        puVar8[1] = uVar6;
        if (lVar16 <= lVar11) break;
        lVar9 = lVar11;
      }
      if ((lVar12 == lVar11) && (puVar8 = puVar7, bVar13 != 0)) {
LAB_00df053d:
        lVar11 = lVar11 * 2 + 1;
        puVar7 = (undefined8 *)(lVar11 * 0x10 + param_1);
        uVar6 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = uVar6;
      }
      if (lVar14 < lVar11) {
        lVar9 = lVar11 + -1 >> 1;
        if (fVar3 < *(float *)(param_1 + 0xc + lVar9 * 0x10)) {
          while( true ) {
            lVar10 = lVar9;
            puVar7 = (undefined8 *)(lVar10 * 0x10 + param_1);
            uVar6 = puVar7[1];
            puVar8 = (undefined8 *)(param_1 + lVar11 * 0x10);
            *puVar8 = *puVar7;
            puVar8[1] = uVar6;
            if ((lVar10 <= lVar14) ||
               (lVar9 = lVar10 + -1 >> 1, *(float *)(param_1 + 0xc + lVar9 * 0x10) <= fVar3)) break;
            lVar11 = lVar10;
          }
        }
        goto LAB_00df0580;
      }
      *puVar7 = uVar5;
      *(undefined4 *)(puVar7 + 1) = uVar2;
      *(float *)((long)puVar7 + 0xc) = fVar3;
    }
    else {
      puVar7 = puVar15;
      if ((lVar14 == lVar12) && (puVar8 = puVar15, lVar11 = lVar14, bVar13 != 0)) goto LAB_00df053d;
LAB_00df0580:
      *puVar7 = uVar5;
      *(undefined4 *)(puVar7 + 1) = uVar2;
      *(float *)((long)puVar7 + 0xc) = fVar3;
      if (lVar14 == 0) {
        return;
      }
    }
    puVar15 = puVar15 + -2;
    lVar14 = lVar14 + -1;
  } while( true );
}

