// std::deque<nv_dds::CTexture, std::allocator<nv_dds::CTexture>>::_M_destroy_data_aux(std::_Deque_iterator<nv_dds::CTexture, nv_dds::CTexture&, nv_dds::CTexture*>, std::_Deque_iterator<nv_dds::CTexture, nv_dds::CTexture&, nv_dds::CTexture*>)  Linux 0x10f2470

/* std::deque<nv_dds::CTexture, std::allocator<nv_dds::CTexture>
   >::_M_destroy_data_aux(std::_Deque_iterator<nv_dds::CTexture, nv_dds::CTexture&,
   nv_dds::CTexture*>, std::_Deque_iterator<nv_dds::CTexture, nv_dds::CTexture&, nv_dds::CTexture*>)
    */

void __thiscall
std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::_M_destroy_data_aux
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
        puVar4 = puVar5 + 0xe;
        (**(code **)*puVar5)(puVar5);
        puVar5 = puVar4;
      } while (puVar4 != puVar1 + 0x38);
      plVar2 = (long *)param_3[3];
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar2);
    plVar3 = (long *)param_2[3];
  }
  if (plVar3 == plVar2) {
    puVar1 = (undefined8 *)*param_3;
    puVar5 = (undefined8 *)*param_2;
    if (puVar1 != puVar5) {
      do {
        puVar4 = puVar5 + 0xe;
        (**(code **)*puVar5)(puVar5);
        puVar5 = puVar4;
      } while (puVar1 != puVar4);
      return;
    }
  }
  else {
    puVar1 = (undefined8 *)param_2[2];
    for (puVar5 = (undefined8 *)*param_2; puVar1 != puVar5; puVar5 = puVar5 + 0xe) {
      (**(code **)*puVar5)(puVar5);
    }
    puVar1 = (undefined8 *)*param_3;
    for (puVar5 = (undefined8 *)param_3[1]; puVar1 != puVar5; puVar5 = puVar5 + 0xe) {
      (**(code **)*puVar5)(puVar5);
    }
  }
  return;
}

