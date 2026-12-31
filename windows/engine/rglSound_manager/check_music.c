// rglSound_manager::check_music()  Windows 0x451170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00451170(int param_1)

{
  int *piVar1;
  float fVar2;
  uint *puVar3;
  int iVar4;
  undefined3 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  undefined3 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 local_210;
  float local_20c;
  float local_208;
  uint local_204 [129];
  
  uVar5 = (undefined3)local_210;
  if (*(char *)(param_1 + 0x104c) != '\0') {
    piVar1 = (int *)(param_1 + 0x1004);
    if (*(int *)(param_1 + 0x1004) == 0) {
      uVar9 = 0;
      FMOD::Sound::getOpenState
                (*(FMOD_OPENSTATE **)(param_1 + 0xffc),(uint *)&local_20c,(bool *)0x0,(bool *)0x0);
      if (local_210 == 0) {
        FMOD::System::playSound
                  (*(FMOD_CHANNELINDEX *)(param_1 + 0xe58),(Sound *)0xffffffff,
                   SUB41(*(undefined4 *)(param_1 + 0xffc),0),(Channel **)0x0);
        if (*piVar1 != 0) {
          FMOD::Channel::setPriority(*piVar1);
          FMOD::Channel::setCallback
                    ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr
                      *)*piVar1);
        }
      }
      else if (local_210 == 2) {
        uVar9 = FUN_00452f30();
        FUN_00404380(local_204,0x200,"Error: Unable to load %s",uVar9);
        (**(code **)(PTR_vftable_008617a0 + 0x28))(local_204);
        *(undefined1 *)(param_1 + 0x104c) = 0;
        *piVar1 = 0;
      }
      else {
        uVar9 = FUN_00452f30(local_210,uVar9);
        FUN_00404380(local_204,0x200,"Error: Unable to load %s : %d\n",uVar9);
        (**(code **)(PTR_vftable_008617a0 + 0x28))(local_204);
        *(undefined1 *)(param_1 + 0x104c) = 0;
        *piVar1 = 0;
      }
      goto LAB_0045159f;
    }
    if (*(char *)(param_1 + 0x104c) != '\0') {
      local_210 = CONCAT13(1,(undefined3)local_210);
      FMOD::Channel::isPlaying(*(bool **)(param_1 + 0x1004));
      if (((-1 < *(int *)(param_1 + 0x3c)) &&
          (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x1060))) &&
         (0 < *(int *)(param_1 + 0x40))) {
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
      }
      if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
        puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x1060) * 4);
        if ((((*puVar3 & 0x100) != 0) || (*(int *)(param_1 + 0x3c) < 0)) ||
           (*(int *)(param_1 + 0x40) != 2)) {
          if (((*(char *)(param_1 + 0x1068) == '\0') && ((*puVar3 & 0x100) == 0)) &&
             ((((*(uint *)(param_1 + 0x38) == 0 || ((puVar3[1] & *(uint *)(param_1 + 0x38)) == 0))
               || ((*(uint *)(param_1 + 0x106c) != 0 &&
                   ((puVar3[3] & *(uint *)(param_1 + 0x106c)) == 0)))) ||
              ((-1 < *(int *)(param_1 + 0x3c) && (*(int *)(param_1 + 0x40) == 1)))))) {
            *(undefined4 *)(param_1 + 0x1078) = (&DAT_008b84c8)[*(int *)(param_1 + 0x1070) * 2];
            *(undefined4 *)(param_1 + 0x107c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x1070) * 2];
            *(undefined1 *)(param_1 + 0x1068) = 1;
            *(undefined1 *)(param_1 + 0x1090) = 1;
          }
          goto LAB_0045159f;
        }
      }
      FMOD::Sound::release();
      *(undefined4 *)(param_1 + 0xffc) = 0;
      *(undefined1 *)(param_1 + 0x104c) = 0;
      *(undefined4 *)(param_1 + 0x1004) = 0;
      goto LAB_0045159f;
    }
  }
  if (_DAT_008618f0 <= 0.02) goto LAB_0045159f;
  uVar7 = *(uint *)(param_1 + 0x3c);
  local_210 = local_210 & 0xffffff;
  if ((int)uVar7 < 0) {
LAB_004513c8:
    uVar7 = *(uint *)(param_1 + 0x38);
    local_204[0] = 0xffffffff;
    if (uVar7 == 0) goto LAB_0045159f;
    uVar6 = *(uint *)(param_1 + 0x1060);
    if ((((int)uVar6 < 0) ||
        (iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + uVar6 * 4), (*(uint *)(iVar4 + 4) & uVar7) == 0
        )) || ((*(uint *)(param_1 + 0x106c) != 0 &&
               ((*(uint *)(iVar4 + 0xc) & *(uint *)(param_1 + 0x106c)) == 0)))) {
      if (uVar7 == 0) goto LAB_0045159f;
    }
    else {
      local_204[0] = uVar6;
    }
    local_208 = 0.0;
    uVar6 = 0;
    local_20c = (float)((float10)_DAT_008b84c8 / (float10)100000.0) + 1.0;
    if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0) {
      do {
        if (((uVar6 != local_204[0]) &&
            (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + uVar6 * 4), (*puVar3 & uVar7) != 0)) &&
           ((*(uint *)(param_1 + 0x106c) == 0 || ((puVar3[2] & *(uint *)(param_1 + 0x106c)) != 0))))
        {
          local_208 = (local_20c - (float)puVar3[0x28]) + 500.0 + local_208;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2));
      if (0.0 < local_208) {
        fVar8 = (float10)FUN_004043b0();
        uVar7 = 0;
        fVar2 = (float)(fVar8 * (float10)local_208);
        local_208 = fVar2;
        if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0) {
          do {
            if (uVar7 != local_204[0]) {
              if (*(uint *)(param_1 + 0x38) != 0) {
                puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
                if (((*puVar3 & *(uint *)(param_1 + 0x38)) != 0) &&
                   ((*(uint *)(param_1 + 0x106c) == 0 ||
                    ((puVar3[2] & *(uint *)(param_1 + 0x106c)) != 0)))) {
                  fVar2 = fVar2 - ((local_20c - (float)puVar3[0x28]) + 500.0);
                  local_208 = fVar2;
                  if (fVar2 < 0.0) {
                    goto LAB_00451541;
                  }
                }
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2));
        }
        goto LAB_0045159f;
      }
    }
    uVar7 = local_204[0];
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    local_210 = CONCAT13(1,uVar5);
    if (uVar7 == 0xffffffff) goto LAB_004513c8;
  }
LAB_00451541:
  if ((-1 < (int)uVar7) &&
     ((((local_210._3_1_ != '\0' || (*(char *)(param_1 + 0x1090) != '\0')) ||
       ((**(byte **)(*(int *)(param_1 + 0x1c) + uVar7 * 4) & 0x80) != 0)) ||
      (fVar8 = (float10)FUN_004043b0(), fVar8 < (float10)0.01)))) {
    *(undefined1 *)(param_1 + 0x1090) = 0;
    local_20c = 0.0;
    FUN_00450fb0(uVar7,&local_20c);
    if ((**(uint **)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x1060) * 4) & 0x100) != 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
  }
LAB_0045159f:
  if (*(char *)(param_1 + 0x104d) != '\0') {
    piVar1 = (int *)(param_1 + 0x1008);
    if (*(int *)(param_1 + 0x1008) == 0) {
      uVar9 = 0;
      FMOD::Sound::getOpenState
                (*(FMOD_OPENSTATE **)(param_1 + 0x1000),(uint *)&local_20c,(bool *)0x0,(bool *)0x0);
      if (local_210 != 0) {
        if (local_210 == 2) {
          uVar9 = FUN_00452f30();
          FUN_00404380(local_204,0x200,"Error: Unable to load %s",uVar9);
          (**(code **)(PTR_vftable_008617a0 + 0x28))(local_204);
          *piVar1 = 0;
          *(undefined1 *)(param_1 + 0x104d) = 0;
          return;
        }
        uVar9 = FUN_00452f30(local_210,uVar9);
        FUN_00404380(local_204,0x200,"Error: Unable to load %s : %d\n",uVar9);
        (**(code **)(PTR_vftable_008617a0 + 0x28))(local_204);
        *piVar1 = 0;
        *(undefined1 *)(param_1 + 0x104d) = 0;
        return;
      }
      FMOD::System::playSound
                (*(FMOD_CHANNELINDEX *)(param_1 + 0xe58),(Sound *)0xffffffff,
                 SUB41(*(undefined4 *)(param_1 + 0x1000),0),(Channel **)0x0);
      *(undefined4 *)(param_1 + 0x1088) = (&DAT_008b84c8)[*(int *)(param_1 + 0x1080) * 2];
      *(undefined4 *)(param_1 + 0x108c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x1080) * 2];
      if (*piVar1 == 0) {
        return;
      }
      FMOD::Channel::setPriority(*piVar1);
      FMOD::Channel::setCallback
                ((_func_FMOD_RESULT_FMOD_CHANNEL_ptr_FMOD_CHANNEL_CALLBACKTYPE_void_ptr_void_ptr *)
                 *piVar1);
      return;
    }
    if (*(char *)(param_1 + 0x104d) != '\0') {
      FMOD::Sound::getLength(*(uint **)(param_1 + 0x1000),(uint)local_204);
      FMOD::Channel::getPosition(*(uint **)(param_1 + 0x1008),(uint)&local_210);
      FMOD::Channel::isPlaying(*(bool **)(param_1 + 0x1008));
      if (((char)((uint)unaff_EDI >> 0x18) == '\0') || (local_210 <= CONCAT13(1,unaff_ESI))) {
        FMOD::Sound::release();
        *(undefined4 *)(param_1 + 0x1000) = 0;
        *(undefined1 *)(param_1 + 0x104d) = 0;
        *(undefined4 *)(param_1 + 0x1008) = 0;
        return;
      }
      return;
    }
  }
  if (-1 < *(int *)(param_1 + 0x44)) {
    if (0.02 < _DAT_008618f0) {
      local_20c = 1.4013e-45;
      FUN_00450fb0(*(int *)(param_1 + 0x44),&local_20c);
    }
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  }
  return;
}

