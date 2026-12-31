// Inventory_window::check_slot(Item&, int, int)  Windows 0x5c7630

void __thiscall FUN_005c7630(void *param_1,int *param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte *pbVar9;
  byte local_19d;
  undefined4 local_19c;
  int local_198;
  int local_194;
  undefined1 local_190 [144];
  undefined1 local_100 [256];
  
  if (*(int *)((int)param_1 + 0xbb0) == 0) {
LAB_005c7672:
    if (*param_2 != -1) {
LAB_005c770c:
      if ((*(int *)((int)param_1 + 4) != 2) ||
         (cVar1 = FUN_0057c590(param_2,param_3,param_4), cVar1 == '\0')) {
        if (*(int *)((int)param_1 + 0xbb0) != 0) {
          iVar3 = *param_2;
          if ((((*(int *)((int)param_1 + 0xbb4) == iVar3) && (-1 < iVar3)) &&
              (*(char *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x12')) &&
             ((*(char *)((int)param_1 + 3000) != '\0' && ((char)param_2[1] != '\0')))) {
            FUN_00459130();
            iVar3 = FUN_004a1250();
            uVar4 = iVar3 - (*(uint *)((int)param_1 + 3000) & 0xff);
            uVar5 = param_2[1] & 0xffU;
            if ((int)uVar4 < (int)(param_2[1] & 0xffU)) {
              uVar5 = uVar4;
            }
            if (0 < (int)uVar5) {
              FUN_004a58e0(uVar5);
              FUN_004a12b0(uVar5);
            }
            iVar3 = FUN_004a1250();
            if ((int)(iVar3 - (*(uint *)((int)param_1 + 3000) & 0xff)) < 1) {
              *(undefined4 *)((int)param_1 + 0xbb4) = 0xffffffff;
              FUN_0045c110(0);
              *(undefined4 *)((int)param_1 + 0xbb0) = 0;
              return;
            }
            return;
          }
        }
        FUN_00459130();
        local_198 = *param_2;
        local_194 = param_2[1];
        if (param_3 < 2) {
          local_19d = *(byte *)((int)param_1 + (param_3 * 0x60 + param_4) * 4 + 0x474);
        }
        else {
          local_19d = *(byte *)((int)param_1 + (param_4 + param_3 * 10) * 4 + 0xa80);
        }
        local_19d = local_19d & 1;
        if (param_3 < 2) {
          local_19c = *(undefined4 *)((int)param_1 + (param_3 * 0x60 + param_4) * 4 + 0x774);
        }
        else {
          local_19c = *(undefined4 *)((int)param_1 + (param_4 + param_3 * 10) * 4 + 0xad0);
        }
        *param_2 = -1;
        FUN_0057bcd0(param_3,param_4);
        if (*(int *)((int)param_1 + 0xbb0) != 0) {
          FUN_0057bc40(param_3,param_4,*(undefined1 *)((int)param_1 + 0xbbc),
                       *(undefined4 *)((int)param_1 + 0xbc0));
          if (*(int *)((int)param_1 + 4) == 2) {
            iVar3 = *(int *)((int)param_1 + 0xbc4);
            if (param_3 == 1) {
              if (iVar3 != 1) {
LAB_005c78d1:
                if (*(char *)((int)param_1 + 0xbbc) == '\0') {
                  iVar3 = FUN_005480e0(param_1,(int)param_1 + 0xbb4,iVar3);
                }
                else {
                  iVar3 = *(int *)((int)param_1 + 0xbc0);
                }
                FUN_0057bc40(param_3,param_4,*(char *)((int)param_1 + 0xbbc) == '\0',iVar3);
                if (param_3 == 1) {
                  FUN_0057c7d0(iVar3);
                  uVar6 = 10;
                }
                else {
                  FUN_0057c7d0(-iVar3);
                  uVar6 = 9;
                }
                FUN_00488650(uVar6,*(undefined4 *)((int)param_1 + 0xbb4),
                             *(char *)((int)param_1 + 0xbbc) != '\0');
              }
            }
            else if (iVar3 == 1) goto LAB_005c78d1;
          }
          *param_2 = *(int *)((int)param_1 + 0xbb4);
          param_2[1] = *(int *)((int)param_1 + 3000);
          FUN_0057bcd0(param_3,param_4);
          *(undefined4 *)((int)param_1 + 0xbb4) = 0xffffffff;
          FUN_0045c110(0);
          *(undefined4 *)((int)param_1 + 0xbb0) = 0;
        }
        if (local_198 < 0) {
          return;
        }
        *(int *)((int)param_1 + 0xbb4) = local_198;
        *(int *)((int)param_1 + 3000) = local_194;
        *(int *)((int)param_1 + 0xbc4) = param_3;
        *(byte *)((int)param_1 + 0xbbc) = local_19d;
        *(undefined4 *)((int)param_1 + 0xbc0) = local_19c;
        uVar6 = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
        if ((param_3 == 1) || (param_3 == 3)) {
          if (local_19d != 0) goto LAB_005c79e2;
        }
        else if (local_19d == 0) goto LAB_005c79e2;
        uVar6 = *(undefined4 *)((int)param_1 + 0x14);
LAB_005c79e2:
        iVar3 = 0;
        if ((-1 < *(int *)((int)param_1 + 0xbb4)) &&
           (iVar3 = FUN_004e1990(0x3db43958,uVar6), iVar3 != 0)) {
          FUN_005c3310(0x40000000);
        }
        FUN_0045c110(iVar3);
        *(undefined4 *)((int)param_1 + 0xbb0) = 1;
        return;
      }
    }
    if (*(int *)((int)param_1 + 0xbb0) == 0) {
      return;
    }
  }
  else {
    cVar1 = FUN_0057bb30((int)param_1 + 0xbb4,param_3,param_4);
    if (cVar1 != '\0') goto LAB_005c770c;
    if (*(int *)((int)param_1 + 0xbb0) == 0) goto LAB_005c7672;
  }
  iVar3 = DAT_008b8554;
  if (param_3 < 2) {
    return;
  }
  if ((param_4 == 8) &&
     (*(char *)(*(int *)((int)param_1 + 0xbb4) * 0xc38 + 0xbd0 + DAT_008b8554) == '\x01')) {
    if (param_3 != 2) {
LAB_005c7b81:
      FUN_00452e60("ui_troop_cant_use_item");
      FUN_004a5ab0();
      uVar6 = FUN_00452f30();
      FUN_0045b0b0(local_190);
      uVar6 = FUN_00452f30(uVar6);
      FUN_00404380(local_100,0x100,uVar6);
      FUN_00452ed0();
      local_19d = 0;
      local_19c = 0xffff7700;
      FUN_00452e60(local_100);
      pbVar9 = &local_19d;
      puVar7 = &local_19c;
      puVar2 = local_190;
      goto LAB_005c7c0f;
    }
    pcVar8 = "ui_notification_riding_skill_not_enough";
  }
  else {
    if ((param_4 < 4) && (cVar1 = FUN_004a0080(), cVar1 != '\0')) {
      if (param_3 == 2) {
        local_19d = 0;
        local_19c = 0xffffddbb;
        FUN_00452e60("ui_notification_requirements_not_met");
        pbVar9 = &local_19d;
        puVar7 = &local_19c;
        puVar2 = (undefined1 *)FUN_0045b0b0(local_190);
      }
      else {
        FUN_00452e60("ui_troop_cant_use_item");
        FUN_004a5ab0();
        uVar6 = FUN_00452f30();
        FUN_0045b0b0(local_190);
        uVar6 = FUN_00452f30(uVar6);
        FUN_00404380(local_100,0x100,uVar6);
        FUN_00452ed0();
        local_19d = 0;
        local_19c = 0xffff7700;
        FUN_00452e60(local_100);
        pbVar9 = &local_19d;
        puVar7 = &local_19c;
        puVar2 = local_190;
      }
      goto LAB_005c7c0f;
    }
    uVar5 = *(uint *)(*(int *)((int)param_1 + 0xbb4) * 0xc38 + 0xbd0 + iVar3) & 0xff;
    if ((((uVar5 != 0xc) || (param_4 != 4)) && ((uVar5 != 0xd || (param_4 != 5)))) &&
       ((uVar5 != 0xf || (param_4 != 7)))) {
      if (uVar5 != 0xe) {
        return;
      }
      if (param_4 != 6) {
        return;
      }
    }
    if (param_3 != 2) goto LAB_005c7b81;
    pcVar8 = "ui_notification_requirements_not_met";
  }
  local_19c = 0xffffddbb;
  local_19d = 0;
  FUN_00452e60(pcVar8);
  pbVar9 = &local_19d;
  puVar7 = &local_19c;
  puVar2 = (undefined1 *)FUN_0045b0b0(local_190);
LAB_005c7c0f:
  FUN_00462a70(puVar2,puVar7,pbVar9);
  FUN_00452ed0();
  return;
}

