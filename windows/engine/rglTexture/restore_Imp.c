// rglTexture::restore_Imp()  Windows 0x4551b0

undefined4 __fastcall FUN_004551b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_94;
  undefined1 auStack_90 [144];
  
  if (*(char *)(param_1 + 0xa0) != '\0') {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xa8);
  uVar2 = *(undefined4 *)(param_1 + 0xc0);
  puVar6 = (undefined4 *)(param_1 + 0xd0);
  puVar1 = (undefined4 *)(param_1 + 0xd4);
  *puVar6 = 0;
  *puVar1 = 0;
  bVar4 = false;
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0xcc) == 0) {
      *(undefined4 *)(param_1 + 0xb0) = 1;
      puVar6 = (undefined4 *)FUN_00623e32();
      *(undefined4 **)(param_1 + 0xcc) = puVar6;
      *puVar6 = 0;
    }
    iVar5 = *(int *)(param_1 + 0xc0);
    if (((iVar5 == 0x4b) || (iVar5 == 0x4d)) || (iVar5 == 0x50)) {
      iVar5 = D3DXCreateTexture(DAT_00a6ed00,*(undefined4 *)(param_1 + 0xb4),
                                *(undefined4 *)(param_1 + 0xb8),1,2,iVar5,0,
                                *(undefined4 *)(param_1 + 0xcc));
    }
    else if (*(int *)(param_1 + 200) == 0) {
      iVar5 = FUN_00455b00(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),
                           *(int *)(param_1 + 0xbc) == 0,
                           (-(uint)(*(int *)(param_1 + 0xbc) != 0) & 0x400) + 1,iVar5,0,
                           *(undefined4 *)(param_1 + 0xcc));
      bVar4 = true;
    }
    else {
      iVar5 = FUN_00455a80(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),iVar5,
                           *(int *)(param_1 + 200),0,0,puVar1);
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    if (iVar5 < 0) goto LAB_00455476;
    if (*(int *)(param_1 + 200) == 0) {
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xcc) + 0x48))
                ((int *)**(undefined4 **)(param_1 + 0xcc),0,puVar1);
    }
  }
  else if (iVar5 == 2) {
    iVar5 = (**(code **)(*DAT_00a6ed00 + 0x74))
                      (DAT_00a6ed00,*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),
                       uVar2,*(undefined4 *)(param_1 + 200),0,1,puVar6,0);
    if (iVar5 < 0) {
      if (*(int *)(param_1 + 200) == 0) {
        iVar3 = *(int *)(param_1 + 0xc0);
        if (iVar3 == 0x50) {
          iVar7 = 0x4b;
        }
        else if (iVar3 == 0x4b) {
          iVar7 = 0x50;
        }
        else if (iVar3 == 0x72) {
          iVar7 = 0x6f;
        }
        else {
          iVar7 = iVar3;
          if (iVar3 == 0x6f) {
            iVar7 = 0x72;
          }
        }
        if ((iVar7 != iVar3) &&
           (iVar5 = FUN_00455ac0(&DAT_00a6ec00,*(undefined4 *)(param_1 + 0xb4),
                                 *(undefined4 *)(param_1 + 0xb8),iVar7,0,0,1,puVar6,0), -1 < iVar5))
        {
          *(int *)(param_1 + 0xc4) = iVar7;
        }
      }
      else {
        uStack_94 = 0xffff0000;
        FUN_00452e60("CreateDepthStencilSurface failed for multisampled depth surface.");
        FUN_0056f640(auStack_90,&uStack_94);
        FUN_00452ed0();
      }
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (iVar5 < 0) goto LAB_00455476;
  }
  else {
    if (iVar5 != 3) goto LAB_00455476;
    *(undefined4 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
    bVar4 = true;
    iVar5 = (**(code **)(*DAT_00a6ed00 + 100))
                      (DAT_00a6ed00,*(undefined4 *)(param_1 + 0xb4),*(int *)(param_1 + 0xbc) == 0,1,
                       uVar2,0,param_1 + 0xd8,0);
    if (iVar5 < 0) {
      *(undefined1 *)(param_1 + 0xa0) = 0;
      FUN_00455b50("Cannot create rgl_tt_cube_render_target");
      goto LAB_00455476;
    }
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
LAB_00455476:
  if (((*(char *)(param_1 + 0xa0) != '\0') && (*(int *)(param_1 + 0xa8) != 0)) && (bVar4)) {
    FUN_00432da0(param_1,0xff000000);
  }
  return 0;
}

