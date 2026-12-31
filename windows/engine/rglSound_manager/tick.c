// rglSound_manager::tick()  Windows 0x451b40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00451b40(int param_1)

{
  float unaff_EDI;
  float10 fVar1;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  int iStack_4;
  
  if (DAT_008619c8 == 0) {
    local_8 = (&DAT_008b84c8)[*(int *)(param_1 + 0x1050) * 2] - *(uint *)(param_1 + 0x1058);
    iStack_4 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x1050) * 2] - *(int *)(param_1 + 0x105c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x1050) * 2] <
                     *(uint *)(param_1 + 0x1058));
    local_18 = (float)((float10)CONCAT44(iStack_4,local_8) / (float10)100000.0);
    if (0.5 < local_18) {
      if (DAT_008619c4 == 0) {
        FUN_00451170();
      }
      FUN_00451970();
      *(undefined4 *)(param_1 + 0x1058) = (&DAT_008b84c8)[*(int *)(param_1 + 0x1050) * 2];
      *(undefined4 *)(param_1 + 0x105c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x1050) * 2];
    }
    if (DAT_008619c4 == 0) {
      local_18 = _DAT_008618f0;
      if (*(char *)(param_1 + 0x1068) != '\0') {
        fVar1 = (float10)FUN_00448e90();
        if (fVar1 <= (float10)5.0) {
          local_14 = 1.0;
          local_10 = 0.0;
          fVar1 = (float10)FUN_00448e90();
          local_c = (float)(fVar1 / (float10)5.0);
          fVar1 = (float10)FUN_00416670(&local_c,&local_10,&local_14);
          local_18 = (float)(((float10)1 - fVar1) * (float10)local_18);
        }
        else {
          local_18 = 0.0;
          FUN_004508e0(0);
          *(undefined1 *)(param_1 + 0x1068) = 0;
        }
      }
      if (*(char *)(param_1 + 0x104d) != '\0') {
        FMOD::Channel::setVolume(*(void **)(param_1 + 0x1008),_DAT_008618f0);
      }
      if ((*(void **)(param_1 + 0x1004) != (void *)0x0) &&
         ((FMOD::Channel::getVolume(*(void **)(param_1 + 0x1004),&local_10), local_14 != unaff_EDI
          || (*(char *)(param_1 + 0x104d) != '\0')))) {
        if (*(char *)(param_1 + 0x104d) != '\0') {
          fVar1 = (float10)FUN_00448e90();
          if (fVar1 <= (float10)5.0) {
            local_18 = 1.0;
            fVar1 = (float10)FUN_00448e90();
            local_10 = (float)(fVar1 / (float10)5.0);
            fVar1 = (float10)FUN_00416670(&local_10,(int)register0x00000010 + -0x1c,&local_18);
            unaff_EDI = (float)(((float10)1 - fVar1) * (float10)unaff_EDI);
          }
          else {
            *(undefined4 *)(param_1 + 0x38) = 0;
          }
        }
        FMOD::Channel::setVolume(*(void **)(param_1 + 0x1004),unaff_EDI);
      }
    }
    FMOD::System::update(*(void **)(param_1 + 0xe58));
  }
  return;
}

