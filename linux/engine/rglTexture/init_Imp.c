// rglTexture::init_Imp(int, rglString const&)  Linux 0xdfe6a0

/* rglTexture::init_Imp(int, rglString const&) */

undefined4 __thiscall rglTexture::init_Imp(rglTexture *this,int param_1,rglString *param_2)

{
  rglString *this_00;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  void *__s;
  FILE *pFVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  long in_FS_OFFSET;
  undefined4 local_12d0;
  int local_12cc;
  rglString local_12c8 [160];
  rglString local_1228 [160];
  rglString local_1188 [160];
  rglString local_10e8 [160];
  char local_1048 [1024];
  char local_c48 [1024];
  char local_848 [1024];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((this[0xac] == (rglTexture)0x0) && ((((byte)this[0xb8] & 0x44) == 0 || (rgl_HLSL_mode != 0))))
  {
    local_12d0 = 0;
    if (((byte)this[0xb8] & 0x10) == 0) {
      if (*(int *)(this + 0xb4) == 0) {
        uVar3 = rglResource_manager::get_texture_degradation_level(*(int *)(this + 0xb0));
        is_ondemand_texture_calc(this);
        uVar4 = *(uint *)(this + 0xb8);
        uVar10 = 7;
        if ((uVar4 & 0x10000000) == 0) {
          uVar10 = uVar3;
        }
        uVar3 = 0;
        if ((uVar4 & 3) == 0) {
          uVar3 = uVar10;
        }
        uVar4 = uVar4 & 0xf000000;
        if (uVar4 == 0) {
          *(undefined4 *)(this + 0xbc) = 1;
          uVar11 = 4;
        }
        else {
          *(uint *)(this + 0xbc) = uVar4 >> 0x16;
          uVar11 = (long)(int)(uVar4 >> 0x16) * 4;
        }
        __s = operator_new__(uVar11);
        iVar1 = *(int *)(this + 0xbc);
        *(void **)(this + 0xd8) = __s;
        memset(__s,0,(long)iVar1 << 2);
        if (iVar1 < 1) {
          local_12d0 = 0;
        }
        else {
          lVar12 = 0;
          local_12cc = 0;
          local_12d0 = 0;
          this_00 = (rglString *)(this + 8);
          do {
            if (uVar4 == 0) {
              pcVar6 = (char *)rglString::char_p(this_00);
              pcVar7 = (char *)get_base_path();
              rgl_snprintf(local_1048,0x400,"%sTextures/%s",pcVar7,pcVar6);
              pcVar6 = (char *)rglString::char_p(this_00);
              pcVar7 = (char *)get_base_path();
              rgl_snprintf(local_c48,0x400,"%sTexturesHD/%s",pcVar7,pcVar6);
              pcVar6 = (char *)rglString::char_p(this_00);
              pcVar7 = (char *)rglString::char_p(param_2);
              rgl_snprintf(local_848,0x400,"%sTextures/%s",pcVar7,pcVar6);
              if (((byte)this[0xb8] & 8) != 0) {
                pcVar6 = (char *)rglString::char_p(this_00);
                rglString::rglString(local_10e8,(rglString *)&DAT_044de050);
                    /* try { // try from 00dfeab5 to 00dfeac1 has its CatchHandler @ 00dfed9a */
                pcVar7 = (char *)rglString::char_p(local_10e8);
                pcVar8 = (char *)get_base_path();
                rgl_snprintf(local_448,0x400,"%sTextures/languages/%s/%s",pcVar8,pcVar7,pcVar6);
                rglString::~rglString(local_10e8);
              }
            }
            else {
              pcVar6 = (char *)rglString::char_p(this_00);
              pcVar7 = (char *)get_base_path();
              rgl_snprintf(local_1048,0x400,"%sTextures/%s_%d.dds",pcVar7,pcVar6,local_12cc);
              pcVar6 = (char *)rglString::char_p(this_00);
              pcVar7 = (char *)rglString::char_p(param_2);
              rgl_snprintf(local_848,0x400,"%sTextures/%s_%d.dds",pcVar7,pcVar6,local_12cc);
              if (((byte)this[0xb8] & 8) != 0) {
                pcVar6 = (char *)rglString::char_p(this_00);
                rglString::rglString(local_10e8,(rglString *)&DAT_044de050);
                    /* try { // try from 00dfecd7 to 00dfece3 has its CatchHandler @ 00dfed83 */
                pcVar7 = (char *)rglString::char_p(local_10e8);
                pcVar8 = (char *)get_base_path();
                rgl_snprintf(local_448,0x400,"%sTextures/languages/%s/%s_%d.dds",pcVar8,pcVar7,
                             pcVar6,local_12cc);
                rglString::~rglString(local_10e8);
              }
            }
            *(undefined4 *)(this + 0xec) = 0;
            if (param_1 != 0) {
              if ((((byte)this[0xb8] & 8) != 0) &&
                 (pFVar5 = (FILE *)fcaseopen(local_448,"r"), pFVar5 != (FILE *)0x0)) {
                fclose(pFVar5);
                __strcpy_chk(local_1048,local_448,0x400);
              }
              pFVar5 = (FILE *)fcaseopen(local_c48,"r");
              if (pFVar5 != (FILE *)0x0) {
                fclose(pFVar5);
                __strcpy_chk(local_1048,local_c48,0x400);
                this[0xf0] = (rglTexture)0x1;
              }
              pFVar5 = (FILE *)fcaseopen(local_848,"r");
              if (pFVar5 == (FILE *)0x0) {
                if (param_1 == 2) {
                  uVar9 = rglString::char_p(this_00);
                  rgl_snprintf(local_848,0x400,"%s",uVar9);
                  pFVar5 = (FILE *)fcaseopen(local_848,"r");
                  if (pFVar5 != (FILE *)0x0) {
                    fclose(pFVar5);
                    goto LAB_00dfe922;
                  }
                }
              }
              else {
                fclose(pFVar5);
                pFVar5 = (FILE *)fcaseopen(local_1048,"r");
                if (pFVar5 != (FILE *)0x0) {
                  fclose(pFVar5);
                  *(undefined4 *)(this + 0xec) = 1;
                }
LAB_00dfe922:
                __strcpy_chk(local_1048,local_848,0x400);
              }
            }
            rglString::rglString(local_12c8);
            if (module_ini_options._580_4_ == 0) {
              if (((byte)this[0xb8] & 0x40) == 0) goto LAB_00dfe96f;
            }
            else if ((*(uint *)(this + 0xb8) & 0x10000000) == 0) {
              if ((*(uint *)(this + 0xb8) & 0x40) == 0) goto LAB_00dfe96f;
            }
            else {
                    /* try { // try from 00dfeb9e to 00dfeba2 has its CatchHandler @ 00dfed9c */
              rglString::rglString(local_1228,local_1048);
                    /* try { // try from 00dfebb6 to 00dfebba has its CatchHandler @ 00dfede1 */
              rglString::get_no_extension(local_1188,local_1228,'.');
                    /* try { // try from 00dfebc9 to 00dfebcd has its CatchHandler @ 00dfedc4 */
              rglString::operator=(local_12c8,local_1188);
              rglString::~rglString(local_1188);
              rglString::~rglString(local_1228);
                    /* try { // try from 00dfebf2 to 00dfebf6 has its CatchHandler @ 00dfed9c */
              rglString::rglString(local_10e8,"_degraded_.dds");
                    /* try { // try from 00dfec05 to 00dfec09 has its CatchHandler @ 00dfedb3 */
              rglString::append(local_12c8,local_10e8);
              rglString::~rglString(local_10e8);
              if ((*(uint *)(this + 0xb8) & 0x40) == 0) {
                if ((module_ini_options._580_4_ != 0) &&
                   ((*(uint *)(this + 0xb8) & 0x10000000) != 0)) {
                    /* try { // try from 00dfec44 to 00dfeca8 has its CatchHandler @ 00dfed9c */
                  pcVar6 = (char *)rglString::char_p(local_12c8);
                  pFVar5 = (FILE *)fcaseopen(pcVar6,"r");
                  if (pFVar5 != (FILE *)0x0) {
                    fclose(pFVar5);
                    lVar2 = *(long *)(this + 0xd8);
                    uVar9 = rglString::char_p(local_12c8);
                    local_12d0 = rglGraphics_context::d3dx_create_texture_from_file
                                           (&rgl_gc,uVar9,0xffffffff,0xffffffff,0xfffffffd,0,0,1,
                                            0x80004,0,0,lVar12 + lVar2);
                    goto LAB_00dfe9b7;
                  }
                }
LAB_00dfe96f:
                    /* try { // try from 00dfe9a8 to 00dfe9ac has its CatchHandler @ 00dfed9c */
                local_12d0 = rglGraphics_context::d3dx_create_texture_from_file
                                       (&rgl_gc,local_1048,0xffffffff,0xffffffff,0xfffffffd,0,0,1,
                                        0x80004,uVar3,0,lVar12 + *(long *)(this + 0xd8));
              }
            }
LAB_00dfe9b7:
            lVar12 = lVar12 + 4;
            rglString::~rglString(local_12c8);
            local_12cc = local_12cc + 1;
          } while (local_12cc < *(int *)(this + 0xbc));
        }
      }
      this[0xac] = (rglTexture)0x1;
    }
  }
  else {
    local_12d0 = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_12d0;
}

