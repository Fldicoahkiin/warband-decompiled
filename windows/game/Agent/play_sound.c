// Agent::play_sound(bool const&, int, bool const&, int const&, int const&, rglVec3 const&, float const&)  Windows 0x4ae030

void __thiscall
FUN_004ae030(int param_1,char *param_2,int param_3,char *param_4,int *param_5,int *param_6,
            float *param_7,undefined4 *param_8)

{
  int iVar1;
  float fVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *local_280;
  char local_279;
  int local_278;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  uint local_260;
  int local_25c [3];
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  float local_238;
  float local_234;
  float local_230;
  undefined1 local_228 [552];
  
  uVar4 = 0;
  local_278 = *param_5;
  local_274 = 0;
  if ((*param_4 != '\0') && (*(int *)(DAT_008b829c + 0x94) == *(int *)(param_1 + 8))) {
    local_278 = *param_6;
    uVar4 = 1;
    local_274 = 1;
  }
  iVar6 = local_278;
  if (-1 < local_278) {
    FUN_00452660(uVar4);
    local_240 = *param_8;
    if (param_3 < 1) {
      local_24c = param_7[1];
      local_248 = param_7[2];
      local_250 = *param_7;
      local_244 = param_7[3];
      local_280 = (uint *)0x0;
      FUN_004e0f00(iVar6,local_25c,&local_280);
    }
    else {
      local_250 = *param_7;
      local_24c = param_7[1];
      local_248 = param_7[2];
      local_244 = param_7[3];
      if (param_3 == 1) {
        local_25c[0] = param_1 + 0x60f4;
      }
      else {
        local_25c[0] = param_1 + 0x60f8;
      }
      iVar1 = *(int *)(param_1 + 0x298);
      if ((iVar1 < 0) || (*(int *)(DAT_008b82a0 + 0x140f4) <= iVar1)) {
        local_280 = (uint *)0x0;
      }
      else {
        local_280 = *(uint **)(iVar1 * 0xfc8 + 0x264 + *(int *)(DAT_008b82a0 + 0x140f0));
      }
      FUN_004e0dc0(iVar6,local_25c,&local_280);
    }
  }
  if ((*param_2 != '\0') && ((DAT_00dd8048 == 2 || (DAT_00dd8048 == 3)))) {
    if (*param_5 < 0x82) {
      local_270 = *(float *)(&DAT_01d9e1b8 + *param_5 * 4);
    }
    else {
      local_270 = 30.0;
    }
    if (param_3 < 1) {
      uVar5 = *(uint *)(*(int *)(&DAT_01d9dfb0 + local_278 * 4) * 0x198 + 0x90 + DAT_01d9dfac);
    }
    else {
      uVar5 = *(uint *)(local_278 * 0x198 + 0x90 + DAT_01d9dfac);
    }
    local_279 = (uVar5 & 0x100000) != 0;
    local_280 = &DAT_00df9214;
    do {
      puVar3 = local_280;
      if ((local_280[-0x3c85] == 2) && (local_280[5] == 1)) {
        uVar5 = *local_280;
        if (((int)uVar5 < 0) ||
           (((*(int *)(DAT_008b829c + 8) <= (int)uVar5 ||
             (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4) + 4 +
                      (uVar5 & 0xf) * 0x6200) == 0)) ||
            (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4) + 0x30 +
                     (uVar5 & 0xf) * 0x6200) != 1)))) {
          local_26c = (float)local_280[0x47];
          local_264 = (float)local_280[0x49];
          local_268 = (float)local_280[0x48];
          local_260 = local_280[0x4a];
          uVar5 = 0xffffffff;
        }
        else {
          iVar1 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4);
          iVar6 = (uVar5 & 0xf) * 0x6200;
          local_26c = *(float *)(iVar1 + 0x40 + iVar6);
          iVar6 = iVar1 + 0x40 + iVar6;
          local_268 = *(float *)(iVar6 + 4);
          local_264 = *(float *)(iVar6 + 8);
          local_260 = *(uint *)(iVar6 + 0xc);
        }
        local_238 = *param_7 - local_26c;
        local_234 = param_7[1] - local_268;
        local_230 = param_7[2] - local_264;
        local_280 = (uint *)(local_230 * local_230 + local_234 * local_234 + local_238 * local_238);
        if ((local_279 != '\0') ||
           (fVar2 = local_270 * local_270,
           (!NAN((float)local_280) && !NAN(fVar2)) &&
           (float)local_280 < fVar2 != ((float)local_280 == fVar2))) {
          local_274 = 0;
          if ((*param_4 == '\0') || (*(uint *)(param_1 + 8) != uVar5)) {
            local_278 = *param_5;
          }
          else {
            local_278 = *param_6;
            local_274 = 1;
          }
          if (-1 < local_278) {
            FUN_0047d160();
            if (local_279 == '\0') {
              if ((local_274 == 1) || ((float)local_280 < local_270 * local_270 * 0.25)) {
                if (param_3 == 1) {
                  local_280 = (uint *)0x2;
                  FUN_00480870(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,
                               &local_280);
                }
                else {
                  local_280 = (uint *)0x2;
                  if (param_3 != 2) goto LAB_004ae57d;
                  FUN_00480990(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,
                               &local_280);
                }
              }
              else {
                local_280 = (uint *)0x4;
                if (param_3 == 1) {
                  FUN_00480870(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,
                               &local_280);
                }
                else if (param_3 == 2) {
                  FUN_00480990(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,
                               &local_280);
                }
                else {
LAB_004ae57d:
                  FUN_00480630(local_228,&local_278,&local_274,param_7,param_8,&local_280);
                }
              }
            }
            else {
              local_280 = (uint *)0x0;
              if (param_3 == 1) {
                FUN_00480870(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,&local_280)
                ;
              }
              else {
                if (param_3 != 2) goto LAB_004ae57d;
                FUN_00480990(local_228,param_1 + 8,&local_278,&local_274,param_7,param_8,&local_280)
                ;
              }
            }
            FUN_0048afb0(local_228);
          }
        }
      }
      local_280 = puVar3 + 0x4084;
    } while ((int)local_280 < 0x1da93a4);
  }
  return;
}

