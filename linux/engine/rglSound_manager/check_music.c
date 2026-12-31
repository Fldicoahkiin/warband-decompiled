// rglSound_manager::check_music()  Linux 0xe235b0

/* rglSound_manager::check_music() */

void __thiscall rglSound_manager::check_music(rglSound_manager *this)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  rglString *prVar9;
  FILE *pFVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  bool local_2e1;
  uint local_2e0;
  uint local_2dc;
  rglString local_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x13b8] == (rglSound_manager)0x0) {
    if (0.02 < (float)rgl_config._16_4_) {
      iVar7 = *(int *)(this + 0x6c);
      if (iVar7 < 0) {
        uVar1 = *(uint *)(this + 0x68);
        if (uVar1 != 0) {
          iVar8 = *(int *)(this + 0x13d0);
          lVar5 = *(long *)(this + 0x38);
          if (((iVar8 < 0) ||
              (lVar6 = *(long *)(lVar5 + (long)iVar8 * 8), (*(uint *)(lVar6 + 4) & uVar1) == 0)) ||
             ((*(uint *)(this + 0x13dc) != 0 &&
              ((*(uint *)(lVar6 + 0xc) & *(uint *)(this + 0x13dc)) == 0)))) {
            iVar8 = -1;
            lVar6 = *(long *)(this + 0x40) - lVar5 >> 3;
            if (lVar6 != 0) goto LAB_00e238d4;
          }
          else {
            lVar6 = *(long *)(this + 0x40) - lVar5 >> 3;
            iVar7 = iVar8;
            if (lVar6 == 0) {
LAB_00e23c50:
              if (((this[0x1400] != (rglSound_manager)0x0) ||
                  ((**(byte **)(lVar5 + (long)iVar7 * 8) & 0x80) != 0)) ||
                 (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                 (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01))
              goto LAB_00e23767;
            }
            else {
LAB_00e238d4:
              fVar12 = (float)rgl_cur_msec / 100000.0 + 1.0;
              lVar3 = 0;
              fVar11 = 0.0;
              do {
                if (((iVar8 != (int)lVar3) &&
                    (puVar2 = *(uint **)(lVar5 + lVar3 * 8), (*puVar2 & uVar1) != 0)) &&
                   ((*(uint *)(this + 0x13dc) == 0 || ((puVar2[2] & *(uint *)(this + 0x13dc)) != 0))
                   )) {
                  fVar11 = fVar11 + (fVar12 - (float)puVar2[0x2a]) + 500.0;
                }
                lVar3 = lVar3 + 1;
              } while (lVar3 != lVar6);
              if (fVar11 <= 0.0) {
                iVar7 = iVar8;
                if (iVar8 != -1) goto LAB_00e23c50;
              }
              else {
                vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                lVar3 = 0;
                fVar11 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar11;
                do {
                  iVar7 = (int)lVar3;
                  if ((((iVar8 != iVar7) &&
                       (puVar2 = *(uint **)(lVar5 + lVar3 * 8), (*puVar2 & uVar1) != 0)) &&
                      ((*(uint *)(this + 0x13dc) == 0 ||
                       ((puVar2[2] & *(uint *)(this + 0x13dc)) != 0)))) &&
                     (fVar11 = fVar11 - ((fVar12 - (float)puVar2[0x2a]) + 500.0), fVar11 < 0.0))
                  goto LAB_00e23c50;
                  lVar3 = lVar3 + 1;
                } while (lVar3 != lVar6);
              }
            }
          }
        }
      }
      else {
        *(undefined4 *)(this + 0x6c) = 0xffffffff;
LAB_00e23767:
        this[0x1400] = (rglSound_manager)0x0;
        local_2dc = 0;
        start_track(this,iVar7,(int *)&local_2dc);
        if ((**(uint **)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x13d0) * 8) & 0x100) != 0)
        {
          *(undefined4 *)(this + 0x68) = 0;
        }
      }
    }
    goto LAB_00e236a0;
  }
  if (*(void **)(this + 0x1368) == (void *)0x0) {
    FMOD::Sound::getOpenState
              (*(void **)(this + 0x1358),(FMOD_OPENSTATE *)&local_2dc,(uint *)0x0,(bool *)0x0,
               (bool *)0x0);
    uVar1 = local_2dc;
    if (local_2dc == 0) {
      FMOD::System::playSound
                (*(undefined8 *)(this + 0x1018),0xffffffff,*(undefined8 *)(this + 0x1358));
      if (*(void **)(this + 0x1368) != (void *)0x0) {
        FMOD::Channel::setPriority(*(void **)(this + 0x1368),0);
        FMOD::Channel::setCallback
                  (*(void **)(this + 0x1368),
                   (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *
                   )0x0);
      }
      goto LAB_00e236a0;
    }
    prVar9 = (rglString *)
             (*(long *)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x13d0) * 8) + 0x10);
    if (local_2dc == 2) {
      pcVar4 = (char *)rglString::char_p(prVar9);
      rgl_snprintf(local_238,0x200,"Error: Unable to load %s",pcVar4);
      rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00e23df5 to 00e23df9 has its CatchHandler @ 00e23f81 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      rglString::rglString(local_2d8," ");
                    /* try { // try from 00e23e17 to 00e23e1b has its CatchHandler @ 00e23f7f */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      pFVar10 = DAT_0449f068;
      iVar7 = DAT_0449efe4;
      iVar8 = DAT_0449efc8;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 != '\0') goto LAB_00e23f52;
        if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
          lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
          iVar7 = iVar7 - iVar8;
          goto LAB_00e23ad4;
        }
      }
    }
    else {
      pcVar4 = (char *)rglString::char_p(prVar9);
      rgl_snprintf(local_238,0x200,"Error: Unable to load %s : %d\n",pcVar4,uVar1);
      rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00e23a51 to 00e23a55 has its CatchHandler @ 00e23f85 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      rglString::rglString(local_2d8," ");
                    /* try { // try from 00e23a73 to 00e23a77 has its CatchHandler @ 00e23f83 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      pFVar10 = DAT_0449f068;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            iVar7 = DAT_0449efe4 - DAT_0449efc8;
            lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
LAB_00e23ad4:
            fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar7,pFVar10);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
LAB_00e23f52:
          rglString::clear((rglString *)&DAT_0449efd0);
        }
      }
    }
LAB_00e23827:
    this[0x13b8] = (rglSound_manager)0x0;
    *(undefined8 *)(this + 0x1368) = 0;
  }
  else {
    local_2dc = CONCAT31(local_2dc._1_3_,1);
    FMOD::Channel::isPlaying(*(void **)(this + 0x1368),(bool *)&local_2dc);
    if (((-1 < *(int *)(this + 0x6c)) && (*(int *)(this + 0x6c) == *(int *)(this + 0x13d0))) &&
       (0 < *(int *)(this + 0x70))) {
      *(undefined4 *)(this + 0x6c) = 0xffffffff;
    }
    if (local_2dc._0_1_ == (FMOD_OPENSTATE)0x0) {
LAB_00e23810:
      FMOD::Sound::release(*(void **)(this + 0x1358));
      *(undefined8 *)(this + 0x1358) = 0;
      goto LAB_00e23827;
    }
    puVar2 = *(uint **)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x13d0) * 8);
    if ((*puVar2 & 0x100) == 0) {
      if ((-1 < *(int *)(this + 0x6c)) && (*(int *)(this + 0x70) == 2)) goto LAB_00e23810;
      if ((this[0x13d8] == (rglSound_manager)0x0) &&
         ((((*(uint *)(this + 0x68) == 0 || ((puVar2[1] & *(uint *)(this + 0x68)) == 0)) ||
           ((*(uint *)(this + 0x13dc) != 0 && ((puVar2[3] & *(uint *)(this + 0x13dc)) == 0)))) ||
          ((-1 < *(int *)(this + 0x6c) && (*(int *)(this + 0x70) == 1)))))) {
        this[0x13d8] = (rglSound_manager)0x1;
        this[0x1400] = (rglSound_manager)0x1;
        *(long *)(this + 0x13e8) = (&rgl_cur_msec)[*(int *)(this + 0x13e0)];
      }
    }
  }
LAB_00e236a0:
  if (this[0x13b9] == (rglSound_manager)0x0) {
    if (-1 < *(int *)(this + 0x74)) {
      if (0.02 < (float)rgl_config._16_4_) {
        local_2dc = 1;
        start_track(this,*(int *)(this + 0x74),(int *)&local_2dc);
      }
      *(undefined4 *)(this + 0x74) = 0xffffffff;
    }
    goto LAB_00e237cf;
  }
  if (*(long *)(this + 0x1370) == 0) {
    FMOD::Sound::getOpenState
              (*(void **)(this + 0x1360),(FMOD_OPENSTATE *)&local_2dc,(uint *)0x0,(bool *)0x0,
               (bool *)0x0);
    uVar1 = local_2dc;
    if (local_2dc == 0) {
      FMOD::System::playSound
                (*(undefined8 *)(this + 0x1018),0xffffffff,*(undefined8 *)(this + 0x1360),0,
                 this + 0x1370);
      *(long *)(this + 0x13f8) = (&rgl_cur_msec)[*(int *)(this + 0x13f0)];
      if (*(void **)(this + 0x1370) != (void *)0x0) {
        FMOD::Channel::setPriority(*(void **)(this + 0x1370),0);
        FMOD::Channel::setCallback
                  (*(void **)(this + 0x1370),
                   (_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *
                   )0x0);
      }
      goto LAB_00e237cf;
    }
    prVar9 = (rglString *)
             (*(long *)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x13d4) * 8) + 0x10);
    if (local_2dc == 2) {
      pcVar4 = (char *)rglString::char_p(prVar9);
      rgl_snprintf(local_238,0x200,"Error: Unable to load %s",pcVar4);
      rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00e23ebd to 00e23ec1 has its CatchHandler @ 00e23f7d */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      rglString::rglString(local_2d8," ");
                    /* try { // try from 00e23edf to 00e23ee3 has its CatchHandler @ 00e23f7b */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      pFVar10 = DAT_0449f068;
      iVar7 = DAT_0449efe4;
      iVar8 = DAT_0449efc8;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 != '\0') goto LAB_00e23f43;
        if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
          lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
          iVar7 = iVar7 - iVar8;
          goto LAB_00e23c0d;
        }
      }
    }
    else {
      pcVar4 = (char *)rglString::char_p(prVar9);
      rgl_snprintf(local_238,0x200,"Error: Unable to load %s : %d\n",pcVar4,uVar1);
      rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00e23b8a to 00e23b8e has its CatchHandler @ 00e23f79 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      rglString::rglString(local_2d8," ");
                    /* try { // try from 00e23bac to 00e23bb0 has its CatchHandler @ 00e23f66 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      pFVar10 = DAT_0449f068;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            iVar7 = DAT_0449efe4 - DAT_0449efc8;
            lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
LAB_00e23c0d:
            fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar7,pFVar10);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
LAB_00e23f43:
          rglString::clear((rglString *)&DAT_0449efd0);
        }
      }
    }
  }
  else {
    FMOD::Sound::getLength(*(void **)(this + 0x1360),&local_2e0,1);
    FMOD::Channel::getPosition(*(void **)(this + 0x1370),&local_2dc,1);
    local_2e1 = true;
    FMOD::Channel::isPlaying(*(void **)(this + 0x1370),&local_2e1);
    if ((local_2e1 != false) && (local_2dc < local_2e0)) goto LAB_00e237cf;
    FMOD::Sound::release(*(void **)(this + 0x1360));
    *(undefined8 *)(this + 0x1360) = 0;
  }
  this[0x13b9] = (rglSound_manager)0x0;
  *(undefined8 *)(this + 0x1370) = 0;
LAB_00e237cf:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

