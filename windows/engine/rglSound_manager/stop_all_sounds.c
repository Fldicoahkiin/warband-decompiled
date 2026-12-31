// rglSound_manager::stop_all_sounds(bool)  Windows 0x450ca0

void __thiscall FUN_00450ca0(int param_1,char param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_98 [4];
  uint local_94;
  void *local_90;
  Channel *local_8c;
  void *local_88;
  Channel *pCStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [12];
  
  if (DAT_008619c8 == 0) {
    pvVar1 = (void *)0x0;
    do {
      iVar3 = 0;
      local_98[2] = 0;
      puVar2 = (undefined4 *)(param_1 + 0x1004);
      do {
        FMOD::Channel::getIndex((void *)*puVar2,(int *)&local_8c);
        if (local_90 == pvVar1) goto LAB_00450d75;
        FMOD::System::getChannel(*(void **)((int)local_98 + 0xe58),(int)pvVar1,&local_8c);
        FMOD::Channel::isPlaying(local_90,(bool *)(local_98 + -5));
        if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
          FMOD::Channel::getMode(local_90,(uint *)(local_98 + -4));
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 2);
      if (param_2 != '\0') {
        FMOD::System::getChannel(*(void **)(param_1 + 0xe58),(int)pvVar1,&pCStack_84);
        FMOD::Channel::stop(local_88);
      }
LAB_00450d75:
      pvVar1 = (void *)((int)pvVar1 + 1);
    } while ((int)pvVar1 < 100);
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    puVar2 = (undefined4 *)FUN_00414630(auStack_30);
    puVar4 = auStack_70;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    uStack_3c = uStack_7c;
    uStack_40 = uStack_80;
    uStack_38 = uStack_78;
    uStack_34 = uStack_74;
    FUN_004507c0(auStack_70);
  }
  return;
}

