// void std::__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, long, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe34b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, long,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, long, long, __gnu_cxx::__ops::_Iter_comp_iter<bool
   (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,long param_5
               ,code *param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long local_58;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      cVar2 = (*param_6)(*param_2,*param_1);
      if (cVar2 != '\0') {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar6 = param_4 / 2;
        puVar3 = param_1 + lVar6;
        puVar4 = (undefined8 *)
                 __lower_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Iter_comp_val<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                           (param_2,param_3,puVar3,param_6);
        lVar5 = (long)puVar4 - (long)param_2;
        local_58 = lVar5 >> 3;
      }
      else {
        local_58 = param_5 / 2;
        lVar5 = local_58 * 8;
        puVar4 = param_2 + local_58;
        puVar3 = (undefined8 *)
                 __upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Val_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                           (param_1,param_2,puVar4,param_6);
        lVar6 = (long)puVar3 - (long)param_1 >> 3;
      }
      _V2::
      __rotate<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>>
                (puVar3,param_2,puVar4);
      __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (param_1,puVar3,(long)puVar3 + lVar5,lVar6,local_58,param_6);
      __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                ((long)puVar3 + lVar5,puVar4,param_3,param_4 - lVar6,param_5 - local_58,param_6);
    }
  }
  return;
}

