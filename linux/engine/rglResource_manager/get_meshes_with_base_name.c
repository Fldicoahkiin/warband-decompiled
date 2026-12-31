// rglResource_manager::get_meshes_with_base_name(rglString const&)  Linux 0xe3a870

/* rglResource_manager::get_meshes_with_base_name(rglString const&) */

rglString * rglResource_manager::get_meshes_with_base_name(rglString *param_1)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  rglString *in_RDX;
  long lVar10;
  long in_RSI;
  ulong uVar11;
  long in_FS_OFFSET;
  rglMesh *local_180;
  rglString local_178 [20];
  uint local_164;
  rglString local_d8 [152];
  long local_40;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00e3a8b9 to 00e3a8bd has its CatchHandler @ 00e3ab92 */
  rglString::rglString(local_178,in_RDX);
  if (module_ini_options._576_4_ != 0) {
                    /* try { // try from 00e3a8cd to 00e3a8de has its CatchHandler @ 00e3abcb */
    rglString::convert_to_lowercase(local_178);
  }
  rglString::rglString(local_d8);
  if ((int)local_164 < 2) {
    uVar7 = rglString::char_p(local_178);
    rgl_warning("Incorrect base name: %s",uVar7);
  }
  else {
                    /* try { // try from 00e3a8f7 to 00e3ab8c has its CatchHandler @ 00e3abaa */
    pcVar5 = (char *)rglString::operator[](local_178,0);
    pcVar6 = (char *)rglString::operator[](local_178,1);
    cVar3 = *pcVar5;
    if (module_ini_options._576_4_ != 0) {
      iVar4 = tolower((int)cVar3);
      cVar3 = (char)iVar4;
    }
    lVar9 = *(long *)(in_RSI + 0x58);
    uVar11 = (ulong)*(int *)(in_RSI + 0x70 + (long)cVar3 * 4);
    if (uVar11 < (ulong)(*(long *)(in_RSI + 0x60) - lVar9 >> 3)) {
      lVar10 = uVar11 * 8;
      bVar2 = false;
      do {
        pcVar8 = (char *)rglString::operator[]((rglString *)(*(long *)(lVar9 + lVar10) + 8),0);
        if (*pcVar8 != *pcVar5) break;
        local_180 = *(rglMesh **)(*(long *)(in_RSI + 0x58) + lVar10);
        cVar3 = *pcVar6;
        pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),1);
        if (cVar3 == *pcVar8) {
          cVar3 = rglString::begins_with((rglString *)(local_180 + 8),local_178);
          if (cVar3 == '\0') goto LAB_00e3a9e8;
          if (local_164 == *(uint *)(local_180 + 0x1c)) {
LAB_00e3ab50:
            plVar1 = *(long **)(param_1 + 8);
            if (plVar1 == *(long **)(param_1 + 0x10)) {
              std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                        ((vector<rglMesh*,std::allocator<rglMesh*>> *)param_1,&local_180);
              goto LAB_00e3aa97;
            }
            lVar9 = 0;
            if (plVar1 != (long *)0x0) {
              *plVar1 = (long)local_180;
              lVar9 = *(long *)(param_1 + 8);
            }
            bVar2 = true;
            *(long *)(param_1 + 8) = lVar9 + 8;
          }
          else {
            pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164);
            if (*pcVar8 == '.') {
              if (*(int *)(local_180 + 0x1c) <= (int)(local_164 + 4)) goto LAB_00e3ab50;
              pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 1);
              if (*pcVar8 != 'l') {
                pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 1);
                if (*pcVar8 != 'L') goto LAB_00e3ab50;
              }
              pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 2);
              if (*pcVar8 != 'o') {
                pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 2);
                if (*pcVar8 != 'O') goto LAB_00e3ab50;
              }
              pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 3);
              if (*pcVar8 != 'd') {
                pcVar8 = (char *)rglString::operator[]((rglString *)(local_180 + 8),local_164 + 3);
                if (*pcVar8 != 'D') goto LAB_00e3ab50;
              }
            }
LAB_00e3aa97:
            bVar2 = true;
          }
        }
        else {
LAB_00e3a9e8:
          if (bVar2) break;
        }
        lVar9 = *(long *)(in_RSI + 0x58);
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 8;
      } while (uVar11 < (ulong)(*(long *)(in_RSI + 0x60) - lVar9 >> 3));
    }
  }
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

