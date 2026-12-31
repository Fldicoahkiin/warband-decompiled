// rglRenderer::update_postFX_nodes(rglRender_context*, bool)  Linux 0xe2b510

/* rglRenderer::update_postFX_nodes(rglRender_context*, bool) */

void __thiscall
rglRenderer::update_postFX_nodes(rglRenderer *this,rglRender_context *param_1,bool param_2)

{
  vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *this_00;
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long in_FS_OFFSET;
  bool bVar9;
  rglRenderer *local_88;
  rglRenderer *local_80;
  rglRenderer *local_78;
  rglRenderer *local_70;
  rglRenderer *local_68;
  rglRenderer *local_60;
  rglRenderer *local_58;
  rglRenderer *local_50;
  rglRenderer *local_48;
  rglRenderer *local_40;
  rglRenderer *local_38;
  rglRenderer *local_30;
  rglRenderer *local_28;
  long local_20;
  
  this_00 = (vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
            (param_1 + 0x20);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar7 = *(long **)(param_1 + 0x20);
  plVar3 = *(long **)(param_1 + 0x28);
  if ((long)*(long **)(param_1 + 0x28) - (long)plVar7 >> 3 != 0) {
    *(long **)(param_1 + 0x28) = plVar7;
    plVar3 = plVar7;
  }
  bVar9 = rgl_HDR_mode_selected == '\0';
  *(undefined4 *)(this + 0xcf8c) = 0xffffffff;
  *(undefined4 *)(this + 0xcf88) = 0xffffffff;
  *(undefined4 *)(this + 0xcf84) = 0xffffffff;
  *(undefined4 *)(this + 0xcf94) = 0xffffffff;
  *(undefined4 *)(this + 0xcf90) = 0xffffffff;
  *(undefined4 *)(this + 0xd530) = 0xffffffff;
  *(undefined4 *)(this + 0xcf98) = 0xffffffff;
  *(undefined4 *)(this + 0xd524) = 0xffffffff;
  *(undefined4 *)(this + 0xd520) = 0xffffffff;
  *(undefined4 *)(this + 0xd51c) = 0xffffffff;
  *(undefined4 *)(this + 0xd52c) = 0xffffffff;
  *(undefined4 *)(this + 0xd528) = 0xffffffff;
  *(undefined4 *)(this + 0xd534) = 0;
  if (bVar9) {
    plVar8 = *(long **)(param_1 + 0x30);
  }
  else {
    plVar8 = *(long **)(param_1 + 0x30);
    local_88 = this + 0xcad0;
    if (plVar8 == plVar3) {
      std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
      _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_88)
      ;
      plVar3 = *(long **)(param_1 + 0x28);
      plVar7 = *(long **)(param_1 + 0x20);
      plVar8 = *(long **)(param_1 + 0x30);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_88;
        lVar2 = *(long *)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      plVar3 = (long *)(lVar2 + 8);
      *(long **)(param_1 + 0x28) = plVar3;
    }
    *(undefined4 *)(this + 0xcb8c) = 0xffffffff;
    iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
    *(int *)(this + 0xcf80) = iVar5;
    if (*(int *)(this + 0xcb94) < 5) {
      *(undefined4 *)(this + 0xcb94) = 5;
    }
    if (rgl_config._300_4_ != 0) {
      local_60 = this + 0xd068;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_60);
        iVar5 = *(int *)(this + 0xcf80);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_60;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      *(int *)(this + 0xd114) = iVar5;
      iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(int *)(this + 0xd51c) = iVar5;
      if (*(int *)(this + 0xd12c) < 1) {
        *(undefined4 *)(this + 0xd12c) = 1;
      }
      local_68 = this + 0xd130;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_68);
        iVar5 = *(int *)(this + 0xd51c);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_68;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      *(int *)(this + 0xd1dc) = iVar5;
      iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(int *)(this + 0xd520) = iVar5;
      if (*(int *)(this + 0xd1f4) < 1) {
        *(undefined4 *)(this + 0xd1f4) = 1;
      }
      local_70 = this + 0xd1f8;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_70);
        iVar5 = *(int *)(this + 0xd520);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_70;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      *(int *)(this + 0xd2a4) = iVar5;
      *(int *)(this + 0xd524) = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      if (*(int *)(this + 0xd2bc) < 1) {
        *(undefined4 *)(this + 0xd2bc) = 1;
      }
      local_78 = this + 0xd2c0;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_78);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_78;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      local_80 = this + 0xd388;
      iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(int *)(this + 0xd528) = iVar5;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_80);
        iVar5 = *(int *)(this + 0xd528);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_80;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      iVar6 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(undefined4 *)(this + 0xd36c) = *(undefined4 *)(this + 0xd524);
      *(int *)(this + 0xd52c) = iVar6;
      *(int *)(this + 0xd37c) = iVar6;
      if ((*(int *)(this + 0xd384) < 1) || (*(int *)(this + 0xd384) < 5)) {
        *(undefined4 *)(this + 0xd384) = 5;
      }
      *(undefined4 *)(this + 0xd434) = *(undefined4 *)(this + 0xd524);
      *(int *)(this + 0xd444) = iVar5;
      if ((*(int *)(this + 0xd44c) < 1) || (*(int *)(this + 0xd44c) < 5)) {
        *(undefined4 *)(this + 0xd44c) = 5;
      }
    }
    local_58 = this + 0xcb98;
    if (plVar3 == plVar8) {
      std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
      _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_58)
      ;
      plVar3 = *(long **)(param_1 + 0x28);
      plVar8 = *(long **)(param_1 + 0x30);
      plVar7 = *(long **)(param_1 + 0x20);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_58;
        lVar2 = *(long *)(param_1 + 0x28);
        plVar8 = *(long **)(param_1 + 0x30);
        plVar7 = *(long **)(param_1 + 0x20);
      }
      plVar3 = (long *)(lVar2 + 8);
      *(long **)(param_1 + 0x28) = plVar3;
    }
    *(undefined4 *)(this + 0xcc44) = *(undefined4 *)(this + 0xcf80);
    iVar5 = *(int *)(this + 0xcc5c);
    iVar6 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
    *(int *)(this + 0xcf84) = iVar6;
    uVar4 = rgl_config._300_4_;
    if (iVar5 < 1) {
      *(undefined4 *)(this + 0xcc5c) = 1;
      if (uVar4 != 0) {
        iVar5 = 1;
        goto LAB_00e2b823;
      }
      *(undefined4 *)(this + 0xcc54) = 0xfffffffe;
LAB_00e2badc:
      *(undefined4 *)(this + 0xcc5c) = 5;
    }
    else {
      uVar4 = 0xfffffffe;
      if (rgl_config._300_4_ != 0) {
LAB_00e2b823:
        uVar4 = *(undefined4 *)(this + (long)*(int *)(this + 0xd534) * 4 + 0xd528);
      }
      *(undefined4 *)(this + 0xcc54) = uVar4;
      if (iVar5 < 5) goto LAB_00e2badc;
    }
    local_48 = this + 0xcc60;
    if (plVar3 == plVar8) {
      std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
      _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_48)
      ;
      iVar6 = *(int *)(this + 0xcf84);
      plVar3 = *(long **)(param_1 + 0x28);
      plVar7 = *(long **)(param_1 + 0x20);
      plVar8 = *(long **)(param_1 + 0x30);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_48;
        lVar2 = *(long *)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      plVar3 = (long *)(lVar2 + 8);
      *(long **)(param_1 + 0x28) = plVar3;
    }
    *(int *)(this + 0xcd0c) = iVar6;
    iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
    *(int *)(this + 0xcf88) = iVar5;
    if (*(int *)(this + 0xcd24) < 1) {
      *(undefined4 *)(this + 0xcd24) = 1;
    }
    local_50 = this + 0xcd28;
    if (plVar3 == plVar8) {
      std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
      _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_50)
      ;
      iVar5 = *(int *)(this + 0xcf88);
      plVar3 = *(long **)(param_1 + 0x28);
      plVar7 = *(long **)(param_1 + 0x20);
      plVar8 = *(long **)(param_1 + 0x30);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_50;
        lVar2 = *(long *)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      plVar3 = (long *)(lVar2 + 8);
      *(long **)(param_1 + 0x28) = plVar3;
    }
    *(int *)(this + 0xcdd4) = iVar5;
    iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
    *(int *)(this + 0xcf8c) = iVar5;
    if (*(int *)(this + 0xcdec) < 1) {
      *(undefined4 *)(this + 0xcdec) = 1;
    }
    bVar9 = rgl_config._296_4_ == 2;
    *(int *)(this + 0xcf98) = iVar5;
    if (bVar9) {
      local_38 = this + 0xcdf0;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_38);
        iVar5 = *(int *)(this + 0xcf8c);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_38;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      *(int *)(this + 0xce9c) = iVar5;
      iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(int *)(this + 0xcf90) = iVar5;
      if (*(int *)(this + 0xceb4) < 1) {
        *(undefined4 *)(this + 0xceb4) = 1;
      }
      local_40 = this + 0xceb8;
      if (plVar3 == plVar8) {
        std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
        _M_emplace_back_aux<rglRender_postFX_Node*const&>
                  (this_00,(rglRender_postFX_Node **)&local_40);
        iVar5 = *(int *)(this + 0xcf90);
        plVar3 = *(long **)(param_1 + 0x28);
        plVar7 = *(long **)(param_1 + 0x20);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      else {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_40;
          lVar2 = *(long *)(param_1 + 0x28);
          plVar7 = *(long **)(param_1 + 0x20);
          plVar8 = *(long **)(param_1 + 0x30);
        }
        plVar3 = (long *)(lVar2 + 8);
        *(long **)(param_1 + 0x28) = plVar3;
      }
      *(int *)(this + 0xcf64) = iVar5;
      iVar5 = (int)((long)plVar3 - (long)plVar7 >> 3) + -1;
      *(int *)(this + 0xcf94) = iVar5;
      if (*(int *)(this + 0xcf7c) < 1) {
        *(undefined4 *)(this + 0xcf7c) = 1;
      }
      *(int *)(this + 0xcf98) = iVar5;
    }
  }
  if (param_2) {
    local_30 = this + 0xcfa0;
    if (plVar3 == plVar8) {
      std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
      _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_30)
      ;
      plVar3 = *(long **)(param_1 + 0x28);
      plVar8 = *(long **)(param_1 + 0x30);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_30;
        lVar2 = *(long *)(param_1 + 0x28);
        plVar8 = *(long **)(param_1 + 0x30);
      }
      plVar3 = (long *)(lVar2 + 8);
      *(long **)(param_1 + 0x28) = plVar3;
    }
    bVar9 = rgl_HDR_mode_selected != '\0';
    *(int *)(this + 0xd518) = (int)((long)plVar3 - *(long *)(param_1 + 0x20) >> 3) + -1;
    uVar4 = 0xffffffff;
    if (bVar9) {
      uVar4 = *(undefined4 *)(this + 0xcf80);
    }
    *(undefined4 *)(this + 0xd04c) = uVar4;
    *(undefined4 *)(this + 0xd050) = 0xfffffffd;
    if ((*(int *)(this + 0xd064) < 1) || (*(int *)(this + 0xd064) == 1)) {
      *(undefined4 *)(this + 0xd064) = 2;
    }
  }
  local_28 = this + 0xd450;
  *(undefined4 *)(this + 0xd4fc) = 0xfffffffe;
  *(undefined4 *)(this + 0xd500) = 0xfffffffe;
  *(undefined4 *)(this + 0xd504) = 0xfffffffe;
  *(undefined4 *)(this + 0xd508) = 0xfffffffe;
  *(undefined4 *)(this + 0xd50c) = 0xfffffffe;
  if (plVar3 == plVar8) {
    std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
    _M_emplace_back_aux<rglRender_postFX_Node*const&>(this_00,(rglRender_postFX_Node **)&local_28);
    lVar2 = *(long *)(param_1 + 0x28);
  }
  else {
    lVar2 = 0;
    if (plVar3 != (long *)0x0) {
      *plVar3 = (long)local_28;
      lVar2 = *(long *)(param_1 + 0x28);
    }
    lVar2 = lVar2 + 8;
    *(long *)(param_1 + 0x28) = lVar2;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(this + 0xd4fc) = 0xffffffff;
  *(int *)(this + 0xd530) = (int)(lVar2 - lVar1 >> 3) + -1;
  if (*(int *)(this + 0xd514) < 1) {
    *(undefined4 *)(this + 0xd514) = 1;
  }
  if (rgl_HDR_mode_selected == '\0') goto LAB_00e2b6bd;
  *(undefined4 *)(this + 0xd500) = *(undefined4 *)(this + 0xcf98);
  uVar4 = rgl_config._300_4_;
  iVar5 = *(int *)(this + 0xd514);
  if (iVar5 < 2) {
    *(undefined4 *)(this + 0xd514) = 2;
    if (uVar4 != 0) {
      iVar5 = 2;
      goto LAB_00e2b6a4;
    }
    *(undefined4 *)(this + 0xd504) = 0xfffffffe;
  }
  else {
    uVar4 = 0xfffffffe;
    if (rgl_config._300_4_ != 0) {
LAB_00e2b6a4:
      uVar4 = *(undefined4 *)(this + (long)*(int *)(this + 0xd534) * 4 + 0xd528);
    }
    *(undefined4 *)(this + 0xd504) = uVar4;
    if (iVar5 != 2) goto LAB_00e2b6bd;
  }
  *(undefined4 *)(this + 0xd514) = 3;
LAB_00e2b6bd:
  if (param_2) {
    *(undefined4 *)(this + 0xd50c) = 0xfffffffd;
    if (*(int *)(this + 0xd514) < 5) {
      *(undefined4 *)(this + 0xd514) = 5;
      *(undefined4 *)(this + 0xd508) = *(undefined4 *)(this + 0xd518);
    }
    else {
      *(undefined4 *)(this + 0xd508) = *(undefined4 *)(this + 0xd518);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

