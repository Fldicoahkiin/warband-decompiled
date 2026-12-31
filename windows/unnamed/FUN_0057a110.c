// FUN_0057a110  Windows 0x57a110

void __thiscall FUN_0057a110(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_90 [144];
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (iVar1 == 1) {
    FUN_00452e60("ui_entry_point_entrypointname");
    uVar4 = *(undefined4 *)(param_1 + 0x244);
  }
  else {
    if (iVar1 != 5) {
      if (iVar1 == 4) {
        if ((*(int *)(param_1 + 0x1b0) < 0) || (DAT_008b8578 <= *(int *)(param_1 + 0x1b0))) {
          __snprintf(param_2,0x80,"INVALID PLANT");
          return;
        }
        FUN_00452e60("ui_plant_plantname");
      }
      else {
        if (iVar1 == 2) {
LAB_0057a2a3:
          if ((*(int *)(param_1 + 0x1b0) < 0) || (DAT_008b8558 <= *(int *)(param_1 + 0x1b0))) {
            __snprintf(param_2,0x80,"INVALID ITEM");
          }
          else {
            FUN_00452e60("ui_item_itemname");
            FUN_00542750();
            uVar4 = FUN_00452f30();
            FUN_0045b0b0(local_90);
            pcVar3 = (char *)FUN_00452f30(uVar4);
            __snprintf(param_2,0x80,pcVar3);
            FUN_00452ed0();
            if (*(int *)(param_1 + 0x1b0) == 0) {
              _strcpy_s(local_90,0x80,param_2);
              uVar4 = FUN_00452f30();
              __snprintf(param_2,0x80,"%s (%s)",local_90,uVar4);
              return;
            }
          }
          return;
        }
        cVar2 = FUN_004dcb40((int *)(param_1 + 0x1ac));
        if (cVar2 != '\0') goto LAB_0057a2a3;
        iVar1 = *(int *)(param_1 + 0x1ac);
        if ((iVar1 == 0) || (iVar1 == 10)) {
          FUN_00452e60("ui_prop_propname");
          uVar4 = FUN_00452f30();
          FUN_0045b0b0(local_90);
          pcVar3 = (char *)FUN_00452f30(uVar4);
          goto LAB_0057a247;
        }
        FUN_00452e60("ui_unknown_unknownname");
      }
      uVar4 = FUN_00452f30();
      FUN_0045b0b0(local_90);
      pcVar3 = (char *)FUN_00452f30(uVar4);
      goto LAB_0057a247;
    }
    FUN_00452e60("ui_passage_menu_item_passagename");
    uVar4 = *(undefined4 *)(param_1 + 0x248);
  }
  FUN_0045b0b0(local_90);
  pcVar3 = (char *)FUN_00452f30(uVar4);
LAB_0057a247:
  __snprintf(param_2,0x80,pcVar3);
  FUN_00452ed0();
  return;
}

