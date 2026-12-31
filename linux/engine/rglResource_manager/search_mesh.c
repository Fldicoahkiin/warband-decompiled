// rglResource_manager::search_mesh(rglString const&)  Linux 0xe36170

/* rglResource_manager::search_mesh(rglString const&) */

long __thiscall rglResource_manager::search_mesh(rglResource_manager *this,rglString *param_1)

{
  rglResource_manager rVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *__s1;
  char *pcVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long in_FS_OFFSET;
  int local_e4;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8,param_1);
  if (module_ini_options._576_4_ == 0) {
    rVar1 = this[0x470];
  }
  else {
    rglString::convert_to_lowercase(local_d8);
    rVar1 = this[0x470];
  }
  if (rVar1 == (rglResource_manager)0x0) {
    plVar2 = *(long **)(this + 0x40);
    do {
      plVar9 = plVar2;
      if (*(long **)(this + 0x48) == plVar9) {
        lVar10 = 0;
        goto LAB_00e361e7;
      }
                    /* try { // try from 00e361d6 to 00e362e5 has its CatchHandler @ 00e36340 */
      cVar3 = rglString::same_as((rglString *)(*plVar9 + 8),local_d8);
      plVar2 = plVar9 + 1;
    } while (cVar3 == '\0');
    lVar10 = *plVar9;
  }
  else {
    __s1 = (char *)rglString::char_p(local_d8);
    pcVar7 = (char *)rglString::operator[](local_d8,0);
    cVar3 = *pcVar7;
    if (module_ini_options._576_4_ != 0) {
      iVar6 = tolower((int)cVar3);
      cVar3 = (char)iVar6;
    }
    iVar6 = *(int *)(this + (long)cVar3 * 4 + 0x70);
    pcVar7 = (char *)rglString::operator[](local_d8,0);
    cVar3 = *pcVar7 + '\x01';
    if (module_ini_options._576_4_ != 0) {
      iVar4 = tolower((int)cVar3);
      cVar3 = (char)iVar4;
    }
    iVar4 = *(int *)(this + (long)cVar3 * 4 + 0x70) + 1;
    if (iVar4 < iVar6 + -1) {
      iVar4 = (int)(*(long *)(this + 0x60) - *(long *)(this + 0x58) >> 3) + -1;
    }
    local_e4 = iVar4 + -1;
    lVar10 = 0;
    iVar6 = iVar6 + -1;
    while (iVar6 < local_e4) {
      iVar8 = iVar6 + iVar4 >> 1;
      pcVar7 = (char *)rglString::char_p((rglString *)
                                         (*(long *)(*(long *)(this + 0x58) + (long)iVar8 * 8) + 8));
      iVar5 = strcmp(__s1,pcVar7);
      if (iVar5 < 0) {
        local_e4 = iVar8 + -1;
        iVar4 = iVar8;
      }
      else {
        iVar6 = iVar8;
        if (iVar5 == 0) {
          lVar10 = *(long *)(*(long *)(this + 0x58) + (long)iVar8 * 8);
          iVar6 = iVar4;
        }
      }
    }
  }
LAB_00e361e7:
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar10;
}

