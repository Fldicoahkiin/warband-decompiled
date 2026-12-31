// Agent::get_shoot_speed() const  Windows 0x4a8b40

float10 __fastcall FUN_004a8b40(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  local_c = 10.0;
  iVar4 = *(int *)(param_1 + 0x830);
  local_10 = 1.0;
  if (((-1 < iVar4) &&
      (piVar1 = (int *)(param_1 + 0x7d4 + iVar4 * 8), -1 < *(int *)(param_1 + 0x7d4 + iVar4 * 8)))
     && (piVar1 != (int *)0x0)) {
    local_8 = *piVar1;
    local_4 = piVar1[1];
    if (-1 < local_8) {
      if ((*(int *)(param_1 + 0x844 + iVar4 * 4) != 0) &&
         ((*(uint *)(local_8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
        local_8 = local_8 + 1;
      }
      if (-1 < local_8) {
        local_c = (float)*(int *)(local_8 * 0xc38 + 0xbfc + DAT_008b8554);
        uVar2 = *(uint *)(local_8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (uVar2 == 8) {
          local_10 = 4.62428e-44;
          fVar3 = (float)FUN_0048b5d0(param_1 + 0x298,&local_10,1);
          iVar4 = FUN_0048b3e0();
          local_10 = (float)(iVar4 + 4);
          if ((int)fVar3 <= iVar4 + 4) {
            local_10 = fVar3;
          }
          local_10 = (float)(int)local_10 * 0.12 + 1.0;
          if (*(int *)(param_1 + 0x114) != -1) {
            local_8 = 0x17;
            local_8 = FUN_0048b5d0(param_1 + 0x298,&local_8,1);
            local_10 = ((float)local_8 * 0.019 + 0.8) * local_10;
          }
          if (*(int *)(DAT_008b829c + 0xc6b4) == 1) {
            local_10 = local_10 * 0.9;
          }
        }
        else if (uVar2 == 10) {
          local_8 = 0x22;
          local_8 = FUN_0048b5d0(param_1 + 0x298,&local_8,1);
          local_10 = (float)local_8 * 0.1 + 1.0;
          if (*(int *)(param_1 + 0x114) != -1) {
            local_8 = 0x17;
            local_8 = FUN_0048b5d0(param_1 + 0x298,&local_8,1);
            local_10 = ((float)local_8 * 0.019 + 0.8) * local_10;
          }
        }
        else if ((uVar2 == 9) && (*(int *)(DAT_008b829c + 0xc6b4) == 1)) {
          local_10 = 0.75;
        }
      }
    }
  }
  fVar5 = (float10)FUN_00623ff0();
  return (float10)((float)fVar5 * local_c * 1.2);
}

