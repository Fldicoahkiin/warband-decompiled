// void std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>::_M_construct<std::istreambuf_iterator<char, std::char_traits<char>>>(std::istreambuf_iterator<char, std::char_traits<char>>, std::istreambuf_iterator<char, std::char_traits<char>>, std::input_iterator_tag)  Linux 0xe563e0

/* void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char, std::char_traits<char> >
   >(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::input_iterator_tag) */

void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
               (ulong *param_1,long *param_2,uint param_3,long *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong *__src;
  ulong uVar5;
  char cVar6;
  long in_FS_OFFSET;
  char local_60;
  uint local_54;
  ulong local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = 0xf;
  uVar3 = 0;
  local_54 = param_5;
  while( true ) {
    if (param_2 == (long *)0x0) goto LAB_00e5678c;
    if (param_3 == 0xffffffff) break;
    if (param_4 != (long *)0x0) goto LAB_00e5643b;
    if (local_48 <= uVar3) goto LAB_00e5645b;
    uVar5 = uVar3 + 1;
    puVar4 = (undefined1 *)(uVar3 + *param_1);
LAB_00e5662d:
    *puVar4 = (char)param_3;
    uVar3 = param_2[2];
    if (uVar3 < (ulong)param_2[3]) {
LAB_00e5663f:
      param_2[2] = uVar3 + 1;
    }
    else {
LAB_00e566f3:
      (**(code **)(*param_2 + 0x50))(param_2);
    }
    param_3 = 0xffffffff;
    uVar3 = uVar5;
  }
  if ((byte *)param_2[2] < (byte *)param_2[3]) {
    param_3 = (uint)*(byte *)param_2[2];
    if (param_4 == (long *)0x0) goto LAB_00e56450;
  }
  else {
    param_3 = (**(code **)(*param_2 + 0x48))(param_2);
    if (param_3 == 0xffffffff) goto LAB_00e5678c;
    if (param_4 == (long *)0x0) {
      if (uVar3 < local_48) {
        uVar5 = uVar3 + 1;
        puVar4 = (undefined1 *)(uVar3 + *param_1);
        goto LAB_00e56624;
      }
LAB_00e5645b:
      do {
        while (uVar5 = uVar3 + 1, param_2 != (long *)0x0) {
          if (param_3 == 0xffffffff) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              param_3 = (uint)*(byte *)param_2[2];
            }
            else {
              uVar2 = (**(code **)(*param_2 + 0x48))(param_2);
              if (uVar2 == 0xffffffff) break;
              param_3 = uVar2;
            }
          }
          if (param_4 != (long *)0x0) {
            local_60 = '\0';
            goto LAB_00e5647e;
          }
          if (uVar3 == local_48) goto LAB_00e565a0;
          *(char *)(uVar3 + *param_1) = (char)param_3;
          uVar3 = param_2[2];
          if (uVar3 < (ulong)param_2[3]) {
LAB_00e564c6:
            param_2[2] = uVar3 + 1;
          }
          else {
LAB_00e56520:
                    /* try { // try from 00e56526 to 00e56660 has its CatchHandler @ 00e56814 */
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          param_3 = 0xffffffff;
          uVar3 = uVar5;
        }
        if (param_4 == (long *)0x0) {
LAB_00e56551:
          param_1[1] = uVar3;
          *(undefined1 *)(*param_1 + uVar3) = 0;
          if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        param_2 = (long *)0x0;
        local_60 = '\x01';
LAB_00e5647e:
        cVar6 = '\0';
        if (local_54 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            local_54 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 00e56736 to 00e56760 has its CatchHandler @ 00e56814 */
            local_54 = (**(code **)(*param_4 + 0x48))(param_4);
            if (local_54 == 0xffffffff) {
              cVar6 = '\x01';
              param_4 = (long *)0x0;
              goto LAB_00e5648b;
            }
          }
          if (local_60 == '\0') goto LAB_00e56551;
        }
        else {
LAB_00e5648b:
          if (local_60 == cVar6) goto LAB_00e56551;
        }
        if (uVar3 == local_48) {
LAB_00e565a0:
          local_48 = uVar5;
          puVar4 = (undefined1 *)std::__cxx11::string::_M_create(param_1,(ulong)&local_48);
          __src = (ulong *)*param_1;
          if (uVar3 == 1) {
            *puVar4 = (char)*__src;
            __src = (ulong *)*param_1;
          }
          else if (uVar3 != 0) {
            puVar4 = memcpy(puVar4,__src,uVar3);
            __src = (ulong *)*param_1;
          }
          if (__src != param_1 + 2) {
            ::operator_delete(__src);
          }
          *param_1 = (ulong)puVar4;
          param_1[2] = local_48;
          puVar4 = puVar4 + uVar3;
          if (param_2 == (long *)0x0) goto LAB_00e565ff;
LAB_00e564af:
          if (param_3 != 0xffffffff) {
LAB_00e564b8:
            *puVar4 = (char)param_3;
            uVar3 = param_2[2];
            if ((ulong)param_2[3] <= uVar3) goto LAB_00e56520;
            goto LAB_00e564c6;
          }
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            param_3 = (uint)*(byte *)param_2[2];
            goto LAB_00e564b8;
          }
          param_3 = (**(code **)(*param_2 + 0x48))(param_2);
          if (param_3 != 0xffffffff) goto LAB_00e564b8;
          *puVar4 = 0xff;
          param_2 = (long *)0x0;
          uVar3 = uVar5;
        }
        else {
          puVar4 = (undefined1 *)(uVar3 + *param_1);
          if (param_2 != (long *)0x0) goto LAB_00e564af;
LAB_00e565ff:
          *puVar4 = 0xff;
          param_2 = (long *)0x0;
          uVar3 = uVar5;
        }
      } while( true );
    }
  }
LAB_00e5643b:
  cVar6 = '\0';
  do {
    cVar1 = '\0';
    if (local_54 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        local_54 = (uint)*(byte *)param_4[2];
      }
      else {
        local_54 = (**(code **)(*param_4 + 0x48))(param_4);
        if (local_54 == 0xffffffff) {
          cVar1 = '\x01';
          param_4 = (long *)0x0;
          goto LAB_00e5644b;
        }
      }
      cVar1 = '\0';
    }
LAB_00e5644b:
    if (cVar1 == cVar6) goto LAB_00e5645b;
LAB_00e56450:
    if (local_48 <= uVar3) goto LAB_00e5645b;
    uVar5 = uVar3 + 1;
    puVar4 = (undefined1 *)(uVar3 + *param_1);
    if (param_2 != (long *)0x0) {
LAB_00e56624:
      if (param_3 != 0xffffffff) goto LAB_00e5662d;
      if ((undefined1 *)param_2[2] < (undefined1 *)param_2[3]) {
        *puVar4 = *(undefined1 *)param_2[2];
        uVar3 = param_2[2];
        if ((ulong)param_2[3] <= uVar3) goto LAB_00e566f3;
        goto LAB_00e5663f;
      }
      param_3 = (**(code **)(*param_2 + 0x48))(param_2);
      if (param_3 != 0xffffffff) goto LAB_00e5662d;
    }
    *puVar4 = 0xff;
    uVar3 = uVar5;
LAB_00e5678c:
    param_2 = (long *)0x0;
    if (param_4 == (long *)0x0) goto LAB_00e5645b;
    cVar6 = '\x01';
  } while( true );
}

