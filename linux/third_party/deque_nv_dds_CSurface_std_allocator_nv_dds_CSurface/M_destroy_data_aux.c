// std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>>::_M_destroy_data_aux(std::_Deque_iterator<nv_dds::CSurface, nv_dds::CSurface&, nv_dds::CSurface*>, std::_Deque_iterator<nv_dds::CSurface, nv_dds::CSurface&, nv_dds::CSurface*>)  Linux 0x10f26c0

/* std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>
   >::_M_destroy_data_aux(std::_Deque_iterator<nv_dds::CSurface, nv_dds::CSurface&,
   nv_dds::CSurface*>, std::_Deque_iterator<nv_dds::CSurface, nv_dds::CSurface&, nv_dds::CSurface*>)
    */

void __thiscall
std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_destroy_data_aux
          (undefined8 param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  plVar3 = (long *)param_2[3];
  plVar2 = (long *)param_3[3];
  plVar6 = plVar3 + 1;
  if (plVar6 < plVar2) {
    do {
      puVar1 = (undefined8 *)*plVar6;
      puVar5 = puVar1;
      do {
        puVar4 = puVar5 + 4;
        (**(code **)*puVar5)(puVar5);
        puVar5 = puVar4;
      } while (puVar4 != puVar1 + 0x40);
      plVar2 = (long *)param_3[3];
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar2);
    plVar3 = (long *)param_2[3];
  }
  if (plVar3 == plVar2) {
    puVar1 = (undefined8 *)*param_3;
    puVar5 = (undefined8 *)*param_2;
    if (puVar1 != (undefined8 *)*param_2) {
      do {
        puVar4 = puVar5 + 4;
        (**(code **)*puVar5)(puVar5);
        puVar5 = puVar4;
      } while (puVar1 != puVar4);
      return;
    }
  }
  else {
    puVar1 = (undefined8 *)param_2[2];
    for (puVar5 = (undefined8 *)*param_2; puVar1 != puVar5; puVar5 = puVar5 + 4) {
      (**(code **)*puVar5)(puVar5);
    }
    puVar1 = (undefined8 *)*param_3;
    for (puVar5 = (undefined8 *)param_3[1]; puVar1 != puVar5; puVar5 = puVar5 + 4) {
      (**(code **)*puVar5)(puVar5);
    }
  }
  return;
}

