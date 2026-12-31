// Item_kind::get_holster_frame(rglMatrix_frame&, int&, int&) const  Windows 0x4a03c0

void __thiscall
FUN_004a03c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  puVar3 = param_4;
  *param_4 = 0;
  puVar4 = (undefined4 *)FUN_004146c0(local_40);
  puVar8 = param_2;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar5 = *(uint *)(param_1 + 0xbd8) & 0xf0000000;
  uVar7 = *(uint *)(param_1 + 0xbdc) & 7;
  *param_3 = 0xffffffff;
  if ((uVar5 == 0x10000000) && (uVar7 == 0)) {
    *puVar3 = 1;
    *param_3 = 0;
    param_2[0xc] = 0x3e75c28f;
    param_4 = (undefined4 *)0x3fc50a6b;
    param_2[0xd] = 0x3dcccccd;
    param_2[0xe] = 0x3dcccccd;
    param_2[0xf] = local_44;
    FUN_00423dd0(&param_4);
    param_4 = (undefined4 *)0xc00ccccd;
    FUN_00423f10(&param_4);
    param_4 = (undefined4 *)0x3df5c28f;
    FUN_00423c90(&param_4);
LAB_004a11f8:
    param_4 = (undefined4 *)0xbe4ccccd;
    FUN_00423dd0(&param_4);
    return;
  }
  if ((uVar5 == 0x20000000) && (uVar7 == 0)) {
    *puVar3 = 1;
    *param_3 = 0;
    param_2[0xc] = 0x3e570a3d;
    param_2[0xd] = 0x3df5c28f;
    param_4 = (undefined4 *)0x3fb8fa1c;
    param_2[0xe] = 0x3e0f5c29;
    param_2[0xf] = local_44;
    FUN_00423dd0(&param_4);
    param_4 = (undefined4 *)0x3f800000;
    FUN_00423f10(&param_4);
    param_4 = (undefined4 *)0x4055dca8;
    FUN_00423dd0(&param_4);
    fVar1 = (float)*(int *)(param_1 + 0xc10) * 0.01 - 0.3;
  }
  else {
    if ((uVar5 == 0xc0000000) && (uVar7 == 0)) {
      *puVar3 = 1;
      *param_3 = 0;
      param_2[0xc] = 0x3e570a3d;
      param_2[0xd] = 0x3df5c28f;
      param_4 = (undefined4 *)0x3fb8fa1c;
      param_2[0xe] = 0x3e0f5c29;
      param_2[0xf] = local_44;
      FUN_00423dd0(&param_4);
      param_4 = (undefined4 *)0x3f800000;
      FUN_00423f10(&param_4);
      param_4 = (undefined4 *)0x4055dca8;
      FUN_00423dd0(&param_4);
      fVar1 = (float)*(int *)(param_1 + 0xc10) * 0.01 - 0.1;
      fVar2 = fVar1 * (float)param_2[4];
      goto LAB_004a0ba6;
    }
    if ((uVar5 == 0x30000000) && (uVar7 == 0)) {
      *puVar3 = 7;
      *param_3 = 0;
      param_2[0xc] = 0x3d23d70a;
      param_2[0xd] = 0x3e800000;
      param_4 = (undefined4 *)0x3e20d97c;
      param_2[0xe] = 0x3e19999a;
      param_2[0xf] = local_44;
      FUN_00423dd0(&param_4);
      param_4 = (undefined4 *)0xc0200000;
      FUN_00423f10(&param_4);
      param_4 = (undefined4 *)0xbd4ccccd;
      FUN_00423dd0(&param_4);
      return;
    }
    if ((uVar5 == 0x40000000) && (uVar7 == 0)) {
      *puVar3 = 8;
      *param_3 = 0;
      param_2[0xc] = 0xbd23d70a;
      param_2[0xd] = 0x3e800000;
      param_4 = (undefined4 *)0xc0531d72;
      param_2[0xe] = 0x3e19999a;
      param_2[0xf] = local_44;
      FUN_00423dd0(&param_4);
      param_4 = (undefined4 *)0xc0200000;
      FUN_00423f10(&param_4);
      param_4 = (undefined4 *)0x3d4ccccd;
      FUN_00423dd0(&param_4);
      return;
    }
    if ((uVar5 == 0) && (uVar7 == 1)) {
      *puVar3 = 5;
      *param_3 = 8;
      param_2[0xc] = 0xbe428f5c;
      param_2[0xd] = 0x3e947ae1;
      param_4 = (undefined4 *)0x3f10c3bd;
      param_2[0xe] = 0xbe2e147b;
      param_2[0xf] = local_44;
      FUN_00423f10(&param_4);
      param_4 = (undefined4 *)0x40490fdb;
      FUN_00423dd0(&param_4);
      fVar1 = (float)*(int *)(param_1 + 0xc10) * 0.01 - 0.3;
    }
    else {
      if ((uVar5 == 0x10000000) && (uVar7 == 1)) {
        *puVar3 = 5;
        *param_3 = 8;
        param_2[0xc] = 0xbe428f5c;
        param_2[0xd] = 0x3e947ae1;
        param_4 = (undefined4 *)0xc024deec;
        param_2[0xe] = 0xbe2e147b;
        param_2[0xf] = local_44;
        FUN_00423f10(&param_4);
        return;
      }
      if ((uVar5 == 0x70000000) && (uVar7 == 1)) {
        *puVar3 = 5;
        *param_3 = 8;
        param_2[0xc] = 0xbe428f5c;
        param_2[0xd] = 0x3e947ae1;
        param_4 = (undefined4 *)0x3f10c3bd;
        param_2[0xe] = 0xbe2e147b;
        param_2[0xf] = local_44;
        FUN_00423f10(&param_4);
        param_2[0xc] = (float)param_2[0xc] - (float)param_2[4] * 0.67;
        param_2[0xd] = (float)param_2[0xd] - (float)param_2[5] * 0.67;
        param_2[0xe] = (float)param_2[0xe] - (float)param_2[6] * 0.67;
        return;
      }
      if ((uVar5 == 0x20000000) && (uVar7 == 1)) {
        *puVar3 = 0;
        *param_3 = 8;
        param_2[0xc] = 0xbe428f5c;
        param_2[0xd] = 0x3d23d70a;
        param_4 = (undefined4 *)0x40531d72;
        param_2[0xe] = 0xbe3851ec;
        param_2[0xf] = local_44;
        FUN_00423dd0(&param_4);
        param_4 = (undefined4 *)0x3f8cbe4c;
        FUN_00423f10(&param_4);
        return;
      }
      if ((uVar5 == 0x80000000) && (uVar7 == 1)) {
        *puVar3 = 0;
        *param_3 = 8;
        param_2[0xc] = 0xbd75c28f;
        param_2[0xd] = 0x3e3851ec;
        param_4 = (undefined4 *)0xc0531d72;
        param_2[0xe] = 0xbe4ccccd;
        param_2[0xf] = local_44;
        FUN_00423dd0(&param_4);
        param_4 = (undefined4 *)0x3fc90fdb;
        FUN_00423f10(&param_4);
        return;
      }
      if ((uVar5 == 0x30000000) && (uVar7 == 1)) {
        *puVar3 = 0;
        *param_3 = 8;
        param_2[0xc] = 0xbe6147ae;
        param_2[0xd] = 0xbd75c28f;
        param_4 = (undefined4 *)0x4048dc62;
        param_2[0xe] = 0xbe4ccccd;
        param_2[0xf] = local_44;
        FUN_00423dd0(&param_4);
        param_4 = (undefined4 *)0x3f8cbe4c;
        FUN_00423f10(&param_4);
        return;
      }
      if ((uVar5 != 0x50000000) || (uVar7 != 1)) {
        if ((uVar5 == 0x60000000) && (uVar7 == 1)) {
          *puVar3 = 6;
          *param_3 = 8;
          param_2[0xc] = 0xbd4ccccd;
          param_2[0xd] = 0;
          param_4 = (undefined4 *)0xbf10c3bd;
          param_2[0xe] = 0xbe428f5c;
          param_2[0xf] = local_44;
          FUN_00423f10(&param_4);
          param_4 = (undefined4 *)0xbfc90fdb;
          FUN_00423dd0(&param_4);
          return;
        }
        if ((uVar5 == 0x50000000) && (uVar7 == 0)) {
          *puVar3 = 4;
          *param_3 = 0;
          param_2[0xc] = 0xbe570a3d;
          param_2[0xd] = 0x3e19999a;
          param_4 = (undefined4 *)0x3fb8fa1c;
          param_2[0xe] = 0;
          param_2[0xf] = local_44;
          FUN_00423dd0(&param_4);
          param_4 = (undefined4 *)0xc0200000;
        }
        else {
          if ((uVar5 == 0x60000000) && (uVar7 == 0)) {
            *puVar3 = 4;
            *param_3 = 0;
            param_2[0xc] = 0xbd4ccccd;
            param_2[0xd] = 0x3cf5c28f;
            param_4 = (undefined4 *)0x3e20d97c;
            param_2[0xe] = 0xbe428f5c;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0x3f8ccccd;
            FUN_00423f10(&param_4);
            param_4 = (undefined4 *)0x40490fdb;
            FUN_00423dd0(&param_4);
            return;
          }
          if ((uVar5 == 0x70000000) && (uVar7 == 0)) {
            *puVar3 = 4;
            *param_3 = 0;
            param_2[0xc] = 0xbe6b851f;
            param_2[0xd] = 0x3d4ccccd;
            param_4 = (undefined4 *)0x3fb8fa1c;
            param_2[0xe] = 0;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0x3f000000;
            FUN_00423f10(&param_4);
            param_4 = (undefined4 *)0xbd4ccccd;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0x3e4ccccd;
            FUN_00423c90(&param_4);
            return;
          }
          if ((uVar5 == 0x80000000) && (uVar7 == 0)) {
            *puVar3 = 5;
            *param_3 = 8;
            param_2[0xc] = 0xbd4ccccd;
            param_2[0xd] = 0x3ca3d70a;
            param_4 = (undefined4 *)0x3ec104fb;
            param_2[0xe] = 0xbe2e147b;
            param_2[0xf] = local_44;
            FUN_00423f10(&param_4);
            return;
          }
          if ((uVar5 == 0x40000000) && (uVar7 == 1)) {
            *puVar3 = 3;
            *param_3 = 0;
            param_2[0xc] = 0x3e3851ec;
            param_4 = (undefined4 *)0x400cbe4c;
            param_2[0xd] = 0xbdcccccd;
            param_2[0xe] = 0xbdcccccd;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            return;
          }
          if ((uVar5 == 0x90000000) && (uVar7 == 0)) {
            *puVar3 = 9;
            *param_3 = 4;
            param_2[0xc] = 0xbdcccccd;
            param_2[0xd] = 0;
            param_4 = (undefined4 *)0xbfc90fdb;
            param_2[0xe] = 0x3d4ccccd;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0x3f71463b;
            FUN_00423f10(&param_4);
            param_4 = (undefined4 *)0xbdcccccd;
            FUN_00423dd0(&param_4);
            return;
          }
          if ((uVar5 == 0xa0000000) && (uVar7 == 0)) {
            *puVar3 = 7;
            *param_3 = 0;
            param_2[0xc] = 0xbd8f5c29;
            param_2[0xd] = 0x3e800000;
            param_4 = (undefined4 *)0x3e20d97c;
            param_2[0xe] = 0x3e19999a;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0xbfc00000;
            FUN_00423f10(&param_4);
            param_4 = (undefined4 *)0xbd4ccccd;
            FUN_00423dd0(&param_4);
            return;
          }
          if ((uVar5 == 0xb0000000) && (uVar7 == 0)) {
            *puVar3 = 10;
            *param_3 = 0;
            param_2[0xc] = 0x3e851eb8;
            param_2[0xd] = 0x3cf5c28f;
            param_4 = (undefined4 *)0xc08cbe4c;
            param_2[0xe] = 0xbdcccccd;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0xbe800000;
            FUN_00423c90(&param_4);
            param_4 = (undefined4 *)0xbf59259b;
            FUN_00423f10(&param_4);
            return;
          }
          if ((uVar5 == 0x10000000) && (uVar7 == 2)) {
            *puVar3 = 1;
            *param_3 = 0;
            param_2[0xc] = 0x3e6b851f;
            param_2[0xd] = 0x3e19999a;
            param_4 = (undefined4 *)0xbfb8fa1c;
            param_2[0xe] = 0x3e6b851f;
            param_2[0xf] = local_44;
            FUN_00423dd0(&param_4);
            param_4 = (undefined4 *)0x3fc00000;
            FUN_00423f10(&param_4);
            goto LAB_004a11f8;
          }
          if (uVar5 != 0x20000000) {
            return;
          }
          if (uVar7 != 2) {
            return;
          }
          *puVar3 = 2;
          *param_3 = 0;
          param_2[0xc] = 0x3d4ccccd;
          param_2[0xd] = 0x3e428f5c;
          param_4 = (undefined4 *)0xc00cbe4c;
          param_2[0xe] = 0x3e75c28f;
          param_2[0xf] = local_44;
          FUN_00423dd0(&param_4);
          param_4 = (undefined4 *)0x3fe66666;
        }
        FUN_00423f10(&param_4);
        goto LAB_004a11f8;
      }
      *puVar3 = 6;
      *param_3 = 8;
      param_2[0xc] = 0x3e428f5c;
      param_2[0xd] = 0x3eae147b;
      param_4 = (undefined4 *)0xbf10c3bd;
      param_2[0xe] = 0xbe1eb852;
      param_2[0xf] = local_44;
      FUN_00423f10(&param_4);
      param_4 = (undefined4 *)0x3fb4f4ab;
      FUN_00423dd0(&param_4);
      param_4 = (undefined4 *)0x3dcccccd;
      FUN_00423f10(&param_4);
      fVar1 = (float)*(int *)(param_1 + 0xc10) * 0.01 + 0.5;
    }
  }
  fVar2 = fVar1 * (float)param_2[4];
LAB_004a0ba6:
  param_2[0xc] = (float)param_2[0xc] - fVar2;
  param_2[0xd] = (float)param_2[0xd] - (float)param_2[5] * fVar1;
  param_2[0xe] = (float)param_2[0xe] - fVar1 * (float)param_2[6];
  return;
}

