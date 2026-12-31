// rglResource_manager::texture_creator_step(int const&)  Linux 0xe40620

/* rglResource_manager::texture_creator_step(int const&) */

int __thiscall rglResource_manager::texture_creator_step(rglResource_manager *this,int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long in_FS_OFFSET;
  bool bVar9;
  rglTexture *local_58;
  ulong local_50;
  rglTexture *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (rgl_config._176_4_ != 0) {
    rglCritical_section::enter((rglCritical_section *)texture_create_critical_section,true);
  }
  lVar3 = *(long *)(this + 0x790);
  iVar8 = *param_1;
  uVar4 = *(long *)(this + 0x798) - lVar3 >> 3;
  iVar6 = (int)uVar4;
  if (iVar8 < 0) {
LAB_00e40850:
    local_50 = 0;
    if (-1 < iVar6 + -1) {
      iVar7 = 0;
      iVar8 = iVar6;
LAB_00e406a4:
      iVar6 = iVar6 + -1;
      lVar5 = (long)iVar6 << 3;
      do {
        pvVar1 = *(void **)(lVar3 + lVar5);
        local_58 = *(rglTexture **)((long)pvVar1 + 0xb0);
        uVar2 = get_texture_degradation_level(*(int *)(local_58 + 0xb0));
        if (((byte)local_58[0xb8] & 2) != 0) {
          uVar2 = 0;
        }
        if (*(long *)((long)pvVar1 + 0xa0) != 0) {
          rglGraphics_context::d3dx_create_texture_from_memory
                    (&rgl_gc,*(long *)((long)pvVar1 + 0xa0),*(undefined4 *)((long)pvVar1 + 0xa8),
                     0xffffffff,0xffffffff,0xfffffffd,0,0,1,0x80004,uVar2,0,0,0,local_58 + 0xf8);
          local_58 = *(rglTexture **)((long)pvVar1 + 0xb0);
        }
        lVar3 = rgl_rm._1896_8_;
        bVar9 = rgl_rm._1896_8_ == rgl_rm._1904_8_;
        *(undefined4 *)(local_58 + 0xf4) = 2;
        local_48 = local_58;
        if (bVar9) {
          std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
                    ((vector<rglTexture*,std::allocator<rglTexture*>> *)(rgl_rm + 0x760),&local_48);
        }
        else {
          if (lVar3 != 0) {
            *(rglTexture **)lVar3 = local_58;
            lVar3 = rgl_rm._1896_8_;
          }
          rgl_rm._1896_8_ = lVar3 + 8;
        }
        if (*(void **)((long)pvVar1 + 0xa0) != (void *)0x0) {
          operator_delete__(*(void **)((long)pvVar1 + 0xa0));
        }
        *(undefined8 *)((long)pvVar1 + 0xa0) = 0;
        iVar6 = iVar6 + -1;
        lVar5 = lVar5 + -8;
        rglString::~rglString((rglString *)((long)pvVar1 + 8));
        ::operator_delete(pvVar1);
        lVar3 = *(long *)(this + 0x790);
      } while (iVar7 <= iVar6);
      uVar4 = *(long *)(this + 0x798) - lVar3 >> 3;
      goto LAB_00e407d0;
    }
  }
  else {
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    if (iVar6 <= iVar8) goto LAB_00e40850;
    iVar7 = iVar6 - iVar8;
    local_50 = (ulong)iVar7;
    if (iVar7 <= iVar6 + -1) goto LAB_00e406a4;
LAB_00e407d0:
    iVar6 = iVar8;
    if (uVar4 < local_50) {
      std::vector<InMemoryFileData*,std::allocator<InMemoryFileData*>>::_M_default_append
                ((vector<InMemoryFileData*,std::allocator<InMemoryFileData*>> *)(this + 0x790),
                 local_50 - uVar4);
      goto LAB_00e407f4;
    }
  }
  iVar8 = iVar6;
  if (local_50 < uVar4) {
    *(ulong *)(this + 0x798) = lVar3 + local_50 * 8;
  }
LAB_00e407f4:
  if (rgl_config._176_4_ != 0) {
    rglCritical_section::leave((rglCritical_section *)texture_create_critical_section,true);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar8;
}

