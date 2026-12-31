// void std::__merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, long, rglRender_rec**, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>>(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*, std::allocator<rglRender_rec*>>>, long, long, rglRender_rec**, long, __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>)  Linux 0xe34d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >, long, rglRender_rec**,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>
   >(__gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, __gnu_cxx::__normal_iterator<rglRender_rec**,
   std::vector<rglRender_rec*, std::allocator<rglRender_rec*> > >,
   __gnu_cxx::__normal_iterator<rglRender_rec**, std::vector<rglRender_rec*,
   std::allocator<rglRender_rec*> > >, long, long, rglRender_rec**, long,
   __gnu_cxx::__ops::_Iter_comp_iter<bool (*)(rglRender_rec const*, rglRender_rec const*)>) */

void std::
     __merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
               (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
               long param_5,undefined8 *param_6,long param_7,code *param_8)

{
  undefined8 uVar1;
  char cVar2;
  size_t sVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined8 *puVar6;
  undefined8 *local_70;
  undefined8 *local_68;
  long local_60;
  long local_58;
  
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        local_60 = param_4 / 2;
        local_70 = param_1 + local_60;
        local_68 = (undefined8 *)
                   __lower_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Iter_comp_val<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                             (param_2,param_3,local_70,param_8);
        local_58 = (long)local_68 - (long)param_2 >> 3;
      }
      else {
        local_58 = param_5 / 2;
        local_68 = param_2 + local_58;
        local_70 = (undefined8 *)
                   __upper_bound<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec*,__gnu_cxx::__ops::_Val_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                             (param_1,param_2,local_68,param_8);
        local_60 = (long)local_70 - (long)param_1 >> 3;
      }
      param_4 = param_4 - local_60;
      if ((local_58 < param_4) && (local_58 <= param_7)) {
        puVar4 = local_70;
        if (local_58 != 0) {
          sVar5 = (long)local_68 - (long)param_2;
          if ((long)sVar5 >> 3 == 0) {
            sVar3 = (long)param_2 - (long)local_70;
            if ((long)sVar3 >> 3 != 0) {
              memmove((void *)((long)local_68 - sVar3),local_70,sVar3);
            }
          }
          else {
            memmove(param_6,param_2,sVar5);
            sVar3 = (long)param_2 - (long)local_70;
            if ((long)sVar3 >> 3 != 0) {
              memmove((void *)((long)local_68 - sVar3),local_70,sVar3);
            }
            memmove(local_70,param_6,sVar5);
          }
          puVar4 = (undefined8 *)(sVar5 + (long)local_70);
        }
      }
      else if (param_7 < param_4) {
        _V2::
        __rotate<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>>
                  (local_70,param_2,local_68);
        puVar4 = (undefined8 *)(((long)local_68 - (long)param_2) + (long)local_70);
      }
      else {
        puVar4 = local_68;
        if (param_4 != 0) {
          sVar5 = (long)param_2 - (long)local_70;
          if ((long)sVar5 >> 3 == 0) {
            if ((long)local_68 - (long)param_2 >> 3 == 0) {
              puVar4 = (undefined8 *)((long)local_68 - sVar5);
            }
            else {
              memmove(local_70,param_2,(long)local_68 - (long)param_2);
              puVar4 = (undefined8 *)((long)local_68 - sVar5);
            }
          }
          else {
            memmove(param_6,local_70,sVar5);
            if ((long)local_68 - (long)param_2 >> 3 != 0) {
              memmove(local_70,param_2,(long)local_68 - (long)param_2);
            }
            puVar4 = (undefined8 *)((long)local_68 - sVar5);
            memmove(puVar4,param_6,sVar5);
          }
        }
      }
      __merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (param_1,local_70,puVar4,local_60,local_58,param_6,param_7,param_8);
      __merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,long,rglRender_rec**,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                (puVar4,local_68,param_3,param_4,param_5 - local_58,param_6,param_7,param_8);
      return;
    }
    sVar5 = (long)param_3 - (long)param_2;
    if ((long)sVar5 >> 3 == 0) {
      if (param_2 == param_1) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar5);
      puVar4 = (undefined8 *)((long)param_3 - sVar5);
      if (param_2 == param_1) goto LAB_00e34deb;
    }
    if (param_6 != (undefined8 *)((long)param_6 + sVar5)) {
      puVar4 = (undefined8 *)((long)param_6 + sVar5) + -1;
      param_2 = param_2 + -1;
      while( true ) {
        while( true ) {
          param_3 = param_3 + -1;
          cVar2 = (*param_8)(*puVar4,*param_2);
          if (cVar2 != '\0') break;
          *param_3 = *puVar4;
          if (param_6 == puVar4) {
            return;
          }
          puVar4 = puVar4 + -1;
        }
        *param_3 = *param_2;
        if (param_2 == param_1) break;
        param_2 = param_2 + -1;
      }
      sVar5 = (long)puVar4 + (8 - (long)param_6);
      if ((long)sVar5 >> 3 != 0) {
        puVar4 = (undefined8 *)((long)param_3 - sVar5);
LAB_00e34deb:
        memmove(puVar4,param_6,sVar5);
        return;
      }
    }
  }
  else {
    sVar5 = (long)param_2 - (long)param_1;
    if ((long)sVar5 >> 3 == 0) {
      if (param_6 == (undefined8 *)(sVar5 + (long)param_6)) {
        return;
      }
    }
    else {
      memmove(param_6,param_1,sVar5);
      if (sVar5 == 0) {
        return;
      }
    }
    puVar6 = (undefined8 *)(sVar5 + (long)param_6);
    puVar4 = param_1;
    do {
      if (param_3 == param_2) {
        sVar5 = (long)puVar6 - (long)param_6;
        if ((long)sVar5 >> 3 == 0) {
          return;
        }
        goto LAB_00e34deb;
      }
      cVar2 = (*param_8)(*param_2,*param_6);
      if (cVar2 == '\0') {
        uVar1 = *param_6;
        param_6 = param_6 + 1;
        *puVar4 = uVar1;
      }
      else {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar4 = uVar1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar6 != param_6);
  }
  return;
}

