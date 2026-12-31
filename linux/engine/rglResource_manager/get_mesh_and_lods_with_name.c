// rglResource_manager::get_mesh_and_lods_with_name(rglString const&)  Linux 0xe3a510

/* rglResource_manager::get_mesh_and_lods_with_name(rglString const&) */

rglString * rglResource_manager::get_mesh_and_lods_with_name(rglString *param_1)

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
  rglMesh *local_e0;
  rglString local_d8 [20];
  uint local_c4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8,in_RDX);
  if (module_ini_options._576_4_ != 0) {
                    /* try { // try from 00e3a625 to 00e3a629 has its CatchHandler @ 00e3a833 */
    rglString::convert_to_lowercase(local_d8);
  }
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((int)local_c4 < 2) {
                    /* try { // try from 00e3a635 to 00e3a82d has its CatchHandler @ 00e3a848 */
    uVar7 = rglString::char_p(local_d8);
    rgl_warning("Incorrect base name: %s",uVar7);
  }
  else {
                    /* try { // try from 00e3a589 to 00e3a5a4 has its CatchHandler @ 00e3a848 */
    pcVar5 = (char *)rglString::operator[](local_d8,0);
    pcVar6 = (char *)rglString::operator[](local_d8,1);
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
        local_e0 = *(rglMesh **)(*(long *)(in_RSI + 0x58) + lVar10);
        cVar3 = *pcVar6;
        pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),1);
        if ((cVar3 == *pcVar8) &&
           (cVar3 = rglString::begins_with((rglString *)(local_e0 + 8),local_d8), cVar3 != '\0')) {
          if (local_c4 == *(uint *)(local_e0 + 0x1c)) {
LAB_00e3a70d:
            plVar1 = *(long **)(param_1 + 8);
            if (plVar1 != *(long **)(param_1 + 0x10)) {
              lVar9 = 0;
              if (plVar1 != (long *)0x0) {
                *plVar1 = (long)local_e0;
                lVar9 = *(long *)(param_1 + 8);
              }
              bVar2 = true;
              *(long *)(param_1 + 8) = lVar9 + 8;
              goto LAB_00e3a681;
            }
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                      ((vector<rglMesh*,std::allocator<rglMesh*>> *)param_1,&local_e0);
          }
          else {
            pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4);
            if ((((*pcVar8 == '.') && ((int)(local_c4 + 4) < *(int *)(local_e0 + 0x1c))) &&
                ((pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 1),
                 *pcVar8 == 'l' ||
                 (pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 1),
                 *pcVar8 == 'L')))) &&
               ((pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 2),
                *pcVar8 == 'o' ||
                (pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 2),
                *pcVar8 == 'O')))) {
              pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 3);
              if ((*pcVar8 == 'd') ||
                 (pcVar8 = (char *)rglString::operator[]((rglString *)(local_e0 + 8),local_c4 + 3),
                 *pcVar8 == 'D')) goto LAB_00e3a70d;
            }
          }
          bVar2 = true;
        }
        else if (bVar2) break;
LAB_00e3a681:
        lVar9 = *(long *)(in_RSI + 0x58);
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 8;
      } while (uVar11 < (ulong)(*(long *)(in_RSI + 0x60) - lVar9 >> 3));
    }
  }
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

