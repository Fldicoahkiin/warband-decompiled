// rglShadowmap::build_shadows_HLSL()  Windows 0x5161c0

undefined4 __fastcall FUN_005161c0(int *param_1)

{
  char cVar1;
  int iVar2;
  FILE *_File;
  undefined1 local_5;
  float local_4;
  
  FUN_00419850();
  if (DAT_00861910 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    if (DAT_00a6ed0d == '\0') {
      iVar2 = FUN_00441960(param_1[3],param_1[4],0x50,0);
      param_1[0x7d] = -1;
    }
    else {
      param_1[0x7d] = 0xffffff;
      iVar2 = FUN_00440ab0(param_1[3],param_1[4],0x50,1,0,0);
    }
    param_1[1] = iVar2;
  }
  *(undefined1 *)(param_1 + 0x6f) = 1;
  FUN_004fe7e0(param_1);
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      if ((*(char *)(param_1[1] + 0xa0) == '\0') ||
         (*(char *)(*(int *)(*param_1 + 0x150) + 0xa0) == '\0')) {
        while( true ) {
          FUN_0043e2f0(1);
          if (*(char *)(param_1[1] + 0xa0) == '\0') {
            FUN_004551b0();
          }
          if (*(char *)(*(int *)(*param_1 + 0x150) + 0xa0) == '\0') {
            FUN_004551b0();
          }
          if ((*(char *)(param_1[1] + 0xa0) != '\0') &&
             (*(char *)(*(int *)(*param_1 + 0x150) + 0xa0) != '\0')) goto LAB_005163ce;
          if (DAT_008619f4 < 1) break;
          DAT_008619f4 = DAT_008619f4 + -1;
          FUN_004fe610();
          local_4 = 1.0 / (float)param_1[3];
          (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f04c,local_4);
          (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f054,(float)param_1[3]);
          _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
          FUN_00404550(_File);
          _fclose(_File);
        }
        DAT_00861910 = 0;
        if (*(int *)(*param_1 + 0x150) != 0) {
          FUN_0043b090(*(undefined4 *)(*param_1 + 0x150));
        }
        if (*param_1 != 0) {
          FUN_0043b090(*param_1);
        }
        if (param_1[1] != 0) {
          FUN_0043b090(param_1[1]);
        }
        *(undefined4 *)(param_1[0xb1] + 0x128) = 0;
        param_1[1] = 0;
        *param_1 = 0;
        *(undefined1 *)(param_1[0xb1] + 0x124) = 0;
        FUN_00455b50("Unable to create shadowmap resources, shadows are disabled ");
      }
      else {
LAB_005163ce:
        local_4 = *(float *)(param_1[0xb1] + 0x36c);
        *(undefined4 *)(param_1[0xb1] + 0x36c) = 0x49742400;
        if (DAT_008613dd != '\0') {
          FUN_004551b0();
          FUN_004551b0();
        }
        if (((*param_1 != 0) && (param_1[1] != 0)) &&
           (iVar2 = *(int *)(*param_1 + 0x150), *(char *)(iVar2 + 0xa0) != '\0')) {
          param_1[0xd] = iVar2;
          param_1[0xf] = param_1[1];
          *(undefined1 *)(param_1 + 0x84) = 0;
          *(undefined1 *)((int)param_1 + 0x211) = 0;
          iVar2 = 0;
          do {
            param_1[0x7c] = (-(uint)(iVar2 != 0) & 0xfffffd00) + 0x301;
            FUN_00445860(param_1 + 5,iVar2,4);
            cVar1 = FUN_004162d0();
            if (cVar1 != '\0') {
              local_5 = 1;
              FUN_0041cf70(&local_5);
              FUN_00454ac0(10);
            }
            cVar1 = FUN_004313c0(param_1 + 5);
            if (cVar1 != '\0') {
              (**(code **)(*DAT_00a6ed00 + 0x44))(DAT_00a6ed00,0,0,0,0);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < 4);
          *(float *)(param_1[0xb1] + 0x36c) = local_4;
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}

