// rglResource_manager::update_meshes_ordered()  Linux 0xe42480

/* rglResource_manager::update_meshes_ordered() */

void __thiscall rglResource_manager::update_meshes_ordered(rglResource_manager *this)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  char *__s1;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  long local_48;
  
  std::vector<rglMesh*,std::allocator<rglMesh*>>::operator=
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x58),(vector *)(this + 0x40));
  plVar11 = *(long **)(this + 0x60);
  plVar7 = *(long **)(this + 0x58);
  lVar9 = (long)plVar11 - (long)plVar7;
  uVar4 = lVar9 >> 3;
  if ((module_ini_options._576_4_ != 0) && (uVar4 != 0)) {
    uVar8 = 0;
    do {
      plVar7 = plVar7 + uVar8;
      uVar8 = uVar8 + 1;
      rglString::convert_to_lowercase((rglString *)(*plVar7 + 8));
      plVar11 = *(long **)(this + 0x60);
      plVar7 = *(long **)(this + 0x58);
      lVar9 = (long)plVar11 - (long)plVar7;
      uVar4 = lVar9 >> 3;
    } while (uVar8 < uVar4);
  }
  if (plVar11 != plVar7) {
    lVar1 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar1 == 0; lVar1 = lVar1 + -1) {
      }
    }
    std::
    __introsort_loop<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
              (plVar7,plVar11,(0x3f - (long)(int)((uint)lVar1 ^ 0x3f)) * 2,rgl_compare_meshes_to_abc
              );
    if (lVar9 < 0x88) {
      std::
      __insertion_sort<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
                (plVar7,plVar11,rgl_compare_meshes_to_abc);
    }
    else {
      plVar2 = plVar7 + 0x10;
      std::
      __insertion_sort<__gnu_cxx::__normal_iterator<rglMesh**,std::vector<rglMesh*,std::allocator<rglMesh*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglMesh_const*,rglMesh_const*)>>
                (plVar7,plVar2,rgl_compare_meshes_to_abc);
      for (; plVar2 != plVar11; plVar2 = plVar2 + 1) {
        lVar9 = *plVar2;
        plVar7 = plVar2;
        while( true ) {
          pcVar5 = (char *)rglString::char_p((rglString *)(plVar7[-1] + 8));
          __s1 = (char *)rglString::char_p((rglString *)(lVar9 + 8));
          iVar3 = strcmp(__s1,pcVar5);
          if (-1 < iVar3) break;
          *plVar7 = plVar7[-1];
          plVar7 = plVar7 + -1;
        }
        *plVar7 = lVar9;
      }
    }
    uVar4 = *(long *)(this + 0x60) - *(long *)(this + 0x58) >> 3;
  }
  local_48 = 0;
  do {
    iVar3 = (int)uVar4 + -2;
    iVar10 = (int)uVar4 + -1;
    iVar12 = 0;
    while (iVar12 < iVar3) {
      while( true ) {
        iVar6 = iVar12 + iVar10 >> 1;
        pcVar5 = (char *)rglString::operator[]
                                   ((rglString *)
                                    (*(long *)(*(long *)(this + 0x58) + (long)iVar6 * 8) + 8),0);
        if (*pcVar5 < (int)local_48) break;
        iVar3 = iVar6 + -1;
        iVar10 = iVar6;
        if (iVar3 <= iVar12) goto LAB_00e4261c;
      }
      iVar12 = iVar6;
    }
LAB_00e4261c:
    iVar3 = iVar12 + 1;
    if (iVar12 < 1) {
      iVar3 = 0;
    }
    *(int *)(this + local_48 * 4 + 0x70) = iVar3;
    local_48 = local_48 + 1;
    if (local_48 == 0x100) {
      this[0x470] = (rglResource_manager)0x1;
      return;
    }
  } while( true );
}

