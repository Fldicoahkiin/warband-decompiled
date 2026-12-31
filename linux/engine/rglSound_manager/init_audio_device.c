// rglSound_manager::init_audio_device(unsigned int)  Linux 0xe22580

/* rglSound_manager::init_audio_device(unsigned int) */

ulong rglSound_manager::init_audio_device(uint param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined4 in_register_0000003c;
  long lVar7;
  long in_FS_OFFSET;
  int local_2e4;
  uint local_2dc;
  rglString local_2d8 [160];
  char local_238 [520];
  long local_30;
  
  lVar7 = CONCAT44(in_register_0000003c,param_1);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  FMOD_System_Create(lVar7 + 0x1018);
  FMOD::System::setHardwareChannels((int)*(undefined8 *)(lVar7 + 0x1018));
  FMOD::System::getNumDrivers(*(int **)(lVar7 + 0x1018));
  if (local_2e4 != 0) {
    FMOD::System::getDriverCaps
              ((int)*(undefined8 *)(lVar7 + 0x1018),(uint *)0x0,(int *)&local_2dc,
               (FMOD_SPEAKERMODE *)0x0);
    FMOD::System::setSpeakerMode(*(undefined8 *)(lVar7 + 0x1018));
    if ((local_2dc & 2) != 0) {
      FMOD::System::setDSPBufferSize((uint)*(undefined8 *)(lVar7 + 0x1018),0x400);
    }
    FMOD::System::getDriverInfo
              ((int)*(undefined8 *)(lVar7 + 0x1018),(char *)0x0,(int)local_238,(FMOD_GUID *)0x100);
    pcVar3 = strstr(local_238,"SigmaTel");
    if (pcVar3 != (char *)0x0) {
      FMOD::System::setSoftwareFormat(*(undefined8 *)(lVar7 + 0x1018),48000,5,0,0,1);
    }
  }
  if (rgl_config._328_4_ != 0) {
    FMOD::System::setOutput(*(undefined8 *)(lVar7 + 0x1018),7);
  }
  iVar2 = FMOD::System::init((int)*(undefined8 *)(lVar7 + 0x1018),100,(void *)0x2);
  if (iVar2 == 0x38) {
    FMOD::System::setSpeakerMode(*(undefined8 *)(lVar7 + 0x1018),2);
    iVar2 = FMOD::System::init((int)*(undefined8 *)(lVar7 + 0x1018),100,(void *)0x2);
  }
  if (iVar2 != 0) {
    rglString::rglString
              (local_2d8,
               "WARNING: Audio System initialize error: Auto-detecting new audio output type\n");
                    /* try { // try from 00e22711 to 00e22715 has its CatchHandler @ 00e22c4d */
    rglString::append((rglString *)&DAT_0449efd0,local_2d8);
    rglString::~rglString(local_2d8);
    rglString::rglString(local_2d8," ");
                    /* try { // try from 00e22739 to 00e2273d has its CatchHandler @ 00e22c47 */
    rglString::append((rglString *)&DAT_0449efd0,local_2d8);
    rglString::~rglString(local_2d8);
    pFVar1 = DAT_0449f068;
    if (DAT_0449efc4 != '\0') {
      if (DAT_0449f072 == '\0') {
        if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
          iVar2 = DAT_0449efe4 - DAT_0449efc8;
          lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
          fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar2,pFVar1);
          DAT_0449efc8 = DAT_0449efe4;
          fflush(DAT_0449f068);
        }
      }
      else {
        rglString::clear((rglString *)&DAT_0449efd0);
      }
    }
    FMOD::System::setOutput(*(undefined8 *)(lVar7 + 0x1018),0);
    iVar2 = FMOD::System::init((int)*(undefined8 *)(lVar7 + 0x1018),100,(void *)0x2);
    if (iVar2 != 0) {
      rgl_config._328_4_ = 1;
      rglString::rglString
                (local_2d8,"WARNING: Audio System initialize error: WINMM output is set\n");
                    /* try { // try from 00e227a6 to 00e227aa has its CatchHandler @ 00e22c49 */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      rglString::rglString(local_2d8," ");
                    /* try { // try from 00e227ce to 00e227d2 has its CatchHandler @ 00e22c4b */
      rglString::append((rglString *)&DAT_0449efd0,local_2d8);
      rglString::~rglString(local_2d8);
      pFVar1 = DAT_0449f068;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            iVar2 = DAT_0449efe4 - DAT_0449efc8;
            lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
            fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar2,pFVar1);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
          rglString::clear((rglString *)&DAT_0449efd0);
        }
      }
      local_2dc = 6;
      do {
        rglString::rglString(local_2d8,"Trying sound output(100):");
                    /* try { // try from 00e2287b to 00e2287f has its CatchHandler @ 00e22c27 */
        rglString::append((rglString *)&DAT_0449efd0,local_2d8);
        rglString::~rglString(local_2d8);
        rglString::rglString(local_2d8," ");
                    /* try { // try from 00e228a3 to 00e228a7 has its CatchHandler @ 00e22c3c */
        rglString::append((rglString *)&DAT_0449efd0,local_2d8);
        rglString::~rglString(local_2d8);
        pFVar1 = DAT_0449f068;
        if (DAT_0449efc4 != '\0') {
          if (DAT_0449f072 == '\0') {
            if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
              iVar2 = DAT_0449efe4 - DAT_0449efc8;
              lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
              fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar2,pFVar1);
              DAT_0449efc8 = DAT_0449efe4;
              fflush(DAT_0449f068);
            }
          }
          else {
            rglString::clear((rglString *)&DAT_0449efd0);
          }
        }
        plVar4 = (long *)(**(code **)(rgl_log + 0x30))(&rgl_log,&local_2dc);
        (**(code **)(*plVar4 + 0x20))(plVar4,"\n");
        FMOD::System::setOutput(*(undefined8 *)(lVar7 + 0x1018),local_2dc);
        iVar2 = FMOD::System::init((int)*(undefined8 *)(lVar7 + 0x1018),100,(void *)0x2);
        local_2dc = local_2dc + 1;
        uVar6 = CONCAT71((int7)((ulong)extraout_RDX >> 8),0x1b < (int)local_2dc || iVar2 == 0);
      } while (0x1b >= (int)local_2dc && iVar2 != 0);
      local_2dc = 6;
      if (iVar2 != 0) {
        do {
          rglString::rglString(local_2d8,"Trying sound output(30):");
                    /* try { // try from 00e229d9 to 00e229dd has its CatchHandler @ 00e22c3e */
          rglString::append((rglString *)&DAT_0449efd0,local_2d8);
          rglString::~rglString(local_2d8);
          rglString::rglString(local_2d8," ");
                    /* try { // try from 00e22a01 to 00e22a05 has its CatchHandler @ 00e22c40 */
          rglString::append((rglString *)&DAT_0449efd0,local_2d8);
          rglString::~rglString(local_2d8);
          pFVar1 = DAT_0449f068;
          if (DAT_0449efc4 != '\0') {
            if (DAT_0449f072 == '\0') {
              if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
                iVar2 = DAT_0449efe4 - DAT_0449efc8;
                lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
                fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar2,pFVar1);
                DAT_0449efc8 = DAT_0449efe4;
                fflush(DAT_0449f068);
              }
            }
            else {
              rglString::clear((rglString *)&DAT_0449efd0);
            }
          }
          plVar4 = (long *)(**(code **)(rgl_log + 0x30))(&rgl_log,&local_2dc);
          (**(code **)(*plVar4 + 0x20))(plVar4,"\n");
          FMOD::System::setOutput(*(undefined8 *)(lVar7 + 0x1018),local_2dc);
          iVar2 = FMOD::System::init((int)*(undefined8 *)(lVar7 + 0x1018),0x20,(void *)0x0);
          local_2dc = local_2dc + 1;
          uVar6 = CONCAT71((int7)((ulong)extraout_RDX_00 >> 8),iVar2 == 0);
        } while (((int)local_2dc < 0x1c) && (iVar2 != 0));
      }
      goto LAB_00e22612;
    }
  }
  uVar6 = 1;
LAB_00e22612:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 0xffffffff;
}

