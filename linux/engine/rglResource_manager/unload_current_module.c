// rglResource_manager::unload_current_module()  Linux 0xe42680

/* rglResource_manager::unload_current_module() */

void __thiscall rglResource_manager::unload_current_module(rglResource_manager *this)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  FILE *__stream;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  long *plVar7;
  void *pvVar8;
  int iVar9;
  rglResource_manager *prVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  rglTexture *this_00;
  ulong uVar14;
  long *plVar15;
  long in_FS_OFFSET;
  long *local_480;
  rglResource *local_470;
  void *local_468;
  long *local_460;
  long *local_458;
  char local_448 [1032];
  long local_40;
  
  *(undefined8 *)(this + 0x580) = 0;
  *(undefined8 *)(this + 0x588) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_480 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x590) = 0;
  *(undefined8 *)(this + 0x598) = 0;
  *(undefined8 *)(this + 0x5a0) = 0;
  *(undefined8 *)(this + 0x5a8) = 0;
  *(undefined8 *)(this + 0x5b0) = 0;
  *(undefined8 *)(this + 0x5b8) = 0;
  *(undefined8 *)(this + 0x5c0) = 0;
  *(undefined8 *)(this + 0x5c8) = 0;
  *(undefined8 *)(this + 0x5d0) = 0;
  *(undefined8 *)(this + 0x5d8) = 0;
  *(undefined8 *)(this + 0x5e0) = 0;
  *(undefined8 *)(this + 0x5e8) = 0;
  *(undefined8 *)(this + 0x5f0) = 0;
  *(undefined8 *)(this + 0x5f8) = 0;
  *(undefined8 *)(this + 0x600) = 0;
  if (local_480 < *(long **)(this + 0x30)) {
    do {
      pvVar12 = (void *)*local_480;
      if (*(int *)((long)pvVar12 + 0xc0) < 1) {
LAB_00e428a5:
        plVar13 = (long *)((long)pvVar12 + 0xc0);
        rglString::~rglString((rglString *)((long)pvVar12 + 0x110));
        while (plVar15 = plVar13, (long *)((long)pvVar12 + 0x48) != plVar13) {
          while( true ) {
            plVar13 = plVar15 + -3;
            lVar4 = plVar15[-2];
            pvVar8 = (void *)*plVar13;
            if (lVar4 - (long)pvVar8 >> 3 != 0) {
              uVar14 = 0;
              do {
                plVar7 = *(long **)((long)pvVar8 + uVar14 * 8);
                if (plVar7 != (long *)0x0) {
                  (**(code **)(*plVar7 + 8))();
                  *(undefined8 *)(*plVar13 + uVar14 * 8) = 0;
                  pvVar8 = (void *)*plVar13;
                  lVar4 = plVar15[-2];
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(lVar4 - (long)pvVar8 >> 3));
            }
            if (pvVar8 == (void *)0x0) break;
            ::operator_delete(pvVar8);
            plVar15 = plVar13;
            if ((long *)((long)pvVar12 + 0x48) == plVar13) goto LAB_00e42926;
          }
        }
LAB_00e42926:
        ::operator_delete(pvVar12);
      }
      else {
        plVar13 = (long *)((long)pvVar12 + 0x50);
        iVar9 = 0;
        do {
          lVar4 = plVar13[-1];
          if (*plVar13 - lVar4 >> 3 != 0) {
            uVar14 = 0;
            do {
              plVar15 = *(long **)(lVar4 + uVar14 * 8);
              if ((plVar15 != (long *)0x0) && ((char)plVar15[0x79] == '\0')) {
                (**(code **)(*plVar15 + 8))();
                lVar4 = plVar13[-1];
              }
              *(undefined8 *)(lVar4 + uVar14 * 8) = 0;
              lVar4 = plVar13[-1];
              uVar14 = uVar14 + 1;
            } while (uVar14 < (ulong)(*plVar13 - lVar4 >> 3));
          }
          *plVar13 = lVar4;
          iVar9 = iVar9 + 1;
          plVar13 = plVar13 + 3;
        } while (iVar9 < *(int *)((long)pvVar12 + 0xc0));
        pvVar12 = (void *)*local_480;
        if (pvVar12 != (void *)0x0) {
          if (0 < *(int *)((long)pvVar12 + 0xc0)) {
            plVar13 = (long *)((long)pvVar12 + 0x50);
            iVar9 = 0;
            do {
              lVar4 = plVar13[-1];
              if (*plVar13 - lVar4 >> 3 != 0) {
                uVar14 = 0;
                do {
                  plVar15 = *(long **)(lVar4 + uVar14 * 8);
                  if ((plVar15 != (long *)0x0) && ((char)plVar15[0x79] == '\0')) {
                    (**(code **)(*plVar15 + 8))();
                    lVar4 = plVar13[-1];
                  }
                  *(undefined8 *)(lVar4 + uVar14 * 8) = 0;
                  lVar4 = plVar13[-1];
                  uVar14 = uVar14 + 1;
                } while (uVar14 < (ulong)(*plVar13 - lVar4 >> 3));
              }
              *plVar13 = lVar4;
              iVar9 = iVar9 + 1;
              plVar13 = plVar13 + 3;
            } while (iVar9 < *(int *)((long)pvVar12 + 0xc0));
          }
          goto LAB_00e428a5;
        }
      }
      local_480 = local_480 + 1;
    } while (local_480 < *(long **)(this + 0x30));
    local_480 = *(long **)(this + 0x28);
  }
  prVar10 = *(rglResource_manager **)(this + 0x550);
  *(long **)(this + 0x30) = local_480;
  local_468 = (void *)0x0;
  local_460 = (long *)0x0;
  local_458 = (long *)0x0;
  for (; prVar10 != this + 0x550; prVar10 = *(rglResource_manager **)prVar10) {
    while (local_470 = *(rglResource **)(prVar10 + 0x10), *(int *)(local_470 + 0xa8) != 0) {
      if (local_460 == local_458) {
        std::vector<rglResource*,std::allocator<rglResource*>>::
        _M_emplace_back_aux<rglResource*const&>
                  ((vector<rglResource*,std::allocator<rglResource*>> *)&local_468,&local_470);
        break;
      }
      if (local_460 != (long *)0x0) {
        *local_460 = (long)local_470;
      }
      prVar10 = *(rglResource_manager **)prVar10;
      local_460 = local_460 + 1;
      if (prVar10 == this + 0x550) goto LAB_00e429c9;
    }
  }
LAB_00e429c9:
  lVar4 = *(long *)(this + 0x40);
  lVar11 = *(long *)(this + 0x48) - lVar4 >> 3;
  if (lVar11 != 0) {
    iVar9 = (int)lVar11 + -1;
    if (-1 < iVar9) {
      lVar11 = (long)iVar9 << 3;
      while( true ) {
        plVar13 = (long *)(lVar4 + lVar11);
        if (*(int *)(*plVar13 + 0xa8) != 0) {
          plVar7 = *(long **)(this + 0x48);
          plVar15 = plVar13 + 1;
          if ((plVar7 != plVar15) && ((long)plVar7 - (long)plVar15 >> 3 != 0)) {
            memmove(plVar13,plVar15,(long)plVar7 - (long)plVar15);
            plVar7 = *(long **)(this + 0x48);
          }
          *(long **)(this + 0x48) = plVar7 + -1;
        }
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        lVar11 = lVar11 + -8;
        lVar4 = *(long *)(this + 0x40);
      }
    }
    this[0x470] = (rglResource_manager)0x0;
                    /* try { // try from 00e42a53 to 00e430c5 has its CatchHandler @ 00e430d5 */
    update_meshes_ordered(this);
  }
  lVar4 = *(long *)(this + 0x4d8);
  lVar11 = *(long *)(this + 0x4e0) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    while( true ) {
      if (*(int *)(*(long *)(lVar4 + lVar11) + 0xa8) != 0) {
        std::vector<rglMaterial*,std::allocator<rglMaterial*>>::_M_erase
                  ((vector<rglMaterial*,std::allocator<rglMaterial*>> *)(this + 0x4d8));
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x4d8);
    }
  }
  lVar4 = *(long *)(this + 0x478);
  lVar11 = *(long *)(this + 0x480) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    do {
      this_00 = *(rglTexture **)(lVar4 + lVar11);
      if (*(int *)(this_00 + 0xec) == 0) {
        if ((*(uint *)(this_00 + 0xb8) & 0xf000000) == 0) {
          pcVar5 = (char *)rglString::char_p((rglString *)(this_00 + 8));
          pcVar6 = (char *)rglString::char_p((rglString *)(this + 0x6a8));
          rgl_snprintf(local_448,0x400,"%sTextures/%s",pcVar6,pcVar5);
        }
        else {
          pcVar5 = (char *)rglString::char_p((rglString *)(this_00 + 8));
          pcVar6 = (char *)rglString::char_p((rglString *)(this + 0x6a8));
          rgl_snprintf(local_448,0x400,"%sTextures/%s_%d.dds",pcVar6,pcVar5,0);
        }
        __stream = (FILE *)fcaseopen(local_448,"r");
        if (__stream != (FILE *)0x0) {
          fclose(__stream);
          this_00 = *(rglTexture **)(*(long *)(this + 0x478) + lVar11);
          goto LAB_00e42b6b;
        }
      }
      else {
LAB_00e42b6b:
        rglTexture::_delete_Imp(this_00);
      }
      if (*(int *)(*(long *)(lVar11 + *(long *)(this + 0x478)) + 0xa8) != 0) {
        std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_erase
                  ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x478));
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x478);
    } while( true );
  }
  lVar4 = *(long *)(this + 0x4a8);
  lVar11 = *(long *)(this + 0x4b0) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    while( true ) {
      plVar13 = (long *)(lVar4 + lVar11);
      if (*(int *)(*plVar13 + 0xa8) != 0) {
        plVar7 = *(long **)(this + 0x4b0);
        plVar15 = plVar13 + 1;
        if ((plVar7 != plVar15) && ((long)plVar7 - (long)plVar15 >> 3 != 0)) {
          memmove(plVar13,plVar15,(long)plVar7 - (long)plVar15);
          plVar7 = *(long **)(this + 0x4b0);
        }
        *(long **)(this + 0x4b0) = plVar7 + -1;
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x4a8);
    }
  }
  lVar4 = *(long *)(this + 0x4f0);
  lVar11 = *(long *)(this + 0x4f8) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    while( true ) {
      plVar13 = (long *)(lVar4 + lVar11);
      if (*(int *)(*plVar13 + 0xa8) != 0) {
        plVar7 = *(long **)(this + 0x4f8);
        plVar15 = plVar13 + 1;
        if ((plVar7 != plVar15) && ((long)plVar7 - (long)plVar15 >> 3 != 0)) {
          memmove(plVar13,plVar15,(long)plVar7 - (long)plVar15);
          plVar7 = *(long **)(this + 0x4f8);
        }
        *(long **)(this + 0x4f8) = plVar7 + -1;
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x4f0);
    }
  }
  lVar4 = *(long *)(this + 0x508);
  lVar11 = *(long *)(this + 0x510) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    while( true ) {
      plVar13 = (long *)(lVar4 + lVar11);
      if (*(int *)(*plVar13 + 0xa8) != 0) {
        plVar7 = *(long **)(this + 0x510);
        plVar15 = plVar13 + 1;
        if ((plVar7 != plVar15) && ((long)plVar7 - (long)plVar15 >> 3 != 0)) {
          memmove(plVar13,plVar15,(long)plVar7 - (long)plVar15);
          plVar7 = *(long **)(this + 0x510);
        }
        *(long **)(this + 0x510) = plVar7 + -1;
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x508);
    }
  }
  lVar4 = *(long *)(this + 0x520);
  lVar11 = *(long *)(this + 0x528) - lVar4 >> 3;
  if ((lVar11 != 0) && (iVar9 = (int)lVar11 + -1, -1 < iVar9)) {
    lVar11 = (long)iVar9 << 3;
    while( true ) {
      plVar13 = (long *)(lVar4 + lVar11);
      if (*(int *)(*plVar13 + 0xa8) != 0) {
        plVar7 = *(long **)(this + 0x528);
        plVar15 = plVar13 + 1;
        if ((plVar7 != plVar15) && ((long)plVar7 - (long)plVar15 >> 3 != 0)) {
          memmove(plVar13,plVar15,(long)plVar7 - (long)plVar15);
          plVar7 = *(long **)(this + 0x528);
        }
        *(long **)(this + 0x528) = plVar7 + -1;
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      lVar11 = lVar11 + -8;
      lVar4 = *(long *)(this + 0x520);
    }
  }
  delete_special_chunks(this,&local_468,1);
  delete_special_chunks(this,&local_468,3);
  delete_special_chunks(this,&local_468,2);
  delete_special_chunks(this,&local_468,4);
  delete_special_chunks(this,&local_468,9);
  delete_special_chunks(this,&local_468,0);
  cVar3 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar3 != '\0') {
    if (rgl_config._176_4_ != 0) {
      rglCritical_section::enter((rglCritical_section *)texture_load_critical_section,true);
    }
    lVar11 = *(long *)(this + 0x780);
    lVar4 = *(long *)(this + 0x778);
    uVar14 = 0;
    if (lVar11 - lVar4 >> 3 != 0) {
      do {
        lVar1 = *(long *)(lVar4 + uVar14 * 8);
        pvVar12 = *(void **)(lVar1 + 0xa0);
        if (pvVar12 != (void *)0x0) {
          operator_delete__(pvVar12);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar4 = *(long *)(this + 0x778);
          lVar11 = *(long *)(this + 0x780);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ulong)(lVar11 - lVar4 >> 3));
    }
    uVar2 = rgl_config._176_4_;
    *(long *)(this + 0x780) = lVar4;
    if ((uVar2 != 0) &&
       (rglCritical_section::leave((rglCritical_section *)texture_load_critical_section,true),
       rgl_config._176_4_ != 0)) {
      rglCritical_section::enter((rglCritical_section *)texture_create_critical_section,true);
    }
    lVar11 = *(long *)(this + 0x798);
    lVar4 = *(long *)(this + 0x790);
    uVar14 = 0;
    if (lVar11 - lVar4 >> 3 != 0) {
      do {
        lVar1 = *(long *)(lVar4 + uVar14 * 8);
        pvVar12 = *(void **)(lVar1 + 0xa0);
        if (pvVar12 != (void *)0x0) {
          operator_delete__(pvVar12);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar4 = *(long *)(this + 0x790);
          lVar11 = *(long *)(this + 0x798);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ulong)(lVar11 - lVar4 >> 3));
    }
    uVar2 = rgl_config._176_4_;
    *(long *)(this + 0x798) = lVar4;
    if (uVar2 != 0) {
      rglCritical_section::leave((rglCritical_section *)texture_create_critical_section,true);
    }
    update_full_loaded_textures(this);
  }
  validate_core_textures((rglString *)this);
  if (local_468 != (void *)0x0) {
    ::operator_delete(local_468);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

