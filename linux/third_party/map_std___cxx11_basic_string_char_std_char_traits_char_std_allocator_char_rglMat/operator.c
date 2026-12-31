// std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, rglMatrix_frame, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>>, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const, rglMatrix_frame>>>::operator[](std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>&&)  Linux 0x1063970

/* std::map<std::__cxx11::string, rglMatrix_frame, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, rglMatrix_frame> >
   >::operator[](std::__cxx11::string&&) */

map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
* __thiscall
std::
map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
::operator[](map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
             *this,string *param_1)

{
  map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *pmVar1;
  ulong uVar2;
  void *__s2;
  ulong uVar3;
  map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *pmVar4;
  int iVar5;
  map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *pmVar6;
  ulong uVar7;
  long lVar8;
  map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *pmVar9;
  map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *pmVar10;
  long in_FS_OFFSET;
  bool bVar11;
  undefined1 local_49;
  string *local_48;
  long local_40;
  
  pmVar10 = this + 8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
        **)(this + 0x10) !=
      (map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
       *)0x0) {
    uVar2 = *(ulong *)(param_1 + 8);
    __s2 = *(void **)param_1;
    pmVar4 = *(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
               **)(this + 0x10);
    pmVar9 = pmVar10;
    do {
      while( true ) {
        pmVar6 = pmVar4;
        uVar3 = *(ulong *)(pmVar6 + 0x28);
        uVar7 = uVar2;
        if (uVar3 <= uVar2) {
          uVar7 = uVar3;
        }
        if ((uVar7 != 0) && (iVar5 = memcmp(*(void **)(pmVar6 + 0x20),__s2,uVar7), iVar5 != 0))
        break;
        lVar8 = uVar3 - uVar2;
        if ((0x7fffffff < lVar8) || ((-0x80000001 < lVar8 && (-1 < (int)lVar8)))) goto LAB_010639d4;
LAB_01063a10:
        pmVar1 = pmVar6 + 0x18;
        pmVar4 = *(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
                   **)pmVar1;
        pmVar6 = pmVar9;
        if (*(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              **)pmVar1 ==
            (map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
             *)0x0) goto LAB_01063a19;
      }
      if (iVar5 < 0) goto LAB_01063a10;
LAB_010639d4:
      pmVar4 = *(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
                 **)(pmVar6 + 0x10);
      pmVar9 = pmVar6;
    } while (*(map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
               **)(pmVar6 + 0x10) !=
             (map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              *)0x0);
LAB_01063a19:
    bVar11 = pmVar10 != pmVar6;
    pmVar10 = pmVar6;
    if (bVar11) {
      uVar3 = *(ulong *)(pmVar6 + 0x28);
      uVar7 = uVar2;
      if (uVar3 <= uVar2) {
        uVar7 = uVar3;
      }
      if ((uVar7 == 0) || (iVar5 = memcmp(__s2,*(void **)(pmVar6 + 0x20),uVar7), iVar5 == 0)) {
        lVar8 = uVar2 - uVar3;
        if (0x7fffffff < lVar8) goto LAB_01063a46;
        if (lVar8 < -0x80000000) goto LAB_01063a88;
        iVar5 = (int)lVar8;
      }
      if (-1 < iVar5) goto LAB_01063a46;
    }
  }
LAB_01063a88:
  local_48 = param_1;
  pmVar6 = (map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
            *)_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              ::
              _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                        (this,pmVar10,&DAT_0143c2e8,&local_48,&local_49);
LAB_01063a46:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pmVar6 + 0x40;
}

