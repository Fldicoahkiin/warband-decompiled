// rglSound_manager::init_audio_device(unsigned int)  Windows 0x4509b0

bool __fastcall FUN_004509b0(int param_1)

{
  FMOD_OUTPUTTYPE *pFVar1;
  int iVar2;
  FMOD_RESULT FVar3;
  FMOD_RESULT FVar4;
  int *piVar5;
  int unaff_EBP;
  undefined1 auStackY_2d0 [128];
  undefined4 uVar6;
  FMOD_OUTPUTTYPE *pFVar7;
  FMOD_OUTPUTTYPE *in_stack_fffffdd0;
  FMOD_OUTPUTTYPE *pFVar8;
  FMOD_OUTPUTTYPE *pFVar9;
  undefined1 auStack_21e [6];
  
  pFVar1 = (FMOD_OUTPUTTYPE *)(param_1 + 0xe58);
  FMOD_System_Create();
  FMOD::System::setHardwareChannels(*pFVar1);
  pFVar8 = (FMOD_OUTPUTTYPE *)0x4509dc;
  FMOD::System::getNumDrivers((int *)*pFVar1);
  if (unaff_EBP != 0) {
    FMOD::System::getDriverCaps
              (*pFVar1,(uint *)0x0,(int *)(auStack_21e + 10),(FMOD_SPEAKERMODE *)0x0);
    in_stack_fffffdd0 = (FMOD_OUTPUTTYPE *)*pFVar1;
    pFVar8 = pFVar1;
    FMOD::System::setSpeakerMode((FMOD_SPEAKERMODE)in_stack_fffffdd0);
    if (((uint)pFVar1 & 2) != 0) {
      in_stack_fffffdd0 = (FMOD_OUTPUTTYPE *)0xa;
      FMOD::System::setDSPBufferSize(*pFVar1,0x400);
    }
    FMOD::System::getDriverInfo(*pFVar1,(char *)0x0,(int)(auStack_21e + 6),(FMOD_GUID *)0x100);
    iVar2 = FUN_006270c0();
    if (iVar2 != 0) {
      FMOD::System::setSoftwareFormat(*pFVar1,48000,5,0,0);
    }
  }
  if (DAT_00861a28 != 0) {
    FMOD::System::setOutput(*pFVar1);
  }
  pFVar7 = (FMOD_OUTPUTTYPE *)0x2;
  uVar6 = 100;
  FVar3 = FMOD::System::init(*pFVar1,100,(void *)0x2);
  if (FVar3 == 0x38) {
    pFVar7 = (FMOD_OUTPUTTYPE *)0x2;
    FMOD::System::setSpeakerMode(*pFVar1);
    uVar6 = 0;
    FVar3 = FMOD::System::init(*pFVar1,100,(void *)0x2);
  }
  FVar4 = 0;
  if (FVar3 != 0) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))
              ("WARNING: Audio System initialize error: Auto-detecting new audio output type\n",
               uVar6,pFVar7);
    pFVar7 = (FMOD_OUTPUTTYPE *)0x0;
    FMOD::System::setOutput(*pFVar1);
    uVar6 = 0;
    FVar4 = FMOD::System::init(*pFVar1,100,(void *)0x2);
    if (FVar4 != 0) {
      DAT_00861a28 = 1;
      (**(code **)(PTR_vftable_008617a0 + 0x28))
                ("WARNING: Audio System initialize error: WINMM output is set\n",uVar6,pFVar7);
    }
  }
  for (iVar2 = 6; (FVar4 != 0 && (iVar2 < 0x1c)); iVar2 = iVar2 + 1) {
    piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("Trying sound output(100):",uVar6,pFVar7);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x20))(auStackY_2d0 + 0x98);
    (**(code **)(*piVar5 + 0x28))(&DAT_007bf1fc);
    pFVar9 = pFVar8;
    FMOD::System::setOutput(*pFVar1);
    uVar6 = 0;
    FVar4 = FMOD::System::init(*pFVar1,100,(void *)0x2);
    pFVar7 = pFVar8;
    pFVar8 = pFVar9;
  }
  for (iVar2 = 6; (FVar4 != 0 && (iVar2 < 0x1c)); iVar2 = iVar2 + 1) {
    piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("Trying sound output(30):",uVar6,pFVar7);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x20))(auStackY_2d0 + 0x94);
    (**(code **)(*piVar5 + 0x28))(&DAT_007bf1fc);
    pFVar8 = in_stack_fffffdd0;
    FMOD::System::setOutput(*pFVar1);
    uVar6 = 0;
    FVar4 = FMOD::System::init(*pFVar1,0x20,(void *)0x0);
    pFVar7 = in_stack_fffffdd0;
    in_stack_fffffdd0 = pFVar8;
  }
  return FVar4 == 0;
}

