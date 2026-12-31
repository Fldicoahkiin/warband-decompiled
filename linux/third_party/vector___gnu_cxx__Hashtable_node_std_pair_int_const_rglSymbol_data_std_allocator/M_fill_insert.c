// std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>*, std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>*>>::_M_fill_insert(__gnu_cxx::__normal_iterator<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>**, std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>*, std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>*>>>, unsigned long, __gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>>* const&)  Linux 0xf4a760

/* std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data> >*,
   std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data> >*>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<__gnu_cxx::_Hashtable_node<std::pair<int const,
   rglSymbol_data> >**, std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data>
   >*, std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data> >*> > >,
   unsigned long, __gnu_cxx::_Hashtable_node<std::pair<int const, rglSymbol_data> >* const&) */

void __thiscall
std::
vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
::_M_fill_insert(vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
                 *this,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__dest;
  undefined8 *puVar4;
  void *__dest_00;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t sVar9;
  undefined8 *__src;
  
  if (param_3 != 0) {
    puVar4 = *(undefined8 **)(this + 8);
    if ((ulong)(*(long *)(this + 0x10) - (long)puVar4 >> 3) < param_3) {
      lVar5 = *(long *)this;
      uVar6 = (long)puVar4 - lVar5 >> 3;
      if (0x1fffffffffffffff - uVar6 < param_3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_fill_insert");
      }
      uVar7 = uVar6;
      if (uVar6 <= param_3) {
        uVar7 = param_3;
      }
      uVar8 = uVar6 + uVar7;
      if ((CARRY8(uVar6,uVar7)) || (0x1fffffffffffffff < uVar8)) {
        lVar3 = -8;
        uVar8 = 0x1fffffffffffffff;
      }
      else {
        lVar3 = uVar8 * 8;
      }
      __dest = (void *)FUN_00ebb0e0(uVar8);
      uVar1 = *param_4;
      puVar4 = (undefined8 *)((long)__dest + ((long)param_2 - lVar5));
      uVar6 = param_3;
      do {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      sVar9 = (long)param_2 - (long)*(void **)this;
      if ((long)sVar9 >> 3 != 0) {
        memmove(__dest,*(void **)this,sVar9);
      }
      __dest_00 = (void *)((long)__dest + sVar9 + param_3 * 8);
      sVar9 = *(long *)(this + 8) - (long)param_2;
      if ((long)sVar9 >> 3 != 0) {
        __dest_00 = memmove(__dest_00,param_2,sVar9);
      }
      if (*(void **)this != (void *)0x0) {
        ::operator_delete(*(void **)this);
      }
      *(void **)this = __dest;
      *(size_t *)(this + 8) = sVar9 + (long)__dest_00;
      *(long *)(this + 0x10) = lVar3 + (long)__dest;
    }
    else {
      uVar1 = *param_4;
      sVar9 = (long)puVar4 - (long)param_2;
      uVar6 = (long)sVar9 >> 3;
      if (param_3 < uVar6) {
        __src = puVar4 + -param_3;
        puVar2 = puVar4;
        if ((long)puVar4 - (long)__src >> 3 != 0) {
          memmove(puVar4,__src,(long)puVar4 - (long)__src);
          puVar2 = *(undefined8 **)(this + 8);
        }
        sVar9 = (long)__src - (long)param_2;
        *(undefined8 **)(this + 8) = puVar2 + param_3;
        if ((long)sVar9 >> 3 != 0) {
          memmove((void *)((long)puVar4 - sVar9),param_2,sVar9);
        }
        puVar4 = param_2 + param_3;
        if (param_2 != puVar4) {
          do {
            *param_2 = uVar1;
            param_2 = param_2 + 1;
          } while (puVar4 != param_2);
        }
      }
      else {
        lVar5 = param_3 - uVar6;
        if (lVar5 == 0) {
          puVar2 = puVar4;
        }
        else {
          lVar3 = lVar5;
          puVar2 = puVar4;
          do {
            *puVar2 = uVar1;
            puVar2 = puVar2 + 1;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          puVar2 = puVar4 + lVar5;
        }
        *(undefined8 **)(this + 8) = puVar2;
        if (uVar6 != 0) {
          memmove(puVar2,param_2,sVar9);
          puVar2 = *(undefined8 **)(this + 8);
        }
        *(size_t *)(this + 8) = sVar9 + (long)puVar2;
        if (puVar4 != param_2) {
          do {
            *param_2 = uVar1;
            param_2 = param_2 + 1;
          } while (puVar4 != param_2);
        }
      }
    }
  }
  return;
}

