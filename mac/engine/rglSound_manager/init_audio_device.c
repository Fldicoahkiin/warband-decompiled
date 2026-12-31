// rglSound_manager::init_audio_device(unsigned int)  macOS 0x100aacff6

bool FUN_100aacff6(void)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  int local_244;
  byte local_23c [4];
  int local_238 [130];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  _FMOD_System_Create(&DAT_101846728);
  FMOD::System::setHardwareChannels((int)DAT_101846728);
  FMOD::System::getNumDrivers(DAT_101846728);
  if (local_244 != 0) {
    FMOD::System::getDriverCaps
              ((int)DAT_101846728,(uint *)0x0,(int *)local_23c,(FMOD_SPEAKERMODE *)0x0);
    FMOD::System::setSpeakerMode(DAT_101846728);
    if ((local_23c[0] & 2) != 0) {
      FMOD::System::setDSPBufferSize((uint)DAT_101846728,0x400);
    }
    FMOD::System::getDriverInfo((int)DAT_101846728,(char *)0x0,(int)local_238,(FMOD_GUID *)0x100);
    pcVar2 = _strstr((char *)local_238,"SigmaTel");
    if (pcVar2 != (char *)0x0) {
      FMOD::System::setSoftwareFormat(DAT_101846728,48000,5,0,0,1);
    }
  }
  if (DAT_101465288 != 0) {
    FMOD::System::setOutput(DAT_101846728,7);
  }
  iVar1 = FMOD::System::init((int)DAT_101846728,100,(void *)0x2);
  if (iVar1 == 0x38) {
    FMOD::System::setSpeakerMode(DAT_101846728,2);
    iVar1 = FMOD::System::init((int)DAT_101846728,100,(void *)0x2);
  }
  if (iVar1 != 0) {
    FUN_1008e045c(&DAT_10145cd20,
                  "WARNING: Audio System initialize error: Auto-detecting new audio output type\n");
    FMOD::System::setOutput(DAT_101846728,0);
    iVar1 = FMOD::System::init((int)DAT_101846728,100,(void *)0x2);
    if (iVar1 != 0) {
      DAT_101465288 = 1;
      FUN_1008e045c(&DAT_10145cd20,"WARNING: Audio System initialize error: WINMM output is set\n");
      local_238[0] = 6;
      do {
        plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"Trying sound output(100):");
        plVar3 = (long *)(**(code **)(*plVar3 + 0x30))(plVar3,local_238);
        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
        FMOD::System::setOutput(DAT_101846728,local_238[0]);
        iVar1 = FMOD::System::init((int)DAT_101846728,100,(void *)0x2);
        if (0x1a < local_238[0]) break;
        local_238[0] = local_238[0] + 1;
      } while (iVar1 != 0);
      local_238[0] = 6;
      if (iVar1 != 0) {
        do {
          plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"Trying sound output(30):");
          plVar3 = (long *)(**(code **)(*plVar3 + 0x30))(plVar3,local_238);
          (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
          FMOD::System::setOutput(DAT_101846728,local_238[0]);
          iVar1 = FMOD::System::init((int)DAT_101846728,0x20,(void *)0x0);
          iVar4 = local_238[0] + 1;
          if (0x1a < local_238[0]) break;
          local_238[0] = iVar4;
        } while (iVar1 != 0);
        bVar5 = iVar1 == 0;
        local_238[0] = iVar4;
        goto LAB_100aad2e0;
      }
    }
  }
  local_238[0] = 6;
  bVar5 = true;
LAB_100aad2e0:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar5;
}

