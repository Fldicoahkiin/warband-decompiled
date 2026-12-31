// rglSound_manager::read_sound(rglIO_Stream&, rglString const&, int const&)  Linux 0xe24a70

/* rglSound_manager::read_sound(rglIO_Stream&, rglString const&, int const&) */

void rglSound_manager::read_sound(rglIO_Stream *param_1,rglString *param_2,int *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  rglSound *prVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  FILE *pFVar10;
  long in_FS_OFFSET;
  float fVar11;
  float local_2f0;
  float local_2ec;
  int local_2e8;
  uint local_2e4;
  rglSound *local_2e0;
  rglString local_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  prVar4 = ::operator_new(0xb0);
                    /* try { // try from 00e24aa9 to 00e24aad has its CatchHandler @ 00e24e96 */
  rglSound::rglSound(prVar4);
  puVar2 = *(undefined8 **)(param_1 + 0x58);
  local_2e0 = prVar4;
  if (puVar2 == *(undefined8 **)(param_1 + 0x60)) {
    std::vector<rglSound*,std::allocator<rglSound*>>::_M_emplace_back_aux<rglSound*const&>
              ((vector<rglSound*,std::allocator<rglSound*>> *)(param_1 + 0x50),&local_2e0);
  }
  else {
    if (puVar2 == (undefined8 *)0x0) {
      lVar5 = 0;
    }
    else {
      *puVar2 = prVar4;
      lVar5 = *(long *)(param_1 + 0x58);
    }
    *(long *)(param_1 + 0x58) = lVar5 + 8;
  }
  plVar6 = (long *)(**(code **)(*(long *)param_2 + 0x78))(param_2,local_2e0 + 0x10);
  (**(code **)(*plVar6 + 0x88))(plVar6,local_2e0 + 4);
  if (rgl_config._232_4_ == 0) {
    pcVar7 = (char *)rglString::char_p((rglString *)(local_2e0 + 0x10));
    rglString::rglString(local_2d8,(rglString *)&DAT_044de050);
                    /* try { // try from 00e24b34 to 00e24b43 has its CatchHandler @ 00e24e92 */
    pcVar8 = (char *)rglString::char_p(local_2d8);
    pcVar9 = (char *)rglString::char_p((rglString *)param_3);
    rgl_snprintf(local_238,0x200,"%sSounds/languages/%s/%s",pcVar9,pcVar8,pcVar7);
    rglString::~rglString(local_2d8);
    pFVar10 = (FILE *)fcaseopen(local_238,"r");
    if (pFVar10 == (FILE *)0x0) {
      pcVar7 = (char *)rglString::char_p((rglString *)(local_2e0 + 0x10));
      pcVar8 = (char *)rglString::char_p((rglString *)param_3);
      rgl_snprintf(local_238,0x200,"%sSounds/%s",pcVar8,pcVar7);
    }
    else {
      fclose(pFVar10);
    }
    pFVar10 = (FILE *)fcaseopen(local_238,"r");
    if (pFVar10 == (FILE *)0x0) {
      pcVar7 = (char *)rglString::char_p((rglString *)(local_2e0 + 0x10));
      rglString::rglString(local_2d8,(rglString *)&DAT_044de050);
                    /* try { // try from 00e24d5d to 00e24d69 has its CatchHandler @ 00e24e94 */
      pcVar8 = (char *)rglString::char_p(local_2d8);
      pcVar9 = (char *)get_base_path();
      rgl_snprintf(local_238,0x200,"%sSounds/languages/%s/%s",pcVar9,pcVar8,pcVar7);
      rglString::~rglString(local_2d8);
    }
    else {
      fclose(pFVar10);
    }
    pFVar10 = (FILE *)fcaseopen(local_238,"r");
    if (pFVar10 == (FILE *)0x0) {
      pcVar7 = (char *)rglString::char_p((rglString *)(local_2e0 + 0x10));
      pcVar8 = (char *)get_base_path();
      rgl_snprintf(local_238,0x200,"%sSounds/%s",pcVar8,pcVar7);
    }
    else {
      fclose(pFVar10);
    }
    pFVar10 = (FILE *)fcaseopen(local_238,"r");
    if (pFVar10 == (FILE *)0x0) {
      rglString::clear((rglString *)(local_2e0 + 0x10));
    }
    else {
      fclose(pFVar10);
      prVar4 = local_2e0;
      uVar1 = *(uint *)(local_2e0 + 4);
      if ((uVar1 & 8) == 0) {
        rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00e24c31 to 00e24c35 has its CatchHandler @ 00e24e7d */
        iVar3 = load_sound((rglSound_manager *)rgl_sound_manager,local_2d8,
                           (bool)((byte)uVar1 & 1 ^ 1));
        *(int *)prVar4 = iVar3;
        rglString::~rglString(local_2d8);
      }
      else {
        rglString::operator=((rglString *)(local_2e0 + 0x10),local_238);
      }
    }
  }
  else {
    rglString::clear((rglString *)(local_2e0 + 0x10));
  }
  if (-1 < *(int *)local_2e0) {
    FMOD::Sound::getDefaults
              (*(void **)(rgl_sound_manager._4128_8_ + (long)*(int *)local_2e0 * 8),
               (float *)(local_2e0 + 0xa8),&local_2f0,&local_2ec,&local_2e8);
    fVar11 = (float)rglSound::get_priority(local_2e0);
    FMOD::Sound::setDefaults
              (*(void **)(rgl_sound_manager._4128_8_ + (long)*(int *)local_2e0 * 8),
               *(float *)(local_2e0 + 0xa8),local_2f0,local_2ec,(int)(fVar11 * 250.0));
    FMOD::Sound::getLength
              (*(void **)(rgl_sound_manager._4128_8_ + (long)*(int *)local_2e0 * 8),&local_2e4,2);
    *(uint *)(local_2e0 + 0xac) = local_2e4;
    *(float *)(local_2e0 + 8) = (float)local_2e4 / *(float *)(local_2e0 + 0xa8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

