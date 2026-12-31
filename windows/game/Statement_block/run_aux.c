// Statement_block::run_aux(int, int, int const&, long long const*, int)  Windows 0x53cf40

char FUN_0053cf40(undefined4 param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  longlong lVar10;
  undefined8 uVar11;
  char local_bab;
  char local_baa;
  char local_ba9;
  float local_ba8;
  char local_ba2;
  char local_ba1;
  uint local_ba0;
  uint local_b9c;
  char local_b95;
  int *local_b94;
  uint local_b90;
  undefined *local_b8c;
  int local_b88;
  int local_b84;
  uint local_b80;
  undefined4 local_b7c;
  int local_b78;
  undefined1 local_b74 [4];
  undefined1 local_b70 [4];
  undefined4 local_b6c;
  undefined1 local_b68 [4];
  undefined4 local_b64;
  undefined1 local_b60 [4];
  undefined4 local_b5c;
  uint local_b58;
  int local_b54;
  undefined8 local_b50;
  undefined4 local_b48 [38];
  float local_ab0 [4];
  undefined1 local_aa0 [1024];
  undefined1 local_6a0 [144];
  char local_610 [512];
  undefined1 local_410 [1024];
  int local_10;
  undefined4 local_c;
  
  DAT_008b8010 = 0;
  FUN_0051b460();
  if (0 < DAT_008b8010) {
    uVar3 = FUN_00452f30();
    __snprintf(local_610,0x200,"At %s.",uVar3);
    local_bab = '\0';
    local_b9c = 0xffff5555;
    FUN_00452e60(local_610);
    FUN_00462a70(local_b48 + 2,&local_b9c,&local_bab);
    FUN_00452ed0();
    (**(code **)(PTR_vftable_008617a0 + 0x28))(local_610);
  }
  DAT_008b8010 = 0;
  local_10 = 0;
  local_c = 0;
  local_ba2 = '\x01';
  DAT_008b8018 = 0;
  local_ba0 = 0;
  local_ba1 = '\0';
  local_ba9 = '\0';
  local_baa = '\x01';
  do {
    piVar8 = local_b94;
    uVar1 = local_ba0;
    uVar4 = param_5;
    if (local_b94[1] <= (int)local_ba0) {
      return local_ba2;
    }
    local_bab = '\0';
    if (((param_5 & 0xffff) == local_ba0) || (local_ba1 != '\0')) {
      local_ba1 = '\x01';
      local_b95 = '\0';
      while( true ) {
        FUN_0053ddd0(0);
        if (local_b95 == '\0') {
          local_b95 = '\x01';
          FUN_0051b9c0(local_b48 + 2,local_aa0,uVar1,1,&local_b5c,&local_b6c);
          FUN_0056ef20(local_b5c,local_b6c);
          FUN_0056ef60(local_b48 + 2,1);
          FUN_00452ed0();
        }
        if (((DAT_008e24ac != 0) && (DAT_008e28ac == 0)) || (*(int *)(DAT_008b82a0 + 0x19260) == 0))
        break;
        if ((DAT_008e24a8 != 0) && (DAT_008e28a8 == 0)) goto LAB_0053d195;
        if ((DAT_008e24a4 != 0) && (DAT_008e28a4 == 0)) {
          cVar2 = FUN_00453140(DAT_008b82a0 + 0x19264);
          if (cVar2 != '\0') {
            param_5 = ((int)uVar4 >> 0x10) << 0x10 | *(uint *)(DAT_008b82a0 + 0x192f4);
          }
          goto LAB_0053d19c;
        }
        if ((DAT_008e24a0 != 0) && (DAT_008e28a0 == 0)) {
          local_bab = '\x01';
          goto LAB_0053d1a1;
        }
        if ((DAT_008e249c != 0) && (DAT_008e289c == 0)) goto LAB_0053d1a1;
        FUN_0056ee80();
      }
      *(undefined4 *)(DAT_008b82a0 + 0x19260) = 0;
      FUN_0056ef00();
LAB_0053d195:
      param_5 = 0xffffffff;
LAB_0053d19c:
      local_ba9 = '\x01';
LAB_0053d1a1:
      FUN_0056ee80();
    }
    uVar4 = local_ba0;
    local_b88 = local_ba0 * 0x98;
    DAT_008b8014 = *(uint *)(local_b88 + *piVar8) & 0xfffffff;
    DAT_008b800c = local_ba0;
    local_b80 = local_ba0;
    local_b90 = CONCAT31(local_b90._1_3_,1);
    if ((DAT_008b8014 < 0x15) && (DAT_008b8014 != 1)) {
      piVar8 = (int *)(local_b88 + *piVar8);
      iVar5 = *piVar8;
      if (iVar5 == 3) {
        local_baa = '\x01';
        FUN_0051c460(local_aa0,local_410,&local_ba0);
      }
      else {
        if (iVar5 == 4) {
          local_baa = '\x01';
          FUN_0053f000(local_ba0,0);
          goto LAB_0053d7d6;
        }
        if (iVar5 == 5) {
          if (local_baa == '\0') {
            local_baa = '\x01';
            goto LAB_0053d7d6;
          }
          local_ba0 = piVar8[0x24];
        }
        else {
          local_baa = '\x01';
          if (iVar5 == 6) {
            local_b9c = 1;
            uVar4 = FUN_0051b8f0(local_aa0,&local_b9c,local_b70);
          }
          else if (iVar5 == 7) {
            local_b9c = 2;
            iVar5 = FUN_0051b8f0(local_aa0,&local_b9c,local_b70);
            uVar4 = iVar5 - 1;
          }
          else if (iVar5 == 0xc) {
            uVar4 = FUN_0040f7b0((int *)(DAT_008b829c + 4));
            local_b9c = uVar4;
            if (1 < piVar8[2]) {
              local_b84 = 1;
              local_b84 = FUN_0051b8f0(local_aa0,&local_b84,local_b74);
              if (0 < local_b84) {
                cVar2 = FUN_0051abe0();
                if (cVar2 != '\0') {
                  local_b8c = (undefined *)0x2;
                  lVar10 = FUN_0051b8f0(local_aa0,&local_b8c,local_b74);
                  iVar5 = *(int *)(DAT_008b829c + 4);
                  local_b8c = (undefined *)((float)lVar10 / (float)DAT_00dd10c8);
                  local_ba8 = (float)local_b8c * (float)local_b8c;
                  local_b50 = lVar10;
                  if ((int)uVar4 < iVar5) {
                    local_b8c = &DAT_00dd15a0 + local_b84 * 0x40;
                    do {
                      FUN_00410ae0(local_b8c,local_ab0,
                                   (float *)((uVar4 & 0xf) * 0x6200 +
                                             *(int *)(*(int *)(DAT_008b829c + 0x20) +
                                                     (uVar4 >> 4) * 4) + 0x40));
                      fVar9 = (float10)FUN_00410a80();
                      if (fVar9 <= (float10)local_ba8) break;
                      FUN_0040f770(&local_b9c);
                      uVar4 = local_b9c;
                    } while ((int)local_b9c < iVar5);
                  }
                }
              }
            }
          }
          else if (iVar5 == 0xb) {
            uVar4 = FUN_004e05b0();
          }
          else if (iVar5 == 0x10) {
            uVar4 = 0;
            if (1 < piVar8[2]) {
              local_ba8 = 1.4013e-45;
              iVar6 = FUN_0051b8f0(local_aa0,&local_ba8,local_b60);
              local_ba8 = 2.8026e-45;
              local_b9c = FUN_0051b8f0(local_aa0,&local_ba8,local_b60);
              iVar5 = DAT_008b829c;
              local_ba8 = *(float *)(DAT_008b829c + 0xc75c);
              if (0 < (int)local_ba8) {
                do {
                  iVar7 = FUN_004918a0(uVar4);
                  if (((iVar7 != 0) &&
                      ((iVar6 < 1 ||
                       (*(int *)(*(int *)(*(int *)(iVar5 + 0xc778) + (uVar4 >> 4) * 4) + 0x1b0 +
                                (uVar4 & 0xf) * 0x298) == iVar6)))) &&
                     (((int)local_b9c < 1 ||
                      (*(int *)(*(int *)(*(int *)(iVar5 + 0xc778) + (uVar4 >> 4) * 4) + 0x1ac +
                               (uVar4 & 0xf) * 0x298) == local_b9c - 1)))) break;
                  uVar4 = uVar4 + 1;
                } while ((int)uVar4 < (int)local_ba8);
              }
            }
          }
          else if (iVar5 == 0x11) {
            uVar4 = 0;
            if (1 < piVar8[2]) {
              local_ba8 = 1.4013e-45;
              iVar5 = FUN_0051b8f0(local_aa0,&local_ba8,local_b48);
              for (piVar8 = &DAT_00dd9df0;
                  ((iVar5 != 0 && (uVar4 == 0)) || (((int)piVar8 < 0x1d9a190 && (*piVar8 != 2))));
                  piVar8 = piVar8 + 0x4084) {
                uVar4 = uVar4 + 1;
              }
            }
          }
          else if (iVar5 == 0xf) {
            uVar4 = 0;
          }
          else {
            FUN_00455da0("invalid opcode %d",(char)iVar5);
            uVar4 = 0;
          }
          FUN_0053f000(local_ba0,uVar4);
          iVar5 = local_b88;
          piVar8 = local_b94;
          local_b54 = (int)uVar4 >> 0x1f;
          local_b58 = uVar4;
          FUN_0051c340(local_aa0,&local_b58);
          cVar2 = FUN_0051c150(local_aa0,local_410);
          if (cVar2 == '\0') {
            local_ba0 = *(uint *)(iVar5 + 0x90 + *piVar8);
          }
          else {
            local_ba0 = local_ba0 + 1;
          }
        }
      }
    }
    else {
      if (DAT_008b8014 < 0x1e) {
        if (DAT_008b8014 == 1) {
          iVar5 = local_b88 + *local_b94;
          local_ba8 = 0.0;
          iVar6 = FUN_0051b8f0(local_aa0,&local_ba8,local_b68);
          if (((-1 < iVar6) && (iVar6 < DAT_00dd9bdc)) && (param_2 < 0x100)) {
            local_b9c = 1;
            if (1 < *(int *)(iVar5 + 8)) {
              do {
                uVar4 = local_b9c;
                uVar11 = FUN_0051b8f0(local_aa0,&local_b9c,local_b68);
                local_b48[uVar4 * 2] = (int)uVar11;
                local_b48[uVar4 * 2 + 1] = (int)((ulonglong)uVar11 >> 0x20);
                local_b9c = uVar4 + 1;
              } while ((int)local_b9c < *(int *)(iVar5 + 8));
            }
            if (local_bab == '\0') {
              if (*(int *)(DAT_008b82a0 + 0x19260) != 0) {
                cVar2 = FUN_00453140(DAT_008b82a0 + 0x19264);
                if (cVar2 != '\0') {
                  uVar4 = iVar6 << 0x10 | *(uint *)(DAT_008b82a0 + 0x192f4);
                  goto LAB_0053d6bb;
                }
              }
              uVar4 = 0xffffffff;
            }
            else {
              uVar4 = 0;
            }
LAB_0053d6bb:
            local_b78 = *(int *)(local_b88 + 8 + *local_b94) + -1;
            cVar2 = FUN_0053cf40(param_1,param_2 + 1,&local_b78,local_b48 + 2,uVar4);
            goto LAB_0053d8ac;
          }
          local_b90 = local_b90 & 0xffffff00;
          goto LAB_0053d8b8;
        }
        if (DAT_008b8014 == 0x15) {
          local_ba8 = 0.0;
          cVar2 = FUN_0051ab40();
          if (cVar2 == '\0') goto LAB_0053d7d2;
          FUN_0051c340(local_aa0,param_4);
        }
        else if (DAT_008b8014 == 0x16) {
          local_ba8 = 1.4013e-45;
          cVar2 = FUN_0051ab40();
          if (cVar2 == '\0') goto LAB_0053d7d2;
          FUN_0051c340(local_aa0,param_4 + 8);
        }
        else if (DAT_008b8014 == 0x17) {
          local_ba8 = 1.4013e-45;
          iVar5 = FUN_0051b8f0(local_aa0,&local_ba8,local_b48 + 1);
          local_ba8 = (float)(iVar5 + -1);
          cVar2 = FUN_0051ab40();
          if (cVar2 != '\0') {
            FUN_0051c340(local_aa0,param_4 + (iVar5 + -1) * 8);
          }
          goto LAB_0053d7d2;
        }
      }
      else {
        cVar2 = FUN_00559840(local_aa0,&local_ba0,&param_1);
LAB_0053d8ac:
        local_b90 = CONCAT31(local_b90._1_3_,cVar2);
        if (cVar2 == '\0') {
LAB_0053d8b8:
          local_ba0 = *(uint *)(local_b88 + 0x90 + *local_b94);
          local_baa = '\0';
          goto LAB_0053d7db;
        }
LAB_0053d7d2:
        uVar4 = local_ba0;
      }
LAB_0053d7d6:
      local_ba0 = uVar4 + 1;
    }
LAB_0053d7db:
    uVar4 = local_b80;
    if (local_10 == 0) {
      local_ba2 = (char)local_b90;
    }
    if (local_ba1 != '\0') {
      if (local_ba9 != '\0') {
        local_ba1 = '\0';
        local_ba9 = '\0';
      }
      FUN_0051b9c0(local_6a0,local_aa0,local_b80,1,&local_ba8,&local_b80);
      FUN_0051b9c0(local_b48 + 2,local_aa0,uVar4,local_b90,&local_b64,&local_b7c);
      FUN_0056ef20(local_b64,local_b7c);
      FUN_0056ef60(local_b48 + 2,0);
      FUN_00452ed0();
      FUN_00452ed0();
    }
    if (0 < DAT_008b8010) {
      uVar3 = FUN_00452f30();
      __snprintf(local_610,0x200,"At %s.",uVar3);
      local_bab = '\0';
      local_b80 = 0xffff5555;
      FUN_00452e60(local_610);
      FUN_00462a70(local_b48 + 2,&local_b80,&local_bab);
      FUN_00452ed0();
      (**(code **)(PTR_vftable_008617a0 + 0x28))(local_610);
    }
    if (local_ba2 == '\0') {
      return '\0';
    }
  } while( true );
}

