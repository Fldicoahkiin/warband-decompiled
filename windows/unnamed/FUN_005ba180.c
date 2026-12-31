// FUN_005ba180  Windows 0x5ba180

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_005ba180(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  intptr_t _FindHandle;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined1 uStack_3dc1;
  int iStack_3dc0;
  undefined1 auStack_3dbc [4];
  undefined4 uStack_3db8;
  _finddata64i32_t _Stack_3db4;
  undefined4 auStack_3c8c [63];
  char cStack_3b8d;
  char acStack_3b8c [260];
  undefined4 auStack_3a88 [1152];
  undefined1 auStack_2888 [9776];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined1 *puStack_240;
  code *pcStack_23c;
  char cStack_218;
  char acStack_216 [530];
  undefined4 uStack_4;
  
  uStack_4 = 0x5ba18a;
  iVar2 = SteamUGC();
  if (iVar2 != 0) {
    piVar3 = (int *)SteamUGC();
    iStack_3dc0 = (**(code **)(*piVar3 + 0x70))(auStack_3c8c,0x20);
    iVar2 = 0;
    if (0 < iStack_3dc0) {
      do {
        FUN_00567070();
        piVar3 = (int *)SteamUGC();
        (**(code **)(*piVar3 + 0x74))
                  (auStack_3c8c[iVar2 * 2],auStack_3c8c[iVar2 * 2 + 1],auStack_3dbc,acStack_3b8c,
                   0x104,&uStack_3dc1);
        piVar3 = (int *)SteamUGC();
        lVar9 = (**(code **)(*piVar3 + 0x38))
                          (*(undefined4 *)(_Stack_3db4.name + iVar2 * 8 + 0xec),
                           *(undefined4 *)(_Stack_3db4.name + iVar2 * 8 + 0xf0),0x3c);
        if (uStack_248 != 0) {
          SteamAPI_UnregisterCallResult(auStack_258,uStack_248);
        }
        puStack_240 = auStack_2888;
        pcStack_23c = FUN_00566e20;
        uStack_248 = lVar9;
        if (lVar9 != 0) {
          SteamAPI_RegisterCallResult(auStack_258,lVar9);
        }
        while (cStack_218 == '\0') {
          SteamAPI_RunCallbacks();
        }
        iVar4 = 0;
        do {
          pcVar5 = acStack_3b8c + iVar4;
          acStack_216[iVar4] = *pcVar5;
          iVar4 = iVar4 + 1;
        } while (*pcVar5 != '\0');
        uStack_4 = uStack_3db8;
        FUN_005b5dc0(auStack_2888);
        FUN_00567000();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_3dc0);
    }
  }
  *param_2 = 0;
  puVar8 = auStack_3a88;
  iVar2 = 0x1f;
  do {
    FUN_00452e40(puVar8);
    puVar8 = puVar8 + 0x24;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _FindHandle = __findfirst64i32("Modules/*",&_Stack_3db4);
  if (((byte)_Stack_3db4.attrib & 0x10) != 0) {
    cVar1 = FUN_00573430(_Stack_3db4.name);
    if (cVar1 != '\0') {
      FUN_00453000(_Stack_3db4.name);
      *param_2 = *param_2 + 1;
    }
  }
  if (_FindHandle != -1) {
    iVar2 = __findnext64i32(_FindHandle,&_Stack_3db4);
    while ((iVar2 == 0 && (*param_2 < 0x20))) {
      cVar1 = FUN_00573430(_Stack_3db4.name);
      if (cVar1 != '\0') {
        FUN_00453000(_Stack_3db4.name);
        *param_2 = *param_2 + 1;
      }
      iVar2 = __findnext64i32(_FindHandle,&_Stack_3db4);
    }
  }
  FUN_0062b511(_FindHandle);
  iVar2 = DAT_008b802c - DAT_008b8028 >> 0x1f;
  uVar7 = 0;
  if ((DAT_008b802c - DAT_008b8028) / 0x2888 + iVar2 != iVar2) {
    iVar2 = 0;
    do {
      pcVar5 = (char *)(DAT_008b8028 + 0x2776 + iVar2);
      iVar4 = -(int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[(int)(acStack_3b8c + iVar4)] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = &cStack_3b8d;
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      builtin_strncpy(pcVar6 + 1," (Steam Workshop)",0x12);
      FUN_00453000(acStack_3b8c);
      *param_2 = *param_2 + 1;
      uVar7 = uVar7 + 1;
      iVar2 = iVar2 + 0x2888;
    } while (uVar7 < (uint)((DAT_008b802c - DAT_008b8028) / 0x2888));
  }
  iVar2 = 0;
  if (0 < *param_2) {
    do {
      FUN_00452fb0(param_1,auStack_3a88 + ((*param_2 - iVar2) + -1) * 0x24);
      iVar2 = iVar2 + 1;
      param_1 = (void *)((int)param_1 + 0x90);
    } while (iVar2 < *param_2);
  }
  iVar2 = 0x1f;
  do {
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

