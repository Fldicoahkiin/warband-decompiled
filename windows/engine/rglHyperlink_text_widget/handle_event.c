// rglHyperlink_text_widget::handle_event(rglWindow_event)  Windows 0x59a990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_0059a990(int *param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined1 local_d;
  float local_8;
  float local_4;
  
  fVar3 = DAT_0086c2c0;
  iVar6 = 0;
  local_d = 0;
  if ((param_2 & 7) == 0) {
    if ((param_2 & 8) != 0) {
      local_d = 1;
      local_8 = DAT_0086c2bc;
      local_4 = DAT_0086c2c0;
      if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
        fVar3 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
        if (fVar3 < 1.0) {
          fVar3 = 1.0;
        }
        local_8 = fVar3 * (DAT_0086c2bc - 0.5) + 0.5;
      }
      uVar8 = 0;
      if (param_1[0xc6] - param_1[0xc5] >> 2 != 0) {
        pfVar7 = (float *)(param_1[0xb5] + 4);
        do {
          fVar3 = *(float *)(iVar6 + param_1[0xb5]) + (float)param_1[0x67];
          if (((((!NAN(fVar3) && !NAN(local_8)) && fVar3 < local_8 != (fVar3 == local_8)) &&
               (local_8 < *(float *)(param_1[0xb9] + iVar6) + (float)param_1[0x67])) &&
              (fVar3 = *pfVar7 + (float)param_1[0x68],
              (!NAN(fVar3) && !NAN(DAT_0086c2c0)) && fVar3 < DAT_0086c2c0 != (fVar3 == DAT_0086c2c0)
              )) && (DAT_0086c2c0 < *(float *)(param_1[0xb9] + iVar6 + 4) + (float)param_1[0x68])) {
            (**(code **)(*param_1 + 0x5c))(0x10000);
            FUN_00459130();
            param_1[0xc9] = uVar8;
            break;
          }
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 0x10;
          pfVar7 = pfVar7 + 4;
        } while (uVar8 < (uint)(param_1[0xc6] - param_1[0xc5] >> 2));
      }
    }
  }
  else {
    local_8 = DAT_0086c2bc;
    local_4 = DAT_0086c2c0;
    if ((DAT_00870be8 != '\0') && ((DAT_00870be9 != '\0' || (_DAT_0087aa80 <= _DAT_0086152c)))) {
      fVar2 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      if (fVar2 < 1.0) {
        fVar2 = 1.0;
      }
      local_8 = fVar2 * (DAT_0086c2bc - 0.5) + 0.5;
    }
    iVar1 = param_1[200];
    param_1[200] = -1;
    uVar8 = 0;
    if (param_1[0xc6] - param_1[0xc5] >> 2 != 0) {
      pfVar7 = (float *)(param_1[0xb5] + 4);
      do {
        fVar2 = *(float *)(iVar6 + param_1[0xb5]) + (float)param_1[0x67];
        if ((((!NAN(fVar2) && !NAN(local_8)) && fVar2 < local_8 != (fVar2 == local_8)) &&
            (local_8 < (float)param_1[0x67] + *(float *)(param_1[0xb9] + iVar6))) &&
           ((fVar2 = (float)param_1[0x68] + *pfVar7,
            (!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3) &&
            (fVar3 < *(float *)(param_1[0xb9] + iVar6 + 4) + (float)param_1[0x68])))) {
          param_1[200] = *(int *)(param_1[0xc5] + uVar8 * 4);
          break;
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 0x10;
        pfVar7 = pfVar7 + 4;
      } while (uVar8 < (uint)(param_1[0xc6] - param_1[0xc5] >> 2));
    }
    if (param_1[200] != iVar1) {
      (**(code **)(*param_1 + 0xb8))(&local_8);
    }
  }
  cVar4 = FUN_00457ba0(param_2);
  uVar5 = 1;
  if (cVar4 == '\0') {
    uVar5 = local_d;
  }
  return uVar5;
}

