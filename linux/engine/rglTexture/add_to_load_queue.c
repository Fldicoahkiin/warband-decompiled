// rglTexture::add_to_load_queue()  Linux 0xdffaf0

/* rglTexture::add_to_load_queue() */

void __thiscall rglTexture::add_to_load_queue(rglTexture *this)

{
  rglString *this_00;
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  FILE *__stream;
  InMemoryFileData *pIVar4;
  long in_FS_OFFSET;
  InMemoryFileData *local_4e0;
  rglString local_4d8 [160];
  char local_438 [1032];
  long local_30;
  
  this_00 = (rglString *)(this + 8);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(int *)(this + 0xa8) != 0) || (*(int *)(this + 0xec) != 0)) {
    pcVar2 = (char *)rglString::char_p(this_00);
    pcVar3 = (char *)rglString::char_p((rglString *)mod_dir);
    rgl_snprintf(local_438,0x400,"%sTextures/%s",pcVar3,pcVar2);
    __stream = (FILE *)fcaseopen(local_438,"r");
    if (__stream != (FILE *)0x0) {
      fclose(__stream);
      goto LAB_00dffb84;
    }
  }
  if (this[0xf0] == (rglTexture)0x0) {
    pcVar2 = (char *)rglString::char_p(this_00);
    pcVar3 = (char *)get_base_path();
    rgl_snprintf(local_438,0x400,"%sTextures/%s",pcVar3,pcVar2);
  }
  else {
    pcVar2 = (char *)rglString::char_p(this_00);
    pcVar3 = (char *)get_base_path();
    rgl_snprintf(local_438,0x400,"%sTexturesHD/%s",pcVar3,pcVar2);
  }
LAB_00dffb84:
  rglString::rglString(local_4d8,local_438);
                    /* try { // try from 00dffb96 to 00dffb9a has its CatchHandler @ 00dffd3e */
  pIVar4 = ::operator_new(0xb8);
                    /* try { // try from 00dffba5 to 00dffba9 has its CatchHandler @ 00dffd39 */
  rglString::rglString((rglString *)(pIVar4 + 8));
                    /* try { // try from 00dffbb2 to 00dffbb6 has its CatchHandler @ 00dffd11 */
  rglString::operator=((rglString *)(pIVar4 + 8),local_4d8);
  *(undefined8 *)(pIVar4 + 0xa0) = 0;
  *(undefined4 *)(pIVar4 + 0xa8) = 0;
  *pIVar4 = (InMemoryFileData)0x0;
  *(rglTexture **)(pIVar4 + 0xb0) = this;
  local_4e0 = pIVar4;
  rglString::~rglString(local_4d8);
  if (rgl_config._176_4_ != 0) {
    rglCritical_section::enter((rglCritical_section *)texture_load_critical_section,true);
  }
  if (rgl_rm._1920_8_ == rgl_rm._1928_8_) {
    std::vector<InMemoryFileData*,std::allocator<InMemoryFileData*>>::
    _M_emplace_back_aux<InMemoryFileData*const&>
              ((vector<InMemoryFileData*,std::allocator<InMemoryFileData*>> *)(rgl_rm + 0x778),
               &local_4e0);
  }
  else {
    if (rgl_rm._1920_8_ != 0) {
      *(InMemoryFileData **)rgl_rm._1920_8_ = local_4e0;
    }
    rgl_rm._1920_8_ = rgl_rm._1920_8_ + 8;
  }
  if (rgl_config._176_4_ != 0) {
    rglCritical_section::leave((rglCritical_section *)texture_load_critical_section,true);
  }
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0xf4) = 1;
  if (local_30 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

