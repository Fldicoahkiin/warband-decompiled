// void std::__make_heap<__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>(__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>>>, __gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>)  Linux 0xf28770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__make_heap<__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element,
   std::allocator<que_element> > >, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element> >
   >(__gnu_cxx::__normal_iterator<que_element*, std::vector<que_element, std::allocator<que_element>
   > >, __gnu_cxx::__normal_iterator<que_element*, std::vector<que_element,
   std::allocator<que_element> > >, __gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element> >) */

void std::
     __make_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
               (long param_1,long param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  byte bVar15;
  
  lVar6 = (param_2 - param_1 >> 2) * -0x5555555555555555;
  if (lVar6 < 2) {
    return;
  }
  lVar12 = lVar6 + -2 >> 1;
  bVar15 = (byte)lVar6 & 1 ^ 1;
  lVar14 = lVar6 + -1 >> 1;
  puVar13 = (undefined8 *)(param_1 + lVar12 * 0xc);
  lVar6 = lVar12;
  do {
    uVar5 = *(undefined4 *)puVar13;
    uVar2 = *(undefined4 *)((long)puVar13 + 4);
    fVar3 = *(float *)(puVar13 + 1);
    if (lVar6 < lVar14) {
      lVar9 = lVar6;
      while( true ) {
        lVar10 = (lVar9 + 1) * 2;
        lVar11 = lVar10 + -1;
        puVar7 = (undefined8 *)(param_1 + (lVar9 + 1) * 0x18);
        puVar8 = (undefined8 *)(param_1 + lVar11 * 0xc);
        fVar4 = *(float *)(puVar7 + 1);
        pfVar1 = (float *)(puVar8 + 1);
        if (fVar4 < *pfVar1 || fVar4 == *pfVar1) {
          puVar8 = puVar7;
          lVar11 = lVar10;
        }
        puVar7 = (undefined8 *)(param_1 + lVar9 * 0xc);
        *puVar7 = *puVar8;
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar8 + 1);
        if (lVar14 <= lVar11) break;
        lVar9 = lVar11;
      }
      if ((lVar12 == lVar11) && (puVar7 = puVar8, bVar15 != 0)) {
LAB_00f28834:
        lVar11 = lVar11 * 2 + 1;
        puVar8 = (undefined8 *)(param_1 + lVar11 * 0xc);
        *puVar7 = *puVar8;
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar8 + 1);
      }
      if (lVar6 < lVar11) {
        lVar9 = lVar11 + -1 >> 1;
        if (fVar3 < *(float *)(param_1 + 8 + lVar9 * 0xc)) {
          while( true ) {
            lVar10 = lVar9;
            puVar8 = (undefined8 *)(param_1 + lVar10 * 0xc);
            puVar7 = (undefined8 *)(param_1 + lVar11 * 0xc);
            *puVar7 = *puVar8;
            *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar8 + 1);
            if ((lVar10 <= lVar6) ||
               (lVar9 = lVar10 + -1 >> 1, *(float *)(param_1 + 8 + lVar9 * 0xc) <= fVar3)) break;
            lVar11 = lVar10;
          }
        }
        goto LAB_00f28870;
      }
      *(undefined4 *)puVar8 = uVar5;
      *(undefined4 *)((long)puVar8 + 4) = uVar2;
      *(float *)(puVar8 + 1) = fVar3;
    }
    else {
      puVar8 = puVar13;
      if ((lVar6 == lVar12) && (puVar7 = puVar13, lVar11 = lVar6, bVar15 != 0)) goto LAB_00f28834;
LAB_00f28870:
      *(undefined4 *)puVar8 = uVar5;
      *(undefined4 *)((long)puVar8 + 4) = uVar2;
      *(float *)(puVar8 + 1) = fVar3;
      if (lVar6 == 0) {
        return;
      }
    }
    puVar13 = (undefined8 *)((long)puVar13 + -0xc);
    lVar6 = lVar6 + -1;
  } while( true );
}

