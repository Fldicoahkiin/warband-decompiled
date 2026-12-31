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

undefined4
std::
__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
          (ulong *param_1,ulong *param_2,undefined8 param_3,long param_4,long param_5,code *param_6)

{
  undefined4 in_EAX;
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long local_58;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      uVar4 = (*param_6)(*param_2,*param_1);
      if ((char)uVar4 != '\0') {
        uVar4 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar4;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar6 = param_4 / 2;
        puVar2 = param_1 + lVar6;
        puVar3 = (ulong *)__lower_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Iter_comp_val<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                                    (param_2,param_3,puVar2,param_6);
        lVar5 = (long)puVar3 - (long)param_2;
        local_58 = lVar5 >> 3;
      }
      else {
        local_58 = param_5 / 2;
        lVar5 = local_58 * 8;
        puVar3 = param_2 + local_58;
        puVar2 = (ulong *)__upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Val_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                                    (param_1,param_2,puVar3,param_6);
        lVar6 = (long)puVar2 - (long)param_1 >> 3;
      }
      _V2::
      __rotate<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>>
                (puVar2,param_2,puVar3);
      __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (param_1,puVar2,(long)puVar2 + lVar5,lVar6,local_58,param_6);
      uVar1 = __merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                        ((long)puVar2 + lVar5,puVar3,param_3,param_4 - lVar6,param_5 - local_58,
                         param_6);
      uVar4 = (ulong)uVar1;
    }
    in_EAX = (undefined4)uVar4;
  }
  return in_EAX;
}

