// std::vector<MPL_event, std::allocator<MPL_event>>::_M_erase(__gnu_cxx::__normal_iterator<MPL_event*, std::vector<MPL_event, std::allocator<MPL_event>>>, __gnu_cxx::__normal_iterator<MPL_event*, std::vector<MPL_event, std::allocator<MPL_event>>>)  Linux 0xe9cf70

/* std::vector<MPL_event, std::allocator<MPL_event>
   >::_M_erase(__gnu_cxx::__normal_iterator<MPL_event*, std::vector<MPL_event,
   std::allocator<MPL_event> > >, __gnu_cxx::__normal_iterator<MPL_event*, std::vector<MPL_event,
   std::allocator<MPL_event> > >) */

void __thiscall
std::vector<MPL_event,std::allocator<MPL_event>>::_M_erase
          (vector<MPL_event,std::allocator<MPL_event>> *this,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  if (param_2 != param_3) {
    if (*(long *)(this + 8) == param_3) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(long *)(this + 8) - param_3;
      if (0 < (lVar5 >> 3) * -0xed7303b5cc0ed73) {
        lVar4 = 0;
        do {
          puVar3 = (undefined8 *)(param_2 + lVar4);
          puVar2 = (undefined8 *)(param_3 + lVar4);
          lVar4 = lVar4 + 0x228;
          for (lVar1 = 0x45; lVar1 != 0; lVar1 = lVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
        } while (lVar5 != lVar4);
        lVar5 = *(long *)(this + 8) - param_3;
      }
    }
    *(long *)(this + 8) = lVar5 + param_2;
  }
  return;
}

