// rglResource_manager::register_resource(rglResource*, rglString const&, int const&)  Linux 0xe3bce0

/* rglResource_manager::register_resource(rglResource*, rglString const&, int const&) */

void __thiscall
rglResource_manager::register_resource
          (rglResource_manager *this,rglResource *param_1,rglString *param_2,int *param_3)

{
  undefined8 *puVar1;
  rglString *prVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  long *plVar10;
  rglString *this_00;
  ulong uVar11;
  long lVar12;
  long in_FS_OFFSET;
  rglResource *local_50;
  rglResource *local_48;
  long local_40;
  
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar6 = *(long *)(this + 0x10);
  this_00 = *(rglString **)(this + 0x18);
  iVar4 = 0;
  local_50 = param_1;
  if (((long)this_00 - lVar6 >> 3) * -0x79435e50d79435e5 != 0) {
    lVar12 = 0;
    uVar11 = 0;
    do {
      cVar3 = rglString::same_as(param_2,(rglString *)(lVar6 + lVar12));
      if (cVar3 != '\0') {
        *(int *)(local_50 + 0xa4) = (int)uVar11;
        goto LAB_00e3bd95;
      }
      this_00 = *(rglString **)(this + 0x18);
      lVar6 = *(long *)(this + 0x10);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x98;
    } while (uVar11 < (ulong)(((long)this_00 - lVar6 >> 3) * -0x79435e50d79435e5));
    if (-1 < *(int *)(local_50 + 0xa4)) goto LAB_00e3bd95;
    iVar4 = (int)((long)this_00 - lVar6 >> 3) * 0x286bca1b;
  }
  prVar2 = *(rglString **)(this + 0x20);
  *(int *)(local_50 + 0xa4) = iVar4;
  if (prVar2 == this_00) {
    std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
              ((vector<rglString,std::allocator<rglString>> *)(this + 0x10),param_2);
  }
  else {
    lVar6 = 0;
    if (this_00 != (rglString *)0x0) {
      rglString::rglString(this_00,param_2);
      lVar6 = *(long *)(this + 0x18);
    }
    *(long *)(this + 0x18) = lVar6 + 0x98;
  }
LAB_00e3bd95:
  *(int *)(local_50 + 0xa8) = *param_3;
  iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
  if (iVar4 == 1) {
    if ((rgl_config._196_4_ != 0) &&
       (plVar5 = *(long **)(this + 0x40), plVar5 != *(long **)(this + 0x48))) {
      do {
        while (cVar3 = rglString::same_as((rglString *)(*plVar5 + 8),(rglString *)(local_50 + 8)),
              cVar3 != '\0') {
          lVar6 = *plVar5;
          plVar5 = plVar5 + 1;
          uVar7 = rglString::char_p((rglString *)(lVar6 + 8));
          rgl_post_warning_line("attempt to reregister mesh %s->new mesh will be ignored",uVar7);
          if (plVar5 == *(long **)(this + 0x48)) goto LAB_00e3be20;
        }
        plVar5 = plVar5 + 1;
      } while (plVar5 != *(long **)(this + 0x48));
    }
LAB_00e3be20:
    local_48 = local_50;
    if (*(int *)(local_50 + 0x1c) < 2) {
      uVar7 = rglString::char_p(param_2);
      uVar8 = rglString::char_p((rglString *)(local_48 + 8));
      rgl_error("Mesh names should have at least 2 characters: rename \"%s\", in file \"%s\"",uVar8,
                uVar7);
    }
    puVar1 = *(undefined8 **)(this + 0x48);
    if (puVar1 == *(undefined8 **)(this + 0x50)) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x40),(rglMesh **)&local_48);
    }
    else {
      lVar6 = 0;
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = local_48;
        lVar6 = *(long *)(this + 0x48);
      }
      *(long *)(this + 0x48) = lVar6 + 8;
    }
    this[0x470] = (rglResource_manager)0x0;
  }
  else {
    iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
    if (iVar4 == 2) {
      local_48 = local_50;
      if (rgl_config._196_4_ == 0) {
        plVar5 = *(long **)(this + 0x480);
      }
      else {
        plVar5 = *(long **)(this + 0x478);
        plVar10 = plVar5;
        if (plVar5 != *(long **)(this + 0x480)) {
          do {
            if ((*(int *)(local_48 + 0x1c) != 0) && (*(int *)(*plVar10 + 0x1c) != 0)) {
              cVar3 = rglString::same_as((rglString *)(*plVar10 + 8),(rglString *)(local_48 + 8));
              if (cVar3 == '\0') {
                local_48 = local_50;
              }
              else {
                uVar7 = rglString::char_p((rglString *)(*plVar10 + 8));
                rgl_post_warning_line
                          ("attempt to reregister texture %s->new texture will be ignored",uVar7);
                local_48 = local_50;
              }
            }
            plVar5 = *(long **)(this + 0x480);
            plVar10 = plVar10 + 1;
          } while (plVar10 != plVar5);
        }
      }
      iVar4 = *(int *)this;
      *(int *)(local_48 + 0xb0) = iVar4;
      uVar9 = iVar4 + 1;
      if (1000 < uVar9) {
        uVar9 = 1;
      }
      *(uint *)this = uVar9;
      if (*(long **)(this + 0x488) == plVar5) {
        std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
                  ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x478),
                   (rglTexture **)&local_48);
      }
      else {
        lVar6 = 0;
        if (plVar5 != (long *)0x0) {
          *plVar5 = (long)local_48;
          lVar6 = *(long *)(this + 0x480);
        }
        *(long *)(this + 0x480) = lVar6 + 8;
      }
    }
    else {
      iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
      if (iVar4 == 4) {
        local_48 = local_50;
        if ((rgl_config._196_4_ != 0) &&
           (plVar5 = *(long **)(this + 0x4a8), plVar5 != *(long **)(this + 0x4b0))) {
          do {
            if ((*(int *)(local_48 + 0x1c) != 0) && (*(int *)(*plVar5 + 0x1c) != 0)) {
              cVar3 = rglString::same_as((rglString *)(*plVar5 + 8),(rglString *)(local_48 + 8));
              if (cVar3 == '\0') {
                local_48 = local_50;
              }
              else {
                uVar7 = rglString::char_p((rglString *)(*plVar5 + 8));
                rgl_post_warning_line
                          ("attempt to reregister shader %s->new shader will be ignored",uVar7);
                local_48 = local_50;
              }
            }
            plVar5 = plVar5 + 1;
          } while (*(long **)(this + 0x4b0) != plVar5);
        }
        iVar4 = *(int *)(this + 8);
        *(int *)(local_48 + 0xb0) = iVar4;
        uVar9 = iVar4 + 1;
        if (1000 < uVar9) {
          uVar9 = 1;
        }
        *(uint *)(this + 8) = uVar9;
        std::vector<rglShader*,std::allocator<rglShader*>>::emplace_back<rglShader*>
                  ((vector<rglShader*,std::allocator<rglShader*>> *)(this + 0x4a8),
                   (rglShader **)&local_48);
      }
      else {
        iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
        if (iVar4 == 3) {
          local_48 = local_50;
          if (rgl_config._196_4_ == 0) {
            plVar5 = *(long **)(this + 0x4e0);
          }
          else {
            plVar5 = *(long **)(this + 0x4e0);
            plVar10 = *(long **)(this + 0x4d8);
            if (plVar5 != plVar10) {
              do {
                if ((*(int *)(local_48 + 0x1c) != 0) && (*(int *)(*plVar10 + 0x1c) != 0)) {
                  cVar3 = rglString::same_as((rglString *)(*plVar10 + 8),(rglString *)(local_48 + 8)
                                            );
                  if (cVar3 == '\0') {
                    plVar5 = *(long **)(this + 0x4e0);
                    local_48 = local_50;
                  }
                  else {
                    uVar7 = rglString::char_p((rglString *)(*plVar10 + 8));
                    rgl_post_warning_line
                              ("attempt to reregister material %s->new material will be ignored",
                               uVar7);
                    plVar5 = *(long **)(this + 0x4e0);
                    local_48 = local_50;
                  }
                }
                plVar10 = plVar10 + 1;
              } while (plVar5 != plVar10);
            }
          }
          iVar4 = *(int *)(this + 4);
          *(int *)(local_48 + 0xac) = iVar4;
          uVar9 = iVar4 + 1;
          if (1000 < uVar9) {
            uVar9 = 1;
          }
          *(uint *)(this + 4) = uVar9;
          if (*(long **)(this + 0x4e8) == plVar5) {
            std::vector<rglMaterial*,std::allocator<rglMaterial*>>::
            _M_emplace_back_aux<rglMaterial*const&>
                      ((vector<rglMaterial*,std::allocator<rglMaterial*>> *)(this + 0x4d8),
                       (rglMaterial **)&local_48);
          }
          else {
            lVar6 = 0;
            if (plVar5 != (long *)0x0) {
              *plVar5 = (long)local_48;
              lVar6 = *(long *)(this + 0x4e0);
            }
            *(long *)(this + 0x4e0) = lVar6 + 8;
          }
        }
        else {
          iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
          if (iVar4 == 6) {
            if ((rgl_config._196_4_ != 0) &&
               (plVar5 = *(long **)(this + 0x4f0), *(long **)(this + 0x4f8) != plVar5)) {
              do {
                cVar3 = rglString::same_as((rglString *)(*plVar5 + 8),(rglString *)(local_50 + 8));
                if (cVar3 != '\0') {
                  uVar7 = rglString::char_p((rglString *)(*plVar5 + 8));
                  rgl_post_warning_line
                            ("attempt to reregister body %s->new body will be ignored",uVar7);
                }
                plVar5 = plVar5 + 1;
              } while (*(long **)(this + 0x4f8) != plVar5);
            }
            local_48 = local_50;
            std::vector<rglBody*,std::allocator<rglBody*>>::emplace_back<rglBody*>
                      ((vector<rglBody*,std::allocator<rglBody*>> *)(this + 0x4f0),
                       (rglBody **)&local_48);
          }
          else {
            iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
            if (iVar4 == 7) {
              if ((rgl_config._196_4_ != 0) &&
                 (plVar5 = *(long **)(this + 0x508), plVar5 != *(long **)(this + 0x510))) {
                do {
                  cVar3 = rglString::same_as((rglString *)(*plVar5 + 8),(rglString *)(local_50 + 8))
                  ;
                  if (cVar3 != '\0') {
                    uVar7 = rglString::char_p((rglString *)(*plVar5 + 8));
                    rgl_post_warning_line
                              ("attempt to reregister skeleton model %s->new skeleton model will be ignored"
                               ,uVar7);
                  }
                  plVar5 = plVar5 + 1;
                } while (*(long **)(this + 0x510) != plVar5);
              }
              local_48 = local_50;
              std::vector<rglSkeleton_model*,std::allocator<rglSkeleton_model*>>::
              emplace_back<rglSkeleton_model*>
                        ((vector<rglSkeleton_model*,std::allocator<rglSkeleton_model*>> *)
                         (this + 0x508),(rglSkeleton_model **)&local_48);
            }
            else {
              iVar4 = (**(code **)(*(long *)local_50 + 0x10))();
              if (iVar4 == 8) {
                if ((rgl_config._196_4_ != 0) &&
                   (plVar5 = *(long **)(this + 0x520), plVar5 != *(long **)(this + 0x528))) {
                  do {
                    cVar3 = rglString::same_as((rglString *)(*plVar5 + 8),
                                               (rglString *)(local_50 + 8));
                    if (cVar3 != '\0') {
                      uVar7 = rglString::char_p((rglString *)(*plVar5 + 8));
                      rgl_post_warning_line
                                ("attempt to reregister skeleton anim %s->new skeleton anim will be ignored"
                                 ,uVar7);
                    }
                    plVar5 = plVar5 + 1;
                  } while (*(long **)(this + 0x528) != plVar5);
                }
                local_48 = local_50;
                std::vector<rglSkeleton_anim*,std::allocator<rglSkeleton_anim*>>::
                emplace_back<rglSkeleton_anim*>
                          ((vector<rglSkeleton_anim*,std::allocator<rglSkeleton_anim*>> *)
                           (this + 0x520),(rglSkeleton_anim **)&local_48);
              }
              else {
                rgl_error("Unrecognized resource type.");
              }
            }
          }
        }
      }
    }
  }
  puVar1 = *(undefined8 **)(this + 0x570);
  if (puVar1 == *(undefined8 **)(this + 0x578)) {
    std::vector<rglResource*,std::allocator<rglResource*>>::_M_emplace_back_aux<rglResource*const&>
              ((vector<rglResource*,std::allocator<rglResource*>> *)(this + 0x568),&local_50);
  }
  else {
    lVar6 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_50;
      lVar6 = *(long *)(this + 0x570);
    }
    *(long *)(this + 0x570) = lVar6 + 8;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

