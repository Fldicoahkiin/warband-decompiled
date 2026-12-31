// rglSound_manager::stop_all_sounds(bool)  Windows 0x450ca0

void __thiscall FUN_00450ca0(int param_1,char param_2)

{
  Channel **ppCVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 *puVar4;
  uint3 local_98;
  undefined1 uStack_95;
  Channel **local_90;
  undefined4 auStack_70 [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [48];
  
  if (DAT_008619c8 == 0) {
    ppCVar1 = (Channel **)0x0;
    do {
      iVar3 = 0;
      local_98 = (uint3)(ushort)local_98;
      puVar2 = (undefined4 *)(param_1 + 0x1004);
      do {
        FMOD::Channel::getIndex((int *)*puVar2);
        if (local_90 == ppCVar1) goto LAB_00450d75;
        FMOD::System::getChannel(*(int *)(_local_98 + 0xe58),ppCVar1);
        FMOD::Channel::isPlaying((bool *)local_90);
        if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
          FMOD::Channel::getMode((uint *)local_90);
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 2);
      if (param_2 != '\0') {
        FMOD::System::getChannel(*(int *)(param_1 + 0xe58),ppCVar1);
        FMOD::Channel::stop();
      }
LAB_00450d75:
      ppCVar1 = (Channel **)((int)ppCVar1 + 1);
    } while ((int)ppCVar1 < 100);
    puVar2 = (undefined4 *)FUN_00414630(auStack_30);
    puVar4 = auStack_70;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    FUN_004507c0(auStack_70);
  }
  return;
}

