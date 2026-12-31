// __gnu_cxx::hashtable<std::pair<int const, rglSymbol_data>, int, __gnu_cxx::hash<int>, std::_Select1st<std::pair<int const, rglSymbol_data>>, std::equal_to<int>, std::allocator<rglSymbol_data>>::resize(unsigned long)  Linux 0xf27d60

/* __gnu_cxx::hashtable<std::pair<int const, rglSymbol_data>, int, __gnu_cxx::hash<int>,
   std::_Select1st<std::pair<int const, rglSymbol_data> >, std::equal_to<int>,
   std::allocator<rglSymbol_data> >::resize(unsigned long) */

void __thiscall
__gnu_cxx::
hashtable<std::pair<int_const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int_const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>
::resize(hashtable<std::pair<int_const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int_const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>
         *this,ulong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *pvVar10;
  ulong *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  
  uVar14 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
  if (param_1 <= uVar14) {
    return;
  }
  lVar12 = 0x1d;
  puVar11 = &_Hashtable_prime_list<unsigned_long>::__stl_prime_list;
  do {
    lVar3 = lVar12 >> 1;
    puVar7 = puVar11 + lVar3;
    lVar4 = lVar3;
    if (*puVar7 < param_1) {
      lVar4 = lVar12;
    }
    else {
      while( true ) {
        if (lVar4 == 0) goto LAB_00f27daf;
        lVar3 = lVar4 >> 1;
        puVar7 = puVar11 + lVar3;
        if (*puVar7 < param_1) break;
        lVar4 = lVar3;
      }
    }
    puVar11 = puVar7 + 1;
    lVar12 = (lVar4 - lVar3) + -1;
  } while (0 < lVar12);
LAB_00f27daf:
  if (puVar11 == (ulong *)&DAT_0142dda8) {
    if (0xfffffffa < uVar14) {
      return;
    }
    uVar9 = 0xfffffffb;
    puVar5 = (undefined8 *)FUN_00ebb0e0(0xfffffffb);
    puVar13 = puVar5 + 0xfffffffb;
  }
  else {
    uVar9 = *puVar11;
    if (uVar9 <= uVar14) {
      return;
    }
    puVar5 = (undefined8 *)FUN_00ebb0e0(uVar9);
    puVar13 = puVar5 + uVar9;
    if (uVar9 == 0) {
      puVar8 = puVar5;
      goto LAB_00f27e25;
    }
  }
  uVar6 = uVar9;
  puVar8 = puVar5;
  do {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  puVar8 = puVar5 + uVar9;
LAB_00f27e25:
  uVar6 = 0;
  pvVar10 = *(void **)(this + 8);
  if (uVar14 != 0) {
    do {
      puVar2 = *(undefined8 **)((long)pvVar10 + uVar6 * 8);
      while (puVar2 != (undefined8 *)0x0) {
        iVar1 = *(int *)(puVar2 + 1);
        *(undefined8 *)((long)pvVar10 + uVar6 * 8) = *puVar2;
        *puVar2 = puVar5[(ulong)(long)iVar1 % uVar9];
        puVar5[(ulong)(long)iVar1 % uVar9] = puVar2;
        pvVar10 = *(void **)(this + 8);
        puVar2 = *(undefined8 **)((long)pvVar10 + uVar6 * 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar14 != uVar6);
  }
  *(undefined8 **)(this + 8) = puVar5;
  *(undefined8 **)(this + 0x10) = puVar8;
  *(undefined8 **)(this + 0x18) = puVar13;
  if (pvVar10 == (void *)0x0) {
    return;
  }
  ::operator_delete(pvVar10);
  return;
}

