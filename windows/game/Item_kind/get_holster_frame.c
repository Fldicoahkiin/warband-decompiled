// Item_kind::get_holster_frame(rglMatrix_frame&, int&, int&) const  Windows 0x4a03c0

undefined4 __thiscall
FUN_004a03c0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  puVar3 = param_3;
  *param_3 = 0;
  puVar4 = (undefined4 *)FUN_004146c0(local_40);
  puVar9 = param_1;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar5 = *(uint *)((int)this + 0xbd8) & 0xf0000000;
  uVar8 = *(uint *)((int)this + 0xbdc) & 7;
  *param_2 = 0xffffffff;
  if ((uVar5 == 0x10000000) && (uVar8 == 0)) {
    *puVar3 = 1;
    *param_2 = 0;
    param_1[0xc] = 0x3e75c28f;
    param_3 = (undefined4 *)0x3fc50a6b;
    param_1[0xd] = 0x3dcccccd;
    param_1[0xe] = 0x3dcccccd;
    param_1[0xf] = local_44;
    FUN_00423dd0(&param_3);
    param_3 = (undefined4 *)0xc00ccccd;
    FUN_00423f10(param_1,(float *)&param_3);
    param_3 = (undefined4 *)0x3df5c28f;
    FUN_00423c90(param_1,(float *)&param_3);
LAB_004a11f8:
    param_3 = (undefined4 *)0xbe4ccccd;
    uVar6 = FUN_00423dd0(&param_3);
    return uVar6;
  }
  if ((uVar5 == 0x20000000) && (uVar8 == 0)) {
    *puVar3 = 1;
    *param_2 = 0;
    param_1[0xc] = 0x3e570a3d;
    param_1[0xd] = 0x3df5c28f;
    param_3 = (undefined4 *)0x3fb8fa1c;
    param_1[0xe] = 0x3e0f5c29;
    param_1[0xf] = local_44;
    FUN_00423dd0(&param_3);
    param_3 = (undefined4 *)0x3f800000;
    FUN_00423f10(param_1,(float *)&param_3);
    param_3 = (undefined4 *)0x4055dca8;
    uVar6 = FUN_00423dd0(&param_3);
    fVar1 = (float)*(int *)((int)this + 0xc10) * 0.01 - 0.3;
  }
  else {
    if ((uVar5 == 0xc0000000) && (uVar8 == 0)) {
      *puVar3 = 1;
      *param_2 = 0;
      param_1[0xc] = 0x3e570a3d;
      param_1[0xd] = 0x3df5c28f;
      param_3 = (undefined4 *)0x3fb8fa1c;
      param_1[0xe] = 0x3e0f5c29;
      param_1[0xf] = local_44;
      FUN_00423dd0(&param_3);
      param_3 = (undefined4 *)0x3f800000;
      FUN_00423f10(param_1,(float *)&param_3);
      param_3 = (undefined4 *)0x4055dca8;
      uVar6 = FUN_00423dd0(&param_3);
      fVar1 = (float)*(int *)((int)this + 0xc10) * 0.01 - 0.1;
      fVar2 = fVar1 * (float)param_1[4];
      goto LAB_004a0ba6;
    }
    if ((uVar5 == 0x30000000) && (uVar8 == 0)) {
      *puVar3 = 7;
      *param_2 = 0;
      param_1[0xc] = 0x3d23d70a;
      param_1[0xd] = 0x3e800000;
      param_3 = (undefined4 *)0x3e20d97c;
      param_1[0xe] = 0x3e19999a;
      param_1[0xf] = local_44;
      FUN_00423dd0(&param_3);
      param_3 = (undefined4 *)0xc0200000;
      FUN_00423f10(param_1,(float *)&param_3);
      param_3 = (undefined4 *)0xbd4ccccd;
      uVar6 = FUN_00423dd0(&param_3);
      return uVar6;
    }
    if ((uVar5 == 0x40000000) && (uVar8 == 0)) {
      *puVar3 = 8;
      *param_2 = 0;
      param_1[0xc] = 0xbd23d70a;
      param_1[0xd] = 0x3e800000;
      param_3 = (undefined4 *)0xc0531d72;
      param_1[0xe] = 0x3e19999a;
      param_1[0xf] = local_44;
      FUN_00423dd0(&param_3);
      param_3 = (undefined4 *)0xc0200000;
      FUN_00423f10(param_1,(float *)&param_3);
      param_3 = (undefined4 *)0x3d4ccccd;
      uVar6 = FUN_00423dd0(&param_3);
      return uVar6;
    }
    if ((uVar5 == 0) && (uVar8 == 1)) {
      *puVar3 = 5;
      *param_2 = 8;
      param_1[0xc] = 0xbe428f5c;
      param_1[0xd] = 0x3e947ae1;
      param_3 = (undefined4 *)0x3f10c3bd;
      param_1[0xe] = 0xbe2e147b;
      param_1[0xf] = local_44;
      FUN_00423f10(param_1,(float *)&param_3);
      param_3 = (undefined4 *)0x40490fdb;
      uVar6 = FUN_00423dd0(&param_3);
      fVar1 = (float)*(int *)((int)this + 0xc10) * 0.01 - 0.3;
    }
    else {
      if ((uVar5 == 0x10000000) && (uVar8 == 1)) {
        *puVar3 = 5;
        *param_2 = 8;
        param_1[0xc] = 0xbe428f5c;
        param_1[0xd] = 0x3e947ae1;
        param_3 = (undefined4 *)0xc024deec;
        param_1[0xe] = 0xbe2e147b;
        param_1[0xf] = local_44;
        uVar6 = FUN_00423f10(param_1,(float *)&param_3);
        return uVar6;
      }
      if ((uVar5 == 0x70000000) && (uVar8 == 1)) {
        *puVar3 = 5;
        *param_2 = 8;
        param_1[0xc] = 0xbe428f5c;
        param_1[0xd] = 0x3e947ae1;
        param_3 = (undefined4 *)0x3f10c3bd;
        param_1[0xe] = 0xbe2e147b;
        param_1[0xf] = local_44;
        uVar6 = FUN_00423f10(param_1,(float *)&param_3);
        param_1[0xc] = (float)param_1[0xc] - (float)param_1[4] * 0.67;
        param_1[0xd] = (float)param_1[0xd] - (float)param_1[5] * 0.67;
        param_1[0xe] = (float)param_1[0xe] - (float)param_1[6] * 0.67;
        return uVar6;
      }
      if ((uVar5 == 0x20000000) && (uVar8 == 1)) {
        *puVar3 = 0;
        *param_2 = 8;
        param_1[0xc] = 0xbe428f5c;
        param_1[0xd] = 0x3d23d70a;
        param_3 = (undefined4 *)0x40531d72;
        param_1[0xe] = 0xbe3851ec;
        param_1[0xf] = local_44;
        FUN_00423dd0(&param_3);
        param_3 = (undefined4 *)0x3f8cbe4c;
        uVar6 = FUN_00423f10(param_1,(float *)&param_3);
        return uVar6;
      }
      if ((uVar5 == 0x80000000) && (uVar8 == 1)) {
        *puVar3 = 0;
        *param_2 = 8;
        param_1[0xc] = 0xbd75c28f;
        param_1[0xd] = 0x3e3851ec;
        param_3 = (undefined4 *)0xc0531d72;
        param_1[0xe] = 0xbe4ccccd;
        param_1[0xf] = local_44;
        FUN_00423dd0(&param_3);
        param_3 = (undefined4 *)0x3fc90fdb;
        uVar6 = FUN_00423f10(param_1,(float *)&param_3);
        return uVar6;
      }
      if ((uVar5 == 0x30000000) && (uVar8 == 1)) {
        *puVar3 = 0;
        *param_2 = 8;
        param_1[0xc] = 0xbe6147ae;
        param_1[0xd] = 0xbd75c28f;
        param_3 = (undefined4 *)0x4048dc62;
        param_1[0xe] = 0xbe4ccccd;
        param_1[0xf] = local_44;
        FUN_00423dd0(&param_3);
        param_3 = (undefined4 *)0x3f8cbe4c;
        uVar6 = FUN_00423f10(param_1,(float *)&param_3);
        return uVar6;
      }
      if ((uVar5 != 0x50000000) || (uVar8 != 1)) {
        if ((uVar5 == 0x60000000) && (uVar8 == 1)) {
          *puVar3 = 6;
          *param_2 = 8;
          param_1[0xc] = 0xbd4ccccd;
          param_1[0xd] = 0;
          param_3 = (undefined4 *)0xbf10c3bd;
          param_1[0xe] = 0xbe428f5c;
          param_1[0xf] = local_44;
          FUN_00423f10(param_1,(float *)&param_3);
          param_3 = (undefined4 *)0xbfc90fdb;
          uVar6 = FUN_00423dd0(&param_3);
          return uVar6;
        }
        if ((uVar5 == 0x50000000) && (uVar8 == 0)) {
          *puVar3 = 4;
          *param_2 = 0;
          param_1[0xc] = 0xbe570a3d;
          param_1[0xd] = 0x3e19999a;
          param_3 = (undefined4 *)0x3fb8fa1c;
          param_1[0xe] = 0;
          param_1[0xf] = local_44;
          FUN_00423dd0(&param_3);
          param_3 = (undefined4 *)0xc0200000;
        }
        else {
          if ((uVar5 == 0x60000000) && (uVar8 == 0)) {
            *puVar3 = 4;
            *param_2 = 0;
            param_1[0xc] = 0xbd4ccccd;
            param_1[0xd] = 0x3cf5c28f;
            param_3 = (undefined4 *)0x3e20d97c;
            param_1[0xe] = 0xbe428f5c;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0x3f8ccccd;
            FUN_00423f10(param_1,(float *)&param_3);
            param_3 = (undefined4 *)0x40490fdb;
            uVar6 = FUN_00423dd0(&param_3);
            return uVar6;
          }
          if ((uVar5 == 0x70000000) && (uVar8 == 0)) {
            *puVar3 = 4;
            *param_2 = 0;
            param_1[0xc] = 0xbe6b851f;
            param_1[0xd] = 0x3d4ccccd;
            param_3 = (undefined4 *)0x3fb8fa1c;
            param_1[0xe] = 0;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0x3f000000;
            FUN_00423f10(param_1,(float *)&param_3);
            param_3 = (undefined4 *)0xbd4ccccd;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0x3e4ccccd;
            uVar6 = FUN_00423c90(param_1,(float *)&param_3);
            return uVar6;
          }
          if ((uVar5 == 0x80000000) && (uVar8 == 0)) {
            *puVar3 = 5;
            *param_2 = 8;
            param_1[0xc] = 0xbd4ccccd;
            param_1[0xd] = 0x3ca3d70a;
            param_3 = (undefined4 *)0x3ec104fb;
            param_1[0xe] = 0xbe2e147b;
            param_1[0xf] = local_44;
            uVar6 = FUN_00423f10(param_1,(float *)&param_3);
            return uVar6;
          }
          if ((uVar5 == 0x40000000) && (uVar8 == 1)) {
            *puVar3 = 3;
            *param_2 = 0;
            param_1[0xc] = 0x3e3851ec;
            param_3 = (undefined4 *)0x400cbe4c;
            param_1[0xd] = 0xbdcccccd;
            param_1[0xe] = 0xbdcccccd;
            param_1[0xf] = local_44;
            uVar6 = FUN_00423dd0(&param_3);
            return uVar6;
          }
          if ((uVar5 == 0x90000000) && (uVar8 == 0)) {
            *puVar3 = 9;
            *param_2 = 4;
            param_1[0xc] = 0xbdcccccd;
            param_1[0xd] = 0;
            param_3 = (undefined4 *)0xbfc90fdb;
            param_1[0xe] = 0x3d4ccccd;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0x3f71463b;
            FUN_00423f10(param_1,(float *)&param_3);
            param_3 = (undefined4 *)0xbdcccccd;
            uVar6 = FUN_00423dd0(&param_3);
            return uVar6;
          }
          if ((uVar5 == 0xa0000000) && (uVar8 == 0)) {
            *puVar3 = 7;
            *param_2 = 0;
            param_1[0xc] = 0xbd8f5c29;
            param_1[0xd] = 0x3e800000;
            param_3 = (undefined4 *)0x3e20d97c;
            param_1[0xe] = 0x3e19999a;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0xbfc00000;
            FUN_00423f10(param_1,(float *)&param_3);
            param_3 = (undefined4 *)0xbd4ccccd;
            uVar6 = FUN_00423dd0(&param_3);
            return uVar6;
          }
          if ((uVar5 == 0xb0000000) && (uVar8 == 0)) {
            *puVar3 = 10;
            *param_2 = 0;
            param_1[0xc] = 0x3e851eb8;
            param_1[0xd] = 0x3cf5c28f;
            param_3 = (undefined4 *)0xc08cbe4c;
            param_1[0xe] = 0xbdcccccd;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0xbe800000;
            FUN_00423c90(param_1,(float *)&param_3);
            param_3 = (undefined4 *)0xbf59259b;
            uVar6 = FUN_00423f10(param_1,(float *)&param_3);
            return uVar6;
          }
          if ((uVar5 == 0x10000000) && (uVar8 == 2)) {
            *puVar3 = 1;
            *param_2 = 0;
            param_1[0xc] = 0x3e6b851f;
            param_1[0xd] = 0x3e19999a;
            param_3 = (undefined4 *)0xbfb8fa1c;
            param_1[0xe] = 0x3e6b851f;
            param_1[0xf] = local_44;
            FUN_00423dd0(&param_3);
            param_3 = (undefined4 *)0x3fc00000;
            FUN_00423f10(param_1,(float *)&param_3);
            goto LAB_004a11f8;
          }
          if (uVar5 != 0x20000000) {
            return uVar5;
          }
          if (uVar8 != 2) {
            return 0x20000000;
          }
          *puVar3 = 2;
          *param_2 = 0;
          param_1[0xc] = 0x3d4ccccd;
          param_1[0xd] = 0x3e428f5c;
          param_3 = (undefined4 *)0xc00cbe4c;
          param_1[0xe] = 0x3e75c28f;
          param_1[0xf] = local_44;
          FUN_00423dd0(&param_3);
          param_3 = (undefined4 *)0x3fe66666;
        }
        FUN_00423f10(param_1,(float *)&param_3);
        goto LAB_004a11f8;
      }
      *puVar3 = 6;
      *param_2 = 8;
      param_1[0xc] = 0x3e428f5c;
      param_1[0xd] = 0x3eae147b;
      param_3 = (undefined4 *)0xbf10c3bd;
      param_1[0xe] = 0xbe1eb852;
      param_1[0xf] = local_44;
      FUN_00423f10(param_1,(float *)&param_3);
      param_3 = (undefined4 *)0x3fb4f4ab;
      FUN_00423dd0(&param_3);
      param_3 = (undefined4 *)0x3dcccccd;
      uVar6 = FUN_00423f10(param_1,(float *)&param_3);
      fVar1 = (float)*(int *)((int)this + 0xc10) * 0.01 + 0.5;
    }
  }
  fVar2 = fVar1 * (float)param_1[4];
LAB_004a0ba6:
  param_1[0xc] = (float)param_1[0xc] - fVar2;
  param_1[0xd] = (float)param_1[0xd] - (float)param_1[5] * fVar1;
  param_1[0xe] = (float)param_1[0xe] - fVar1 * (float)param_1[6];
  return uVar6;
}

