// rglSound_manager::init_audio_device(unsigned int)  Windows 0x4509b0

bool __fastcall FUN_004509b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  FMOD_RESULT FVar3;
  FMOD_RESULT FVar4;
  int *piVar5;
  int unaff_EBP;
  undefined1 auStackY_2d0 [128];
  void *in_stack_fffffdd0;
  undefined4 *puVar6;
  int aiStack_20c [131];
  
  puVar1 = (undefined4 *)(param_1 + 0xe58);
  FMOD_System_Create();
  FMOD::System::setHardwareChannels((void *)*puVar1,0);
  puVar6 = (undefined4 *)0x4509dc;
  FMOD::System::getNumDrivers((void *)*puVar1,aiStack_20c);
  if (unaff_EBP != 0) {
    FMOD::System::getDriverCaps
              ((void *)*puVar1,0,(uint *)(aiStack_20c + -2),(int *)0x0,
               (FMOD_SPEAKERMODE *)(aiStack_20c + -3));
    in_stack_fffffdd0 = (void *)*puVar1;
    puVar6 = puVar1;
    FMOD::System::setSpeakerMode(in_stack_fffffdd0,(FMOD_SPEAKERMODE)puVar1);
    if (((uint)puVar1 & 2) != 0) {
      in_stack_fffffdd0 = (void *)0xa;
      FMOD::System::setDSPBufferSize((void *)*puVar1,0x400,10);
    }
    FMOD::System::getDriverInfo((void *)*puVar1,0,(char *)(aiStack_20c + -3),0x100,(FMOD_GUID *)0x0)
    ;
    iVar2 = FUN_006270c0();
    if (iVar2 != 0) {
      FMOD::System::setSoftwareFormat((void *)*puVar1,48000,5,0,0,1);
    }
  }
  if (DAT_00861a28 != 0) {
    FMOD::System::setOutput((void *)*puVar1,7);
  }
  FVar3 = FMOD::System::init((void *)*puVar1,100,2,(void *)0x0);
  if (FVar3 == 0x38) {
    FMOD::System::setSpeakerMode((void *)*puVar1,2);
    FVar3 = FMOD::System::init((void *)*puVar1,100,2,(void *)0x0);
  }
  FVar4 = 0;
  if (FVar3 != 0) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))
              ("WARNING: Audio System initialize error: Auto-detecting new audio output type\n");
    FMOD::System::setOutput((void *)*puVar1,0);
    FVar4 = FMOD::System::init((void *)*puVar1,100,2,(void *)0x0);
    if (FVar4 != 0) {
      DAT_00861a28 = 1;
      (**(code **)(PTR_vftable_008617a0 + 0x28))
                ("WARNING: Audio System initialize error: WINMM output is set\n");
    }
  }
  for (iVar2 = 6; (FVar4 != 0 && (iVar2 < 0x1c)); iVar2 = iVar2 + 1) {
    piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Trying sound output(100):");
    piVar5 = (int *)(**(code **)(*piVar5 + 0x20))(auStackY_2d0 + 0x98);
    (**(code **)(*piVar5 + 0x28))(&DAT_007bf1fc);
    FMOD::System::setOutput((void *)*puVar1,(FMOD_OUTPUTTYPE)puVar6);
    FVar4 = FMOD::System::init((void *)*puVar1,100,2,(void *)0x0);
  }
  for (iVar2 = 6; (FVar4 != 0 && (iVar2 < 0x1c)); iVar2 = iVar2 + 1) {
    piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Trying sound output(30):");
    piVar5 = (int *)(**(code **)(*piVar5 + 0x20))(auStackY_2d0 + 0x94);
    (**(code **)(*piVar5 + 0x28))(&DAT_007bf1fc);
    FMOD::System::setOutput((void *)*puVar1,(FMOD_OUTPUTTYPE)in_stack_fffffdd0);
    FVar4 = FMOD::System::init((void *)*puVar1,0x20,0,(void *)0x0);
  }
  return FVar4 == 0;
}

