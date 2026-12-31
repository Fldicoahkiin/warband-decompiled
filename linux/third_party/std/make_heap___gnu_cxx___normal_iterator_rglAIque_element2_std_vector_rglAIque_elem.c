// void std::__make_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>>(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, __gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2, std::allocator<rglAIque_element2>>>, __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>)  Linux 0xdf0620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__make_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,
   std::vector<rglAIque_element2, std::allocator<rglAIque_element2> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2> >
   >(__gnu_cxx::__normal_iterator<rglAIque_element2*, std::vector<rglAIque_element2,
   std::allocator<rglAIque_element2> > >, __gnu_cxx::__normal_iterator<rglAIque_element2*,
   std::vector<rglAIque_element2, std::allocator<rglAIque_element2> > >,
   __gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2> >) */

void std::
     __make_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>>
               (long param_1,long param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  
  lVar14 = (param_2 - param_1 >> 3) * -0x5555555555555555;
  if (lVar14 < 2) {
    return;
  }
  bVar13 = (byte)lVar14 & 1 ^ 1;
  lVar17 = lVar14 + -2 >> 1;
  lVar16 = lVar14 + -1 >> 1;
  puVar15 = (undefined8 *)(param_1 + lVar17 * 0x18);
  lVar14 = lVar17;
  do {
    uVar7 = *puVar15;
    uVar2 = *(undefined4 *)(puVar15 + 1);
    fVar3 = *(float *)((long)puVar15 + 0xc);
    uVar4 = *(undefined4 *)(puVar15 + 2);
    uVar5 = *(undefined4 *)((long)puVar15 + 0x14);
    if (lVar14 < lVar16) {
      lVar10 = lVar14;
      while( true ) {
        lVar11 = (lVar10 + 1) * 2;
        lVar12 = lVar11 + -1;
        puVar8 = (undefined8 *)(param_1 + (lVar10 + 1) * 0x30);
        puVar9 = (undefined8 *)(param_1 + lVar12 * 0x18);
        fVar6 = *(float *)((long)puVar8 + 0xc);
        pfVar1 = (float *)((long)puVar9 + 0xc);
        if (fVar6 < *pfVar1 || fVar6 == *pfVar1) {
          puVar9 = puVar8;
          lVar12 = lVar11;
        }
        puVar8 = (undefined8 *)(param_1 + lVar10 * 0x18);
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8[2] = puVar9[2];
        if (lVar16 <= lVar12) break;
        lVar10 = lVar12;
      }
      if ((lVar17 == lVar12) && (puVar8 = puVar9, bVar13 != 0)) {
LAB_00df06fe:
        lVar12 = lVar12 * 2 + 1;
        puVar9 = (undefined8 *)(param_1 + lVar12 * 0x18);
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8[2] = puVar9[2];
      }
      if (lVar14 < lVar12) {
        lVar10 = lVar12 + -1 >> 1;
        if (fVar3 < *(float *)(param_1 + 0xc + lVar10 * 0x18)) {
          while( true ) {
            lVar11 = lVar10;
            puVar9 = (undefined8 *)(param_1 + lVar11 * 0x18);
            puVar8 = (undefined8 *)(param_1 + lVar12 * 0x18);
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            if ((lVar11 <= lVar14) ||
               (lVar10 = lVar11 + -1 >> 1, *(float *)(param_1 + 0xc + lVar10 * 0x18) <= fVar3))
            break;
            lVar12 = lVar11;
          }
        }
        goto LAB_00df0748;
      }
      *puVar9 = uVar7;
      *(undefined4 *)(puVar9 + 1) = uVar2;
      *(float *)((long)puVar9 + 0xc) = fVar3;
      *(undefined4 *)(puVar9 + 2) = uVar4;
      *(undefined4 *)((long)puVar9 + 0x14) = uVar5;
    }
    else {
      puVar9 = puVar15;
      if ((lVar14 == lVar17) && (puVar8 = puVar15, lVar12 = lVar14, bVar13 != 0)) goto LAB_00df06fe;
LAB_00df0748:
      *puVar9 = uVar7;
      *(undefined4 *)(puVar9 + 1) = uVar2;
      *(float *)((long)puVar9 + 0xc) = fVar3;
      *(undefined4 *)(puVar9 + 2) = uVar4;
      *(undefined4 *)((long)puVar9 + 0x14) = uVar5;
      if (lVar14 == 0) {
        return;
      }
    }
    puVar15 = puVar15 + -3;
    lVar14 = lVar14 + -1;
  } while( true );
}

